"""Bounded initializer emulation with explicit local API mocks. No iOS process starts."""
from pathlib import Path
import importlib.util,struct,json,base64
R=Path(__file__).resolve().parent.parent
s=importlib.util.spec_from_file_location('e',R/'stage2/emulate-helper.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
class StartupEmulator(m.Emulator):
 def __init__(self):
  self.callbacks=[]
  super().__init__()
 def hook(self,u,a,size,user):
  if a==self.stop+0x100 and self.callbacks:
   lr=self.callbacks.pop();self.setx(30,lr);u.reg_write(m.UC_ARM64_REG_PC,lr);return
  return super().hook(u,a,size,user)
 def importcall(self,name):
  a=[self.x(i) for i in range(8)];ev={'import':name,'lr':hex(self.x(30)),'args':[hex(v) for v in a]}
  if name=='_dispatch_once':
   if self.read(a[0],8)!=bytes(8):self.ret();return
   invoke=struct.unpack('<Q',self.read(a[1]+16,8))[0];ev['invoke']=hex(invoke);self.events.append(ev)
   self.u.mem_write(a[0],bytes([255])*8);self.callbacks.append(self.x(30));self.setx(0,a[1]);self.setx(30,self.stop+0x100);self.u.reg_write(m.UC_ARM64_REG_PC,invoke);return
  if name in ('__Znwm','__Znam'):self.events.append(ev);self.ret(self.alloc(a[0]));return
  if name in ('_objc_autoreleasePoolPush','_objc_retainBlock'):
   self.events.append(ev);self.ret(self.alloc(32) if name=='_objc_autoreleasePoolPush' else a[0]);return
  if name in ('_objc_autoreleasePoolPop','___cxa_atexit','___cxa_guard_release'):
   self.events.append(ev);self.ret(0);return
  if name=='___cxa_guard_acquire':
   self.events.append(ev);self.ret(1 if self.read(a[0],1)==b'\0' else 0);return
  if name in ('_objc_storeStrong','_objc_storeWeak','_objc_initWeak'):
   self.events.append(ev);self.u.mem_write(a[0],struct.pack('<Q',a[1]));self.ret(a[1]);return
  if name in ('_memcpy','_memmove'):
   self.u.mem_write(a[0],self.read(a[1],a[2]));self.ret();return
  if name in ('_memset','_bzero'):
   self.u.mem_write(a[0],bytes([a[1]&255])*a[2] if name=='_memset' else bytes(a[1]));self.ret();return
  if name=='_strlen':self.ret(len(self.read(a[0],8192).split(b'\0')[0]));return
  if name=='_objc_msgSend':
   sel=self.string(a[1]);ev.update(selector=sel,receiver=str(self.objects.get(a[0],hex(a[0]))))
   if sel in ('alloc','new','init'):
    self.events.append(ev)
    if sel in ('alloc','new'):
     p=self.alloc(64);self.objects[p]={'class':self.objects.get(a[0],hex(a[0]))};self.ret(p)
    else:self.ret()
    return
   if sel in ('stringWithUTF8String:','initWithUTF8String:'):
    text=self.string(a[2]);ev['text']=text;self.events.append(ev);p=self.alloc(32);self.objects[p]=text;self.ret(p);return
   if sel=='initWithBase64EncodedString:options:':
    text=self.objects.get(a[2],self.string(a[2]));self.events.append(ev);self.objects[a[0]]=base64.b64decode(text);self.ret();return
  return super().importcall(name)
if __name__=='__main__':
 e=StartupEmulator();sec=next(x for x in m.m.J['sections'] if x['section']=='__init_offsets');offsets=struct.unpack_from('<8I',m.m.B,sec['offset']);results=[]
 for i,o in enumerate(offsets):
  e.events=[];e.steps=0;result=e.run(m.m.BASE+o,[],max_insns=1000000);results.append(result)
  print(i,hex(o),'steps',result['steps'],'error',result['error'],'events',len(result['events']))
  if result['error']:print(json.dumps(result['events'][-3:],ensure_ascii=True))
 (R/'stage2/startup-emulation.json').write_text(json.dumps(results,ensure_ascii=False,indent=2,default=lambda x:x.hex() if isinstance(x,bytes) else str(x)),encoding='utf-8')
 (R/'stage2/initialized-memory.bin').write_bytes(bytes(e.u.mem_read(m.m.BASE,e.image_size)))
 for p,n in [(0x1020479e0,48),(0x1020486a9,4)]:print(hex(p),e.read(p,n).hex())
