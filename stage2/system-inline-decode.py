from pathlib import Path
import sys,json
r=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');sys.path.insert(0,str(r/'python-deps'))
from unicorn import Uc,UC_ARCH_ARM64,UC_MODE_ARM
b=(r/'extracted/Payload/Tips.app/Tips').read_bytes();u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);u.mem_map(0x100000000,0x2200000);u.mem_write(0x100000000,b)
u.emu_start(0x100ee24a0,0x100ee25b0,count=1000)
z=bytes(u.mem_read(0x101e25a6c,12));print(z)
(r/'stage2/system-inline-decoded.json').write_text(json.dumps({'block_start':'0x100ee24a0','block_end_exclusive':'0x100ee25b0','source':'0x101e25a60','destination':'0x101e25a6c','decoded_hex':z.hex(),'text':z.rstrip(b'\0').decode(),'constant_string_object':'0x101e25a80','init_call':'0x100ee1e2c','selector':'initG7qV2nK9s:useMigFilterBypass:','limit':'Isolated straight-line byte transform only. Does not execute the application or prove startup reachability.'},ensure_ascii=False,indent=2),encoding='utf8')
