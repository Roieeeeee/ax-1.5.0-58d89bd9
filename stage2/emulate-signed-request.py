"""Bounded request-header helper probe; URL/Foundation data are synthetic, signing suppressed."""
from pathlib import Path
import importlib.util,json,struct,hashlib,urllib.parse
R=Path(__file__).resolve().parents[1];s=importlib.util.spec_from_file_location('a',R/'stage2/emulate-device-report.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
class SignedEmulator(m.AuthEmulator):
 def __init__(self):
  super().__init__();self.mock_headers=False
  for a,n in self.names.items():
   if n.startswith('_kSec'):self.u.mem_write(a,struct.pack('<Q',self.new(n)))
 def hook(self,u,a,size,user):
  if a==0x100af39f0:
   self.events.append({'kind':'mock_public_key_external_representation','pc':hex(a),'caller':hex(self.x(30)-4)});self.ret(self.new(b''+bytes(64)));return
  return super().hook(u,a,size,user)
 def importcall(self,name):
  a=[self.x(i) for i in range(8)]
  if name=='_SecRandomCopyBytes':
   self.u.mem_write(a[2],bytes((i&255 for i in range(a[1]))));self.events.append({'kind':'mock_random','count':a[1]});self.ret(0);return
  if name=='_SecItemCopyMatching':
   self.events.append({'kind':'mock_keychain_read','caller':hex(self.x(30)-4),'query':self.obj(a[0]),'result':'synthetic identifier bytes'})
   self.u.mem_write(a[1],struct.pack('<Q',self.new(b'SYNTHETIC_PERSISTED_DEVICE')));self.ret(0);return
  if name in ['_CC_SHA256','_CC_SHA256_Init','_CC_SHA256_Update','_CC_SHA256_Final']:
   if name=='_CC_SHA256':self.u.mem_write(a[2],hashlib.sha256(self.read(a[0],a[1])).digest());self.ret(a[2]);return
  if name=='_SecKeyCreateSignature':
   ev={'kind':'suppressed_signing','caller':hex(self.x(30)-4),'key':self.obj(a[0]),'algorithm':self.obj(a[1]),'data':self.obj(a[2])};self.events.append(ev);raise RuntimeError('STOP_BEFORE_SIGNING')
  if name=='_objc_msgSend':
   if a[0]==0:self.ret(0);return
   sel=self.string(a[1]);recv=self.obj(a[0]);ev={'kind':'mock_objc','caller':hex(self.x(30)-4),'selector':sel,'receiver':recv,'args':[self.obj(v) for v in a[2:6]]}
   val=None;handled=True
   if sel in ['user','password','fragment']:val=None
   elif sel in ['scheme','host','port','path','query','absoluteString']:
    q=urllib.parse.urlsplit(recv['url']);val={'scheme':q.scheme,'host':q.hostname,'port':q.port,'path':q.path,'query':q.query,'absoluteString':recv['url']}[sel]
   elif sel in ['isEqualToString:','isEqual:']:self.events.append(ev);self.ret(int(recv==self.obj(a[2])));return
   elif sel=='objectForKeyedSubscript:':
    val=recv.get(str(self.obj(a[2])))
   elif sel=='lowercaseString':val=recv.lower()
   elif sel=='uppercaseString':val=recv.upper()
   elif sel=='stringByAppendingString:':val=recv+str(self.obj(a[2]))
   elif sel=='stringByAppendingFormat:':val=recv+str(self.obj(a[2]))
   elif sel=='initWithData:encoding:':
    val=self.obj(a[2]).decode('utf8');self.objects[a[0]]=val;self.events.append(ev);self.ret();return
   elif sel=='dataUsingEncoding:':val=recv.encode('utf8')
   elif sel=='UTF8String':
    data=recv.encode()+b'\0';p=self.alloc(len(data));self.u.mem_write(p,data);self.events.append(ev);self.ret(p);return
   elif sel=='dataWithLength:':val={'buffer':self.alloc(a[2]),'size':a[2]}
   elif sel in ['bytes','mutableBytes'] and isinstance(recv,dict) and 'buffer' in recv:self.events.append(ev);self.ret(recv['buffer']);return
   elif sel=='base64EncodedStringWithOptions:':
    import base64
    db=self.read(recv['buffer'],recv['size']) if isinstance(recv,dict) else recv;val=base64.b64encode(db).decode()
   elif sel=='bytes':
    p=self.alloc(len(recv));self.u.mem_write(p,recv);self.events.append(ev);self.ret(p);return
   elif sel=='length':self.events.append(ev);self.ret(recv['size'] if isinstance(recv,dict) and 'buffer' in recv else len(recv));return
   elif sel=='date':val={'MOCK_DATE':1700000000.0}
   elif sel=='timeIntervalSince1970':
    self.events.append(ev);self.u.reg_write(m.m.m.UC_ARM64_REG_D0,struct.unpack('<Q',struct.pack('<d',1700000000.0))[0]);self.ret();return
   elif sel=='UUID':val={'MOCK_UUID':True}
   elif sel=='UUIDString':val='00000000-0000-4000-8000-000000000001'
   elif sel=='stringWithFormat:':
    fmt=self.obj(a[2]);sp=self.u.reg_read(m.m.m.UC_ARM64_REG_SP);vals=struct.unpack('<16Q',self.read(sp,128));idx=0
    import re
    def sub(mt):
     nonlocal idx
     x=vals[idx];idx+=1
     return str(self.obj(x)) if mt.group()=='%@' else str(x)
    val=re.sub(r'%@|%lld|%ld|%d',sub,fmt);ev['format']=fmt;ev['varargs']=[self.obj(v) for v in vals[:idx]]
   elif sel=='dataWithBytes:length:':val=self.read(a[2],a[3])
   elif sel=='containsString:':self.events.append(ev);self.ret(int(self.obj(a[2]) in recv));return
   else:handled=False
   if handled:self.events.append(ev);ev['result']=val;self.ret(0 if val is None else self.new(val));return
  return super().importcall(name)
if __name__=='__main__':
 e=SignedEmulator();q=e.run(0x100b6294c,[e.new('POST'),e.new({'url':'https://64.90.7.101/api/v1/app/device/report'}),e.new(b'{"synthetic":true}'),e.new({'X-Device-ID':'SYNTHETIC_DEVICE','X-Token':'SYNTHETIC_TOKEN'})],max_insns=200000);(R/'stage2/auth-signed-request-probe.json').write_text(json.dumps(q,ensure_ascii=False,indent=2,default=lambda x:x.hex() if isinstance(x,bytes) else str(x)),encoding='utf8');print(q['error'],q['pc'],q['steps']);print(json.dumps(q['events'][-8:],ensure_ascii=True,indent=2,default=str))
