"""Emulate startup until UIApplicationMain trap using declared Foundation mocks."""
from pathlib import Path
import importlib.util,json,struct
R=Path(__file__).resolve().parent.parent
s=importlib.util.spec_from_file_location('startup',R/'stage2/emulate-startup.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
SAMPLE=m.m.m
class MainEmulator(m.StartupEmulator):
 def __init__(self):
  super().__init__();self.boundary=None;self.info=json.loads((R/'Info-readable.json').read_text(encoding='utf-8'))
  for c in SAMPLE.classes:self.objects[int(c['class_address'],16)]=c['name']
 def wrap(self,value):
  if value is None:return 0
  p=self.alloc(64);self.objects[p]=value;return p
 def value(self,p):
  if p in self.objects:return self.objects[p]
  try:
   isa,flag,chars,n=struct.unpack('<QQQQ',self.read(p,32))
   if flag in (0x7c8,0x7d0):return self.read(chars,n*(2 if flag==0x7d0 else 1)).decode('utf-16le' if flag==0x7d0 else 'utf8')
  except:pass
  return self.string(p)
 def importcall(self,name):
  a=[self.x(i) for i in range(8)];ev={'import':name,'lr':hex(self.x(30))}
  if name in ('_dlopen','_dlsym'):
   ev['requested']=self.string(a[0] if name=='_dlopen' else a[1]);ev['mock_result']=0;self.events.append(ev);self.ret(0);return
  if name=='_UIApplicationMain':
   self.boundary={'argc':a[0],'principal':self.value(a[2]) if a[2] else None,'delegate':self.value(a[3])};self.events.append(dict(ev,**self.boundary));self.u.emu_stop();return
  if name in ('_NSStringFromClass','_NSClassFromString'):
   v=self.value(a[0]);ev['value']=v;self.events.append(ev)
   if name=='_NSStringFromClass':self.ret(self.wrap(v));return
   found=next((int(c['class_address'],16) for c in SAMPLE.classes if c['name']==v),0);self.ret(found);return
  if name in ('_objc_allocateClassPair','_objc_registerClassPair'):
   self.events.append(ev)
   if name=='_objc_allocateClassPair':self.ret(self.wrap(self.string(a[1])))
   else:self.ret()
   return
  if name=='_objc_msgSend':
   sel=self.string(a[1]);obj=self.objects.get(a[0]);ev.update(selector=sel,receiver=str(obj)[:120])
   if sel=='class':self.events.append(ev);self.ret();return
   if sel=='mainBundle':self.events.append(ev);self.ret(self.wrap({'kind':'bundle'}));return
   if sel in ('objectForInfoDictionaryKey:','objectForKeyedSubscript:'):
    key=self.value(a[2]);value=self.info.get(key) if sel=='objectForInfoDictionaryKey:' else obj.get(key) if isinstance(obj,dict) else None
    ev.update(key=key,value=value);self.events.append(ev);self.ret(self.wrap(value));return
   if sel=='isKindOfClass:':
    kind=str(self.objects.get(a[2]));typ=dict if 'Dictionary' in kind else list if 'Array' in kind else str if 'String' in kind else tuple()
    self.events.append(ev);self.ret(int(isinstance(obj if obj is not None else self.value(a[0]),typ)));return
   if sel in ('length','count'):self.events.append(ev);self.ret(len(obj) if obj is not None else 0);return
   if sel=='firstObject':self.events.append(ev);self.ret(self.wrap(obj[0] if isinstance(obj,list) and obj else None));return
   if sel=='isEqualToString:':
    av,bv=self.value(a[0]),self.value(a[2]);ev.update(a=av,b=bv);self.events.append(ev);self.ret(int(av==bv));return
   if sel=='UTF8String':
    v=str(self.value(a[0])).encode();p=self.alloc(len(v)+1);self.u.mem_write(p,v+b'\0');self.events.append(dict(ev,value=v.decode()));self.ret(p);return
   if sel=='countByEnumeratingWithState:objects:count:':
    state=a[2];first=struct.unpack('<Q',self.read(state,8))[0]
    self.events.append(ev)
    if first or not isinstance(obj,(list,dict)):self.ret(0);return
    values=list(obj);ps=[self.wrap(x) for x in values[:a[4]]];self.u.mem_write(a[3],struct.pack('<'+'Q'*len(ps),*ps));self.u.mem_write(state,struct.pack('<QQQ',1,a[3],state+24));self.ret(len(ps));return
  return super().importcall(name)
if __name__=='__main__':
 e=MainEmulator();argv=e.alloc(32);name=e.alloc(16);e.u.mem_write(name,b'Tips\0');e.u.mem_write(argv,struct.pack('<QQ',name,0));out=e.run(0x10103bee0,[1,argv],max_insns=1000000);out['boundary']=e.boundary;(R/'stage2/main-default.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8');print(json.dumps({k:v for k,v in out.items() if k!='events'},ensure_ascii=True));print(json.dumps(out['events'][-15:],ensure_ascii=True,indent=2))
