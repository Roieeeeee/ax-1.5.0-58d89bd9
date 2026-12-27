"""Isolated AArch64 helper emulation; imports are mocks, no target syscalls/network.
Pointer authentication is deliberately ignored; evidence is derived, not iOS execution.
"""
from pathlib import Path
import sys,struct,json,importlib.util,hashlib,hmac
R=Path(__file__).resolve().parent.parent
sys.path.insert(0,str(R/'python-deps'))
from unicorn import Uc,UC_ARCH_ARM64,UC_MODE_ARM,UC_HOOK_CODE,UC_HOOK_MEM_INVALID,UC_HOOK_INSN_INVALID,UcError
from unicorn.arm64_const import *
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
from Crypto.Cipher import AES
from Crypto.Util.Padding import unpad
spec=importlib.util.spec_from_file_location('sample',R/'inspect-startup.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
MD=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN)
REGS=[globals().get('UC_ARM64_REG_X'+str(i)) for i in range(31)]
class Emulator:
 def __init__(self):
  self.u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);self.u.ctl_set_cpu_model(UC_CPU_ARM64_MAX);self.events=[];self.objects={};self.hp=0x6000000000;self.steps=0
  self.stubbase=0x5000000000;self.stack=0x7000000000;self.stop=0x7fff000000
  segments=[];p=32
  for _ in range(m.u32(16)):
   command,size=struct.unpack_from('<II',m.B,p)
   if command==0x19:
    _,va,vs,fo,fs=struct.unpack_from('<16sQQQQ',m.B,p+8)
    if va>=m.BASE:segments.append((va,vs,fo,fs))
   p+=size
  self.image_size=(max(va+vs for va,vs,_,_ in segments)-m.BASE+0xfff)&~0xfff
  self.u.mem_map(m.BASE,self.image_size);image=bytearray(self.image_size)
  for va,vs,fo,fs in segments:image[va-m.BASE:va-m.BASE+fs]=m.B[fo:fo+fs]
  self.names={self.stubbase+i*0x100:x['name'] for i,x in enumerate(m.IMP)}
  for o,f in m.fixups.items():
   p=self.stubbase+f['import_index']*0x100 if f['bind'] else f['target']
   va=next(va+o-fo for va,vs,fo,fs in segments if fo<=o<fo+fs)
   struct.pack_into('<Q',image,va-m.BASE,p)
  self.u.mem_write(m.BASE,bytes(image));self.u.mem_map(self.stubbase,0x40000);self.u.mem_map(self.hp,0x1000000);self.u.mem_map(self.stack,0x800000);self.u.mem_map(self.stop,0x1000)
  for a,name in self.names.items():
   self.objects[a]=name
   if name=='___stack_chk_guard':self.u.mem_write(a,struct.pack('<Q',0x123456789abcdef0))
  self.u.hook_add(UC_HOOK_CODE,self.hook);self.u.hook_add(UC_HOOK_MEM_INVALID,self.badmem);self.u.hook_add(UC_HOOK_INSN_INVALID,self.invalid)
 def x(self,i):return self.u.reg_read(REGS[i])
 def setx(self,i,v):self.u.reg_write(REGS[i],v)
 def read(self,p,n):
  assert 0<=n<=0x1000000,n
  return bytes(self.u.mem_read(p,n)) if n else b''
 def alloc(self,n):
  assert n<0x1000000
  p=self.hp;self.hp+=(max(n,1)+15)&~15;return p
 def string(self,p):
  if p in self.objects:return str(self.objects[p])
  try:return self.read(p,2048).split(b'\0')[0].decode('utf8',errors='replace')
  except:return hex(p)
 def ret(self,v=None):
  if v is not None:self.setx(0,v)
  self.u.reg_write(UC_ARM64_REG_PC,self.x(30))
 def badmem(self,uc,access,addr,size,value,user):
  self.events.append({'error':'unmapped','access':access,'address':hex(addr),'size':size,'pc':hex(uc.reg_read(UC_ARM64_REG_PC))});return False
 def invalid(self,u,user):
  a=u.reg_read(UC_ARM64_REG_PC);ins=next(MD.disasm(self.read(a,4),a));parts=ins.op_str.replace('[','').replace(']','').split(', ')
  if ins.mnemonic in ('ldapr','ldaprb','ldaprh'):
   dst,src=parts;sr=int(src[1:]);n=8 if dst.startswith('x') else 4
   if ins.mnemonic=='ldaprb':n=1
   if ins.mnemonic=='ldaprh':n=2
   if dst not in ('wzr','xzr'):self.setx(int(dst[1:]),int.from_bytes(self.read(self.x(sr),n),'little'))
   u.reg_write(UC_ARM64_REG_PC,a+4);return True
  self.events.append({'error':'unsupported instruction','address':hex(a),'instruction':ins.mnemonic+' '+ins.op_str});return False
 def hook(self,u,a,size,user):
  self.steps+=1
  if a==self.stop:u.emu_stop();return
  if a in self.names:self.importcall(self.names[a]);return
  if self.stubbase<=a<self.stubbase+0x40000:raise RuntimeError('unaligned import '+hex(a))
  if not m.BASE<=a<m.BASE+len(m.B):raise RuntimeError('execution outside declared helper image '+hex(a))
  w=struct.unpack('<I',self.read(a,4))[0]
  if w in (0xd503237f,0xd50323ff,0xd503233f,0xd50323bf):u.reg_write(UC_ARM64_REG_PC,a+4);return
  if (w&0xfffffc00) in (0xd71f0800,0xd71f0c00,0xd73f0800,0xd73f0c00):
   target=self.x((w>>5)&31)
   if (w&0xfffffc00) in (0xd73f0800,0xd73f0c00):self.setx(30,a+4)
   u.reg_write(UC_ARM64_REG_PC,target);return
  if w in (0xd65f0bff,0xd65f0fff):u.reg_write(UC_ARM64_REG_PC,self.x(30));return
 def importcall(self,name):
  args=[self.x(i) for i in range(8)];ev={'import':name,'lr':hex(self.x(30)),'args':[hex(v) for v in args]}
  self.events.append(ev)
  if name in ('_objc_retain','_objc_retainAutoreleasedReturnValue','_objc_autoreleaseReturnValue','_objc_retainAutorelease','_objc_autorelease'):self.ret();return
  if name in ('_objc_release','_free'):self.ret();return
  if name=='_strcmp':
   a,b=self.string(args[0]),self.string(args[1]);ev.update(a=a,b=b);self.ret(((a>b)-(a<b))&0xffffffffffffffff);return
  if name=='_malloc':self.ret(self.alloc(args[0]));return
  if name=='_CCHmac':
   alg,key,kl,data,n,out=args[:6];fn={0:hashlib.sha1,1:hashlib.md5,2:hashlib.sha256,3:hashlib.sha384,4:hashlib.sha512,5:hashlib.sha224}[alg]
   kb=self.read(key,kl);db=self.read(data,n);digest=hmac.new(kb,db,fn).digest();self.u.mem_write(out,digest);ev.update(key=kb.hex(),data=db.hex(),digest=digest.hex());self.ret();return
  if name=='_CCCrypt':
   op,alg,opt,key,kl,iv,data,n=args;sp=self.u.reg_read(UC_ARM64_REG_SP);out,cap,moved=struct.unpack('<QQQ',self.read(sp,24));kb=self.read(key,kl);ib=self.read(iv,16) if iv else bytes(16);db=self.read(data,n)
   ev.update(operation=op,algorithm=alg,options=opt,key=kb.hex(),iv=ib.hex(),input=db.hex(),output_capacity=cap)
   assert alg==0 and op==1,(op,alg,opt)
   cipher=AES.new(kb,AES.MODE_ECB) if opt&2 else AES.new(kb,AES.MODE_CBC,ib)
   ob=cipher.decrypt(db)
   if op==1 and opt&1:ob=unpad(ob,16)
   assert len(ob)<=cap
   self.u.mem_write(out,ob);self.u.mem_write(moved,struct.pack('<Q',len(ob)));ev['output']=ob.hex();self.ret(0);return
  if name=='_objc_alloc':
   p=self.alloc(64);self.objects[p]={'class':self.objects.get(args[0],hex(args[0]))};self.ret(p);return
  if name=='_objc_msgSend':
   sel=self.string(args[1]);ev['selector']=sel;ev['receiver']=str(self.objects.get(args[0],hex(args[0])))
   if sel in ('initWithBytes:length:encoding:','initWithBytesNoCopy:length:encoding:freeWhenDone:'):
    db=self.read(args[2],args[3]);ev['bytes']=db.hex();ev['text']=db.decode('utf8',errors='replace');self.objects[args[0]]=ev['text'];self.ret();return
   raise RuntimeError('unhandled selector '+sel)
  raise RuntimeError('unhandled import '+name)
 def run(self,entry,args,max_insns=500000):
  self.u.reg_write(UC_ARM64_REG_SP,self.stack+0x700000);self.setx(30,self.stop)
  for i,v in enumerate(args):self.setx(i,v)
  error=None
  try:self.u.emu_start(entry,self.stop,timeout=10000000,count=max_insns)
  except Exception as e:error=repr(e)
  return {'entry':hex(entry),'input_args':[hex(x) for x in args],'pc':hex(self.u.reg_read(UC_ARM64_REG_PC)),'steps':self.steps,'error':error,'return':hex(self.x(0)),'value':self.objects.get(self.x(0)),'events':self.events,'limitations':['Helper-only emulation, PAC ignored, external APIs mocked; not iOS execution.']}
if __name__=='__main__':
 e=Emulator();result=e.run(0x1001b04a0,[0x1018ddc13,0xa1]);(R/'stage2'/'decode-probe.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8');print(json.dumps(result,ensure_ascii=True,indent=2))
