from pathlib import Path
import struct,re,json
ROOT=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\extracted\Payload\Tips.app')
OUT=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')
b=(ROOT/'Tips').read_bytes();p=32; libs=[]
for i in range(struct.unpack_from('<I',b,16)[0]):
 c,s=struct.unpack_from('<II',b,p)
 if c==0x80000034: fixoff,fixsize=struct.unpack_from('<II',b,p+8)
 if c in (0xc,0x80000018,0x8000001f,0x80000023):
  no=struct.unpack_from('<I',b,p+8)[0];libs.append(b[p+no:p+s].split(b'\0')[0].decode())
 p+=s
v,start,impo,symo,count,fmt,symfmt=struct.unpack_from('<7I',b,fixoff)
assert symfmt==0 and fmt in (1,2,3)
items=[]
for i in range(count):
 ip=fixoff+impo+i*{1:4,2:8,3:16}[fmt]
 if fmt in (1,2):
  raw=struct.unpack_from('<I',b,ip)[0]; lib=raw&255;lib=lib if lib<128 else lib-256;weak=(raw>>8)&1;no=raw>>9
 else:
  raw=struct.unpack_from('<Q',b,ip)[0];lib=raw&65535;lib=lib if lib<32768 else lib-65536;weak=(raw>>16)&1;no=raw>>32
 np=fixoff+symo+no;name=b[np:fixoff+fixsize].split(b'\0')[0].decode()
 items.append({'name':name,'ordinal':lib,'library':libs[lib-1] if lib>0 and lib<=len(libs) else str(lib),'weak':bool(weak),'import_record_offset':hex(ip),'string_offset':hex(np)})
result={'fixups_offset':hex(fixoff),'import_format':fmt,'count':count,'imports':items}
(OUT/'signing-imports.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf8')
pat=r'(?i)sign|cert|provision|install|launch|spawn|exec|dlopen|dlsym|sandbox|amfi|csops|task_|mach_|IOService|IOConnect|ptrace|sysctl|setuid|setgid|chmod|chown|unlink|rename|mount|vnode'
print(json.dumps([x for x in items if re.search(pat,x['name'])],ensure_ascii=True,indent=2))
