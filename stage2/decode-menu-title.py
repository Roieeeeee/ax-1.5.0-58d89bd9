from pathlib import Path
import sys,json
r=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');sys.path.insert(0,str(r/'python-deps'))
from unicorn import *
from unicorn.arm64_const import *
b=(r/'extracted/Payload/Tips.app/Tips').read_bytes();u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);u.ctl_set_cpu_model(UC_CPU_ARM64_MAX);u.mem_map(0x100000000,0x2200000);u.mem_write(0x100000000,b)
regs={UC_ARM64_REG_X8:0xc95771a0,UC_ARM64_REG_X9:0xaa448d0d,UC_ARM64_REG_X10:0x03616f60,UC_ARM64_REG_X11:0x1020479a0,UC_ARM64_REG_X12:0x1020479e0}
for k,v in regs.items():u.reg_write(k,v)
u.emu_start(0x10164809c,0x10164854c,count=1000)
z=bytes(u.mem_read(0x1020479e0,50));out={'block_start':'0x10164809c','block_end_exclusive':'0x10164854c','seed_definition_block':'0x101644604..0x10164469c','source':'0x1020479a0','destination':'0x1020479e0','source_hex':b[0x20479a0:0x20479a0+50].hex(),'before_hex':b[0x20479e0:0x20479e0+50].hex(),'decoded_hex':z.hex(),'text':z.decode('utf-16le').rstrip('\0'),'constant_string_object':'0x102047a20','limitation':'Isolated branch-free byte transform only; seed registers from explicit preceding preparation block; application not executed.'}
(r/'stage2/menu-title-decoded.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf8');print(json.dumps(out,ensure_ascii=True,indent=2))
