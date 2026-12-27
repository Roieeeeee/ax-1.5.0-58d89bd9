"""Bounded differential replays of original accessor candidates; never execute imports."""
from pathlib import Path
import hashlib,json,random,struct,sys
from config import ANALYSIS as ROOT
OUT=Path(__file__).resolve().parents[1]
sys.path[:0]=[str(OUT/'validation'),str(ROOT/'python-deps')]
from validate_simple_methods import Replay,REG,STOP,HEAP
from unicorn.arm64_const import UC_ARM64_REG_D0,UC_ARM64_REG_Q0

ALLOWED={'_objc_loadWeakRetained','_objc_storeWeak','_objc_storeStrong','_objc_setProperty_nonatomic_copy','_objc_setProperty_nonatomic','_objc_retain','_objc_release','_objc_retainAutoreleasedReturnValue','_objc_autoreleaseReturnValue','_objc_retainAutoreleaseReturnValue','_objc_retainAutorelease','_objc_claimAutoreleasedReturnValue','_objc_autorelease'}

def candidates(classes):
    for cls in classes:
        ivars={v['name'].lstrip('_'):v for v in cls.get('ivars',[])}
        for m in cls['instance_methods']:
            sel=m['selector']
            kind=None
            if ':' not in sel and sel in ivars: kind='get'; iv=ivars[sel]
            elif sel.startswith('set') and sel.count(':')==1:
                name=sel[3:-1]; name=name[:1].lower()+name[1:]
                if name in ivars:kind='set'; iv=ivars[name]
            if kind is None:continue
            enc=iv['encoding'];size=iv['size']
            if enc[0] not in '@#BCcSsIiLQqldf^' and not enc.startswith(('{CGRect=','{CGPoint=','{CGSize=')):continue
            if size>32:continue
            yield cls,m,iv,kind

