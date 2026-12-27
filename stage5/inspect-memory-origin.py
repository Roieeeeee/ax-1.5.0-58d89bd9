"""Read-only sample disassembly; writes derived evidence only in stage5."""
from pathlib import Path
import sys, json, struct, bisect, hashlib
R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R/'python-deps'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
B = (R/'extracted/Payload/Tips.app/Tips').read_bytes()
J = json.loads((R/'static-triage.json').read_text(encoding='utf8'))
FS = [int(x,16) for x in json.loads((R/'stage2/function-starts.json').read_text())]
CALLS = json.loads((R/'stage2/all-direct-calls.json').read_text(encoding='utf8'))
STUBS = {int(k,16):v for k,v in json.loads((R/'stub-map.json').read_text()).items()}
REFS = json.loads((R/'stage2/system-validated-refs.json').read_text(encoding='utf8'))
IMPORTS = json.loads((R/'decoded-import-fixups.json').read_text())
MD = Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN); MD.skipdata = True
def off(a):
    for s in J['sections']:
        va=int(s['address'],16)
        if s['offset'] and va<=a<va+s['size']:
            return s['offset']+a-va
    raise ValueError(hex(a))
def cstr(a):
    try:
        o=off(a); end=B.index(b'\0',o,o+300)
        v=B[o:end].decode('utf8')
        return v if v and all(c.isprintable() for c in v) else ''
    except (ValueError,UnicodeError): return ''
def function(a): return FS[bisect.bisect_right(FS,a)-1]
def dump(a):
    a=function(a); end=FS[bisect.bisect_right(FS,a)]
    cc=[c for c in CALLS if int(c['function'],16)==a]
    rr=[r for r in REFS if int(r['function'],16)==a]
    ann={int(c['address'],16):str(c['symbol'] or c['target']) for c in cc}
    for r in rr: ann[int(r['address'],16)]=r['string']
    out=[f'FUNCTION {a:#x}..{end:#x} ; SHA256 {hashlib.sha256(B).hexdigest()}']
    prev=None
    for i in MD.disasm(B[off(a):off(a)+end-a],a):
        note=ann.get(i.address,'')
        w=int.from_bytes(i.bytes,'little')
        if prev:
            pc,pw=prev
            if pw&0x9f000000==0x90000000 and (w>>5)&31==pw&31:
                imm=(((pw>>5)&0x7ffff)<<2)|((pw>>29)&3)
                if imm&(1<<20):imm-=1<<21
                page=(pc&~0xfff)+(imm<<12); target=None
                if w&0xff000000==0x91000000:
                    target=page+(((w>>10)&4095)<<(12 if w&(1<<22) else 0))
                elif w&0xffc00000 in (0xf9400000,0xb9400000):
                    target=page+(((w>>10)&4095)*(8 if w&0xffc00000==0xf9400000 else 4))
                if target is not None:
                    note+=' ; global '+hex(target)
                    try:
                        item=IMPORTS.get(hex(off(target)))
                        if item:note+=' '+item['name']
                    except ValueError:pass
                    s=cstr(target)
                    if s:note+=' '+repr(s)
        out.append(f'{i.address:#x}: {i.mnemonic} {i.op_str}'+(' ; '+note if note else ''))
        prev=(i.address,w)
    p=R/'stage5'/f'function-{a:x}.txt'
    p.write_text('\n'.join(out),encoding='utf8')
    return {'entry':hex(a),'end':hex(end),'file':str(p),'calls':cc,'refs':rr}
if __name__=='__main__':
    args=sys.argv[1:]
    if args and args[0]=='calls':
        selected=set(args[1:])
        print(json.dumps([c for c in CALLS if c['target'] in selected or c['symbol'] in selected],ensure_ascii=False,indent=2))
    else:
        selected=[int(x,16) for x in args]
        result=[dump(a) for a in selected]
        (R/'stage5/latest-index.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf8')
        print(json.dumps([{'entry':x['entry'],'end':x['end'],'calls':len(x['calls']),'refs':len(x['refs']),'imports':sorted(set(c['symbol'] for c in x['calls'] if c['symbol']))} for x in result],ensure_ascii=False,indent=2))
