"""Bounded device/report helper emulation. All objects and request dispatch are synthetic."""
from pathlib import Path
import importlib.util,struct,json
R=Path(__file__).resolve().parents[1]
s=importlib.util.spec_from_file_location('startup',R/'stage2/emulate-startup.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
records={int(x['address'],16):x for x in json.loads((R/'stage2/decrypted-strings.json').read_text(encoding='utf8'))['records']}
class AuthEmulator(m.StartupEmulator):
 def __init__(self):
  super().__init__();self.u.mem_write(0x100000000,(R/'stage2/initialized-memory.bin').read_bytes());self.captured=[]
 def obj(self,v):
  if v==0:return None
  if v in self.objects:return self.objects[v]
  if 0x100000000<=v<0x102200000:
   try:
    isa,fl,pt,n=struct.unpack('<4Q',self.read(v,32))
    if fl in [0x7c8,0x7d0,0x7c9] and n<2048:return self.read(pt,n).decode('utf8',errors='replace')
   except:pass
  return {'pointer':hex(v)}
 def new(self,v):
  p=self.alloc(64);self.objects[p]=v;return p
 def hook(self,u,a,size,user):
  if a in [0x1009009a4,0x100a136f4,0x1001b04a0]:
   p,n=self.x(0),self.x(1);rec=records.get(p)
   assert rec and n==rec['record_length'],(hex(a),hex(p),n)
   self.events.append({'kind':'record_decode','pc':hex(a),'caller':hex(self.x(30)-4),'record':hex(p),'text':rec['text']});self.ret(self.new(rec['text']));return
  if a==0x100900dec:
   self.events.append({'kind':'mock_internal_auth_headers','pc':hex(a),'caller':hex(self.x(30)-4),'include_auth':self.x(0)});self.ret(self.new({'MOCK':'auth headers'}));return
  if a==0x100a38a58:
   ev={'kind':'suppressed_request_dispatch','pc':hex(a),'caller':hex(self.x(30)-4),'args':[self.obj(self.x(i)) for i in range(5)]};self.events.append(ev);self.captured.append(ev);self.ret(0);return
  return super().hook(u,a,size,user)
 def importcall(self,name):
  a=[self.x(i) for i in range(8)]
  if name=='_objc_msgSend':
   sel=self.string(a[1]);recv=self.obj(a[0]);args=[self.obj(x) for x in a[2:6]];ev={'kind':'mock_objc','caller':hex(self.x(30)-4),'selector':sel,'receiver':recv,'args':args};self.events.append(ev)
   if sel=='dictionaryWithObjects:forKeys:count:':
    n=a[4];vs=struct.unpack('<'+str(n)+'Q',self.read(a[2],n*8));ks=struct.unpack('<'+str(n)+'Q',self.read(a[3],n*8));value={str(self.obj(k)):self.obj(v) for k,v in zip(ks,vs)};ev['result']=value;self.ret(self.new(value));return
   if sel=='length':self.ret(len(recv) if isinstance(recv,(str,bytes,list,dict)) else 8);return
   if sel=='numberWithInt:' or sel=='numberWithBool:':self.ret(self.new(a[2]));return
   if sel=='dictionary':self.ret(self.new({}));return
   if sel=='setObject:forKeyedSubscript:':
    assert isinstance(recv,dict);recv[str(self.obj(a[3]))]=self.obj(a[2]);self.ret();return
   if sel=='copy' or sel=='mutableCopy':self.ret(self.new(recv.copy() if isinstance(recv,dict) else recv));return
   if sel in ['localizedDescription','description']:self.ret(self.new(str(recv)));return
   if sel=='objectForKeyedSubscript:':self.ret(self.new(recv.get(str(self.obj(a[2])))) if isinstance(recv,dict) else 0);return
   # Do not silently invent behavior for unknown selectors.
   raise RuntimeError('unhandled objc '+sel)
  return super().importcall(name)
if __name__=='__main__':
 e=AuthEmulator();args=[e.new('SYNTHETIC_ARG_'+str(i)) for i in range(5)];result=e.run(0x10090e56c,args,max_insns=1000000);result['captured']=e.captured;result['mock_contract']=['Five arguments are synthetic markers','Record decoders replaced with HMAC-verified offline plaintext','Internal auth-header helper returns a marker','Request-dispatch helper captured and suppressed; no network','Foundation dictionary operations mocked'];(R/'stage2/auth-device-report-probe.json').write_text(json.dumps(result,ensure_ascii=False,indent=2,default=str),encoding='utf8');print(json.dumps({'error':result['error'],'pc':result['pc'],'steps':result['steps'],'captured':e.captured,'last_events':e.events[-12:]},ensure_ascii=True,indent=2))
