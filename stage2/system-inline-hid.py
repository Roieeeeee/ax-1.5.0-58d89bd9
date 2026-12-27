from pathlib import Path
import sys,json
r=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');sys.path.insert(0,str(r/'python-deps'))
from unicorn import Uc,UC_ARCH_ARM64,UC_MODE_ARM
from unicorn.arm64_const import UC_ARM64_REG_SP
b=(r/'extracted/Payload/Tips.app/Tips').read_bytes();u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);u.mem_map(0x100000000,0x2200000);u.mem_write(0x100000000,b);u.mem_map(0x700000000,0x10000);u.reg_write(UC_ARM64_REG_SP,0x700008000)
try:u.emu_start(0x101410aa4,0x1014127e0,count=20000)
except Exception as e:print(type(e).__name__,e)
for a,n in [(0x101fafe8a,8),(0x101fb0154,7),(0x101fb0168,13)]:print(hex(a),bytes(u.mem_read(a,n)))
# printable transformed runs only from touched local constant area
before=b[0x1faf000:0x1fb08a0];after=bytes(u.mem_read(0x101faf000,len(before)));import re
out=[]
for m in re.finditer(rb'[\x20-\x7e]{4,}\0',after):
 if before[m.start():m.end()]!=m.group():out.append({'address':hex(0x101faf000+m.start()),'text':m.group()[:-1].decode()})
print(json.dumps(out,ensure_ascii=True,indent=2));(r/'stage2/system-inline-render-hid.json').write_text(json.dumps({'block_start':'0x101410aa4','block_end_exclusive':'0x1014127e0','decoded_changed_runs':out,'note':'Isolated straight-line transforms; zero initial registers except mapped SP. Only self-contained byte transforms reviewed. Application not executed.'},ensure_ascii=False,indent=2),encoding='utf8')