def run_case(cls,m,iv,kind,case):
    e=Replay()
    obj=HEAP+0x10000; value=HEAP+0x30000
    rng=random.Random(0x41580000+int(m['implementation'],16)+case)
    size=cls['instance_size']; off=iv['offset']; width=iv['size'];enc=iv['encoding']
    before=bytearray(rng.randbytes(size))
    before[:8]=bytes(8)
    if enc.startswith('@'):
        bits=[0,value,value+0x100,value+0x200,value+0x300,value+0x400][case]
        payload=bits.to_bytes(8,'little')
    elif enc in ('d','f'):
        fmt='<d' if enc=='d' else '<f'
        payload=struct.pack(fmt,[0.0,-0.0,-55.125,123.75,float('inf'),float('nan')][case])
    elif enc.startswith('{'):
        payload=b''.join(struct.pack('<d',float(case*17+i)-21.25) for i in range(width//8))
    else:
        bits=[0,1,(1<<(width*8))-1,1<<(width*8-1),rng.getrandbits(width*8),rng.getrandbits(width*8)][case]
        payload=bits.to_bytes(width,'little')
    before[off:off+width]=payload if kind=='get' else rng.randbytes(width)
    if kind=='set' and enc.startswith('@'): before[off:off+width]=(value+0x800).to_bytes(8,'little')
    e.u.mem_write(obj,bytes(before)); e.watch_object(obj,size)
    for i in range(29):e.u.reg_write(REG[i],0xABC000+i*0x101)
    e.u.reg_write(REG[0],obj); e.u.reg_write(REG[1],0x123456);e.u.reg_write(REG[30],STOP)
    if kind=='set':
        if enc.startswith('{'):
            for i in range(width//8):
                from unicorn import arm64_const
                e.u.reg_write(getattr(arm64_const,f'UC_ARM64_REG_D{i}'),int.from_bytes(payload[i*8:i*8+8],'little'))
        elif enc in ('f','d'):
            e.u.reg_write(UC_ARM64_REG_Q0,int.from_bytes(payload,'little'))
        else:e.u.reg_write(REG[2],int.from_bytes(payload,'little'))
    try:
        e.u.emu_start(int(m['implementation'],16),STOP+4,count=20000)
        error=None
    except Exception as exc:error=f'{type(exc).__name__}: {exc}'
    after=bytes(e.u.mem_read(obj,size))
    expected=bytearray(before)
    if kind=='set':expected[off:off+width]=payload
    if enc.startswith('{'):
        from unicorn import arm64_const
        actual=b''.join(e.u.reg_read(getattr(arm64_const,f'UC_ARM64_REG_D{i}')).to_bytes(8,'little') for i in range(width//8))
    elif enc in ('d','f'):actual=e.u.reg_read(UC_ARM64_REG_Q0).to_bytes(16,'little')[:width]
    else:actual=(e.x(0)&((1<<(width*8))-1)).to_bytes(width,'little')
    unexpected=[x for x in e.events if x['api'] not in ALLOWED]
    reads_ok=all(off<=x['offset'] and x['offset']+x['size']<=off+width for x in e.object_reads)
    writes_ok=all(off<=x['offset'] and x['offset']+x['size']<=off+width for x in e.object_writes)
    event_ok=True
    stored_value=int.from_bytes(payload,'little') if not enc.startswith('{') else None
    old_value=int.from_bytes(before[off:off+width],'little')
    for event in e.events:
        api=event['api'];args=[int(x,16) for x in event['args']]
        if kind=='get':
            if api in ('_objc_storeStrong','_objc_storeWeak','_objc_setProperty_nonatomic_copy','_objc_setProperty_nonatomic','_objc_release'):event_ok=False
            elif api=='_objc_loadWeakRetained':event_ok &= args[0]==obj+off
            else:event_ok &= args[0]==int.from_bytes(payload,'little')
        elif api in ('_objc_storeStrong','_objc_storeWeak'):event_ok &= args[0]==obj+off and args[1]==stored_value
        elif api in ('_objc_setProperty_nonatomic_copy','_objc_setProperty_nonatomic'):event_ok &= args[0]==obj and args[2]==stored_value and args[3]==off
        elif api=='_objc_release':event_ok &= args[0] in (old_value,stored_value)
        elif api=='_objc_loadWeakRetained':event_ok=False
        else:event_ok &= args[0] in (old_value,stored_value)
    external_ok=not e.external_reads and not e.external_writes
    valid=event_ok and external_ok and not error and e.stop_reason=='returned to STOP' and after==bytes(expected) and not e.global_writes and not unexpected and reads_ok and writes_ok and (kind=='set' or actual==payload)
    return {'case':case,'pass':valid,'error':error,'stop':e.stop_reason,'steps':e.steps,'input_hex':payload.hex(),'return_hex':actual.hex(),'object_exact':after==bytes(expected),'events':e.events,'event_arguments_exact':event_ok,'external_reads':e.external_reads,'external_writes':e.external_writes,'reads':e.object_reads,'writes':e.object_writes,'global_writes':e.global_writes,'globals_read':sorted({x['address'] for x in e.global_reads}),'trace_sha256':hashlib.sha256(b''.join(a.to_bytes(8,'little') for a in e.path)).hexdigest(),'path':e.path if case==0 else []}

def main():
    classes=json.loads((ROOT/'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
    results=[];passed=0;prev=None
    for cls,m,iv,kind in candidates(classes):
        if prev!=cls['name']:
            print('replay',cls['name'],flush=True);prev=cls['name']
        cases=[run_case(cls,m,iv,kind,i) for i in range(6)]
        ok=all(c['pass'] for c in cases)
        mode='copy' if any(x['api']=='_objc_setProperty_nonatomic_copy' for c in cases for x in c['events']) else ('weak' if any(x['api'] in ('_objc_loadWeakRetained','_objc_storeWeak') for c in cases for x in c['events']) else 'assign')
        results.append({'class':cls['name'],'selector':m['selector'],'sign':'-','types':m['encoding'],'address':m['implementation'],'ivar':iv,'kind':kind,'ownership':mode,'pass':ok,'cases':cases,'scope':'Original instructions, packaged initial globals, synthetic object and ARC imports. Six input cases; not proof under arbitrary global mutation.'})
        passed+=ok
    result={'binary_sha256':hashlib.sha256((ROOT/'extracted/Payload/Tips.app/Tips').read_bytes()).hexdigest(),'candidates':len(results),'passed':passed,'failed':len(results)-passed,'methods':results}
    (OUT/'build/replay').mkdir(parents=True,exist_ok=True)
    (OUT/'build/replay/accessor-replay.json').write_text(json.dumps(result,ensure_ascii=False,indent=2,allow_nan=False),encoding='utf8')
    print('RESULT',result['candidates'],passed,result['failed'],flush=True)
if __name__=='__main__':main()
