"""Synthetic replay of the packaged Mach fileport recovery branch.
Foundation, bootstrap and socket APIs are mocks; no system service is contacted.
"""
from pathlib import Path
import importlib.util, json, struct
R=Path(__file__).resolve().parents[1]
s=importlib.util.spec_from_file_location('socket_probe',R/'stage5/prove-socket-read.py')
m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
class Restore(m.Probe):
 def __init__(self,bad_magic=False):
  super().__init__(0)
  self.u.mem_write(0x1020f87c8,struct.pack('<ii',-1,-1))
  self.heap=m.STACK+0x10000;self.objects={};self.target=0
  self.base=0xfffffff007004000
  self.info={'ControlPort':'synthetic-control-extension','RWPort':'synthetic-rw-extension',
             'KernelBase':self.base,'KernelSlide':0x21000000,'LaunchdProcAddr':0xfffffff001234000}
  self.reason=None;self.bad_magic=bad_magic
 def obj(self,value):
  p=self.heap;self.heap+=0x400;self.objects[p]=value;return p
 def text(self,p):
  if p in self.objects:return str(self.objects[p])
  raw=bytes(self.u.mem_read(p,256))
  # Packaged NSConstantString pointers have already had chained fixups applied.
  if m.BASE<=p<m.BASE+len(m.B):
   q,n=struct.unpack_from('<QQ',raw,16)
   if m.BASE<=q<m.BASE+len(m.B) and n<256:
    return bytes(self.u.mem_read(q,n)).decode('utf8')
  return raw.split(b'\0')[0].decode('utf8')
 def hook(self,u,a,size,user):
  if a==0x1014146dc:
   self.reason='Stopped before unresolved launchd-context helper 0x101418ff0'
   self.events.append({'boundary':hex(a),'callee':'0x101418ff0','argument':hex(self.x(0))})
   u.emu_stop();return
  if a not in self.names:return super().hook(u,a,size,user)
  name=self.names[a];args=[self.x(i) for i in range(5)]
  ev={'api':name,'callsite':hex(self.x(30)-4)}
  if name.startswith('_objc_'):
   if name in ('_objc_retainAutoreleasedReturnValue','_objc_retainAutorelease','_objc_retain','_objc_autoreleaseReturnValue'):
    self.ret(self.x(0));return
   if name=='_objc_release':self.ret();return
   if name=='_objc_msgSend':
    sel=self.text(args[1]);ev['selector']=sel
    if sel=='standardUserDefaults':value='synthetic-defaults'
    elif sel=='dictionaryForKey:':
     ev['key']=self.text(args[2]);assert ev['key']=='KRWPrimitive';value=self.info
    elif sel=='objectForKeyedSubscript:':
     ev['key']=self.text(args[2]);value=self.objects[args[0]][ev['key']]
    elif sel=='UTF8String':
     value=self.objects[args[0]];p=self.obj(value);u.mem_write(p,value.encode()+b'\0');self.events.append(ev);self.ret(p);return
    elif sel=='unsignedLongLongValue':
     self.events.append(ev);self.ret(self.objects[args[0]]);return
    else:raise RuntimeError('unmocked selector '+sel)
    self.events.append(ev);self.ret(self.obj(value));return
  if name=='_sandbox_extension_consume':
   ev['synthetic_token']=self.text(args[0]);self.events.append(ev);self.ret(1);return
  if name=='_bootstrap_look_up':
   ev['service']=self.text(args[1]);port={'krw.darksword.control_port':0x901,'krw.darksword.rw_port':0x902}[ev['service']]
   u.mem_write(args[2],struct.pack('<I',port));self.events.append(ev);self.ret();return
  if name=='_fileport_makefd':
   ev['port']=hex(args[0]);fd={0x901:61,0x902:62}[args[0]];ev['synthetic_fd']=fd
   self.events.append(ev);self.ret(fd);return
  if name=='_setsockopt':
   self.target=int.from_bytes(u.mem_read(args[3],8),'little')
   ev.update(fd=args[0],synthetic_target=hex(self.target));self.events.append(ev);self.ret();return
  if name=='_getsockopt':
   n=int.from_bytes(u.mem_read(args[4],4),'little')
   data={self.base:struct.pack('<I',0 if self.bad_magic else 0xfeedfacf),self.base+4:struct.pack('<I',0x100000c)}[self.target]
   assert n==4;u.mem_write(args[3],data)
   ev.update(fd=args[0],synthetic_bytes=data.hex());self.events.append(ev);self.ret();return
  return super().hook(u,a,size,user)
 def replay(self):
  self.u.emu_start(0x101413668,m.STOP,timeout=5000000,count=100000)
  if self.bad_magic:
   assert self.reason is None and self.u.reg_read(m.UC_ARM64_REG_PC)==m.STOP and self.x(0)==0
   self.reason='Native recovery function returned false after synthetic invalid Mach-O magic'
  else:assert self.reason
  fds=struct.unpack('<ii',self.u.mem_read(0x1020f87c8,8));assert fds==(61,62)
  restored_base,slide=struct.unpack('<QQ',self.u.mem_read(0x1020f87b8,16))
  assert restored_base==self.base and slide==self.info['KernelSlide']
  return {'bad_magic':self.bad_magic,'stop':self.reason,'steps':self.steps,'events':self.events,'restored_fds':list(fds),
          'restored_kernel_base':hex(restored_base),'restored_kernel_slide':hex(slide),
          'limitations':['Cold replay of packaged initializer with synthetic Foundation and Mach service results.',
                        'No real socket, Mach service, sandbox extension or kernel read is used.',
                        'Stopped before launchd-context restoration; full initializer success is not claimed.']}
if __name__=='__main__':
 result={'sha256':m.hashlib.sha256(m.B).hexdigest(),'cases':[Restore().replay(),Restore(bad_magic=True).replay()]}
 (R/'stage5/restore-proof.json').write_text(json.dumps(result,indent=2),encoding='utf8')
 print(json.dumps([{'bad_magic':x['bad_magic'],'stop':x['stop'],'steps':x['steps'],'restored_fds':x['restored_fds']} for x in result['cases']],indent=2))
