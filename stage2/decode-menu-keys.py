from pathlib import Path
import sys,json,re
r=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');sys.path.insert(0,str(r/'python-deps'))
from unicorn import *
from unicorn.arm64_const import *
b=(r/'extracted/Payload/Tips.app/Tips').read_bytes();u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);u.ctl_set_cpu_model(UC_CPU_ARM64_MAX);u.mem_map(0x100000000,0x2200000);u.mem_write(0x100000000,b)
seeds={13:0x1020486ce,14:0x1020486d6,0:0x1020486fc,1:0x102048708,2:0x102048670,3:0x102048690,4:0x102048650,5:0x10204865b,6:0x102048634,7:0x102048642,28:0x1020486be,30:0x1020486c6,19:0x102048620,20:0x10204862a}
for k,v in seeds.items():u.reg_write(globals()['UC_ARM64_REG_X'+str(k)],v)
u.emu_start(0x1016957c0,0x1016969ec,count=2000)
start=0x102048620;size=0x100;before=b[start-0x100000000:start-0x100000000+size];after=bytes(u.mem_read(start,size));out=[]
for m in re.finditer(rb'[\x20-\x7e]{2,}\0',after):
 if before[m.start():m.end()]!=m.group():out.append({'address':hex(start+m.start()),'text':m.group()[:-1].decode()})
z={'block_start':'0x1016957c0','block_end_exclusive':'0x1016969ec','seed_definition_block':'0x101696f14..0x101696f84','seeds':{str(k):hex(v)for k,v in seeds.items()},'region_start':hex(start),'before_hex':before.hex(),'after_hex':after.hex(),'strings':out,'limitation':'Isolated branch-free byte transforms only; no UI calls or OS calls executed. Seeds are explicit pointer constants in preparation block.'}
(r/'stage2/menu-option-keys.json').write_text(json.dumps(z,ensure_ascii=False,indent=2),encoding='utf8');print(json.dumps(out,ensure_ascii=True,indent=2))
