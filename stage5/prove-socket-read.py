"""Run only the packaged read helper with synthetic socket API responses.
No sample syscall, process, network request or real kernel access is performed.
"""
from pathlib import Path
import sys, json, struct, hashlib
R=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(R/'python-deps'))
from unicorn import Uc, UC_ARCH_ARM64, UC_MODE_ARM, UC_HOOK_CODE, UC_HOOK_INSN_INVALID
from unicorn.arm64_const import *
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
B=(R/'extracted/Payload/Tips.app/Tips').read_bytes()
I=json.loads((R/'imports.json').read_text())
BASE=0x100000000; STUB=0x5000000000; STACK=0x7000000000; STOP=0x7fff000000
REG=[globals()['UC_ARM64_REG_X'+str(i)] for i in range(29)]+[UC_ARM64_REG_X29,UC_ARM64_REG_X30]
MD=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN)
class Probe:
 def __init__(self,address,control=61,readfd=62):
  self.events=[]; self.steps=0
  self.u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);self.u.ctl_set_cpu_model(UC_CPU_ARM64_MAX)
  p=32;segments=[];fx=None
  for _ in range(struct.unpack_from('<I',B,16)[0]):
   c,n=struct.unpack_from('<II',B,p)
   if c==0x19:
    _,va,vs,fo,fs=struct.unpack_from('<16sQQQQ',B,p+8)
    if va>=BASE:segments.append((va,vs,fo,fs))
   if c==0x80000034:fx=struct.unpack_from('<I',B,p+8)[0]
   p+=n
  size=(max(va+vs for va,vs,_,_ in segments)-BASE+4095)&~4095
  self.u.mem_map(BASE,size);img=bytearray(size)
  for va,vs,fo,fs in segments:img[va-BASE:va-BASE+fs]=B[fo:fo+fs]
  starts=fx+struct.unpack_from('<I',B,fx+4)[0]
  for si in range(struct.unpack_from('<I',B,starts)[0]):
   rel=struct.unpack_from('<I',B,starts+4+si*4)[0]
   if not rel:continue
   q=starts+rel;_,ps,pf,so,_,pc=struct.unpack_from('<IHHQIH',B,q);assert pf==12,pf
   for pi in range(pc):
    head=struct.unpack_from('<H',B,q+22+pi*2)[0]
    if head==0xffff:continue
    assert not head&0x8000
    o=so+pi*ps+head
    while True:
     raw=struct.unpack_from('<Q',B,o)[0];nxt=(raw>>51)&2047;auth=raw>>63;bind=(raw>>62)&1
     if bind:target=STUB+(raw&0xffffff)*0x100
     else:
      target=BASE+(raw&0xffffffff if auth else raw&((1<<43)-1))
      if not auth:target|=((raw>>43)&255)<<56
     va=next(va+o-fo for va,vs,fo,fs in segments if fo<=o<fo+fs)
     struct.pack_into('<Q',img,va-BASE,target)
     if not nxt:break
     o+=nxt*8
  self.u.mem_write(BASE,bytes(img));self.u.mem_map(STUB,0x40000)
  self.u.mem_map(STACK,0x100000);self.u.mem_map(STOP,0x1000)
  self.names={STUB+i*0x100:x['name'] for i,x in enumerate(I)}
  self.u.mem_write(0x1020f87c8,struct.pack('<ii',control,readfd))
  self.u.reg_write(UC_ARM64_REG_SP,STACK+0xf0000)
  self.u.reg_write(UC_ARM64_REG_X30,STOP)
  self.u.reg_write(UC_ARM64_REG_X0,address)
  self.output=STACK+0x1000
  self.u.reg_write(UC_ARM64_REG_X1,self.output)
  self.u.reg_write(UC_ARM64_REG_X2,8)
  self.u.hook_add(UC_HOOK_CODE,self.hook)
  self.u.hook_add(UC_HOOK_INSN_INVALID,self.invalid)
 def x(self,i):return self.u.reg_read(REG[i])
 def ret(self,v=0):self.u.reg_write(UC_ARM64_REG_X0,v);self.u.reg_write(UC_ARM64_REG_PC,self.x(30))
 def invalid(self,u,_):
  a=u.reg_read(UC_ARM64_REG_PC);i=next(MD.disasm(bytes(u.mem_read(a,4)),a))
  if i.mnemonic=='ldapr':
   dst,src=i.op_str.split(', ');src=int(src.strip('[]')[1:])
   self.u.reg_write(REG[int(dst[1:])],int.from_bytes(u.mem_read(self.x(src),4 if dst[0]=='w' else 8),'little'))
   u.reg_write(UC_ARM64_REG_PC,a+4);return True
  return False
 def hook(self,u,a,size,_):
  self.steps+=1
  if a==STOP:u.emu_stop();return
  if a in self.names:
   name=self.names[a];args=[self.x(i) for i in range(5)]
   ev={'api':name,'callsite':hex(self.x(30)-4),'args':[hex(x) for x in args]};self.events.append(ev)
   if name in ('_pthread_mutex_lock','_pthread_mutex_unlock','_flock'):self.ret();return
   if name=='_setsockopt':
    ev['payload']=bytes(u.mem_read(args[3],args[4])).hex();self.ret();return
   if name=='_getsockopt':
    ev['requested_length']=int.from_bytes(u.mem_read(args[4],4),'little')
    assert ev['requested_length']==8
    u.mem_write(args[3],b'AXTEST01');self.ret();return
   raise RuntimeError('unmocked API '+name)
  if not BASE<=a<BASE+len(B):raise RuntimeError('execution outside helper image')
  w=int.from_bytes(u.mem_read(a,4),'little')
  if w in (0xd503237f,0xd50323ff,0xd503233f,0xd50323bf):u.reg_write(UC_ARM64_REG_PC,a+4);return
  if w&0xfffffc00 in (0xd71f0800,0xd71f0c00):u.reg_write(UC_ARM64_REG_PC,self.x((w>>5)&31));return
  if w in (0xd65f0bff,0xd65f0fff):u.reg_write(UC_ARM64_REG_PC,self.x(30));return
 def run(self):
  self.u.emu_start(0x1013e5cf4,STOP,timeout=5000000,count=100000)
  assert self.u.reg_read(UC_ARM64_REG_PC)==STOP
  return {'steps':self.steps,'events':self.events,'output':bytes(self.u.mem_read(self.output,8)).hex()}
if __name__=='__main__':
 cases=[]
 for address in (0xfffffff012345678,0xfffffff012349678):
  result=Probe(address).run();ev=result['events']
  setter=next(x for x in ev if x['api']=='_setsockopt');getter=next(x for x in ev if x['api']=='_getsockopt')
  assert setter['args'][:3]==['0x3d','0x3a','0x12']
  assert int.from_bytes(bytes.fromhex(setter['payload'])[:8],'little')==address
  assert getter['args'][:3]==['0x3e','0x3a','0x12']
  assert result['output']==b'AXTEST01'.hex()
  cases.append({'synthetic_target':hex(address),**result})
 out={'sha256':hashlib.sha256(B).hexdigest(),'cases':cases,'limitations':['Only native helper 0x1013e5cf4 and its target-setting callee executed under emulation.','External APIs are mocks; output bytes are synthetic, not kernel data.','PAC is ignored; no iOS permission, exploit or live target behavior is verified.','Each case starts from a fresh original image; only the target address changes.']}
 (R/'stage5/socket-read-proof.json').write_text(json.dumps(out,indent=2),encoding='utf8')
 print(json.dumps(out,indent=2))
