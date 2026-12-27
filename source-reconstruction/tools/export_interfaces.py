"""Export non-executable Objective-C declarations and a complete static index.
This is a sample-specific read-only metadata parser, not a native decompiler.
"""
from pathlib import Path
import argparse, bisect, collections, csv, hashlib, json, re, struct

EXPECTED='60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af'
BASE=0x100000000

class Image:
 def __init__(self,root):
  self.root=root;self.b=(root/'extracted/Payload/Tips.app/Tips').read_bytes()
  assert hashlib.sha256(self.b).hexdigest()==EXPECTED,'Unexpected input image'
  self.sections=json.loads((root/'static-triage.json').read_text())['sections']
  self.imports=json.loads((root/'imports.json').read_text());self.fixups={};self.segments=[]
  p=32;fx=None
  for _ in range(self.u32(16)):
   c,n=struct.unpack_from('<II',self.b,p)
   if c==0x19:
    name,va,vs,fo,fs=struct.unpack_from('<16sQQQQ',self.b,p+8)
    self.segments.append((va,vs,fo,fs))
   if c==0x80000034:fx=self.u32(p+8)
   p+=n
  assert fx is not None
  starts=fx+self.u32(fx+4)
  for si in range(self.u32(starts)):
   rel=self.u32(starts+4+si*4)
   if not rel:continue
   q=starts+rel;_,ps,pf,so,_,pc=struct.unpack_from('<IHHQIH',self.b,q)
   assert pf==12,('unsupported chained pointer format',pf)
   for pi in range(pc):
    head=struct.unpack_from('<H',self.b,q+22+pi*2)[0]
    if head==0xffff:continue
    assert not head&0x8000
    o=so+pi*ps+head;seen=set()
    while True:
     assert o not in seen;seen.add(o)
     raw=self.u64(o);auth=raw>>63;bind=(raw>>62)&1;nxt=(raw>>51)&2047
     if bind:value={'import':self.imports[raw&0xffffff]['name']}
     else:
      value=BASE+(raw&0xffffffff if auth else raw&((1<<43)-1))
      if not auth:value|=((raw>>43)&255)<<56
     va=next(va+o-fo for va,vs,fo,fs in self.segments if fo<=o<fo+fs)
     self.fixups[va]=value
     if not nxt:break
     o+=nxt*8
 def u32(self,o):return struct.unpack_from('<I',self.b,o)[0]
 def u64(self,o):return struct.unpack_from('<Q',self.b,o)[0]
 def off(self,a):
  for va,vs,fo,fs in self.segments:
   if va<=a<va+fs:return fo+a-va
  raise ValueError(f'No file-backed bytes for {a:#x}')
 def ptr(self,a):return self.fixups.get(a,self.u64(self.off(a)))
 def string(self,a):
  if not a:return None
  o=self.off(a);e=self.b.index(b'\0',o,min(o+65536,len(self.b)))
  return self.b[o:e].decode('utf8',errors='strict')
 def pointers(self,section):
  s=next((s for s in self.sections if s['section']==section),None)
  if not s:return []
  return [self.ptr(int(s['address'],16)+i) for i in range(0,s['size'],8)]
 def methods(self,a):
  if not a:return []
  o=self.off(a);flags,count=struct.unpack_from('<II',self.b,o);stride=flags&0xfffc
  assert count<10000 and stride in (12,24)
  result=[]
  for i in range(count):
   q=o+8+i*stride;va=a+8+i*stride
   if flags&0x80000000:
    x,y,z=struct.unpack_from('<iii',self.b,q);name=va+x
    if not flags&0x40000000:name=self.ptr(name)
    types=va+4+y;imp=va+8+z
   else:name=self.ptr(va);types=self.ptr(va+8);imp=self.ptr(va+16)
   result.append({'selector':self.string(name),'encoding':self.string(types),'implementation':hex(imp),'status':'body_not_recovered'})
  return result
 def properties(self,a):
  if not a:return []
  o=self.off(a);stride,count=struct.unpack_from('<II',self.b,o)
  assert 16<=stride<=128 and count<10000
  return [{'name':self.string(self.ptr(a+8+i*stride)),
           'attributes':self.string(self.ptr(a+16+i*stride))} for i in range(count)]
 def protocol_refs(self,a):
  if not a:return []
  count=self.u64(self.off(a));assert count<1000
  return [self.ptr(a+8+i*8) for i in range(count)]
 def ivars(self,a):
  if not a:return []
  o=self.off(a);stride,count=struct.unpack_from('<II',self.b,o)
  assert stride>=32 and count<10000
  result=[]
  for i in range(count):
   va=a+8+i*stride;q=self.off(va);offset=self.ptr(va)
   result.append({'name':self.string(self.ptr(va+8)),'encoding':self.string(self.ptr(va+16)),
     'offset':self.u32(self.off(offset)) if isinstance(offset,int) and offset else None,
     'alignment_log2':self.u32(q+24),'size':self.u32(q+28)})
  return result
 def protocol(self,a):
  p={'address':hex(a),'name':self.string(self.ptr(a+8)),
     'protocol_refs':[hex(x) for x in self.protocol_refs(self.ptr(a+16))],
     'required_instance_methods':self.methods(self.ptr(a+24)),
     'required_class_methods':self.methods(self.ptr(a+32)),
     'optional_instance_methods':self.methods(self.ptr(a+40)),
     'optional_class_methods':self.methods(self.ptr(a+48)),
     'instance_properties':self.properties(self.ptr(a+56)),
     'size':self.u32(self.off(a)+64),'flags':self.u32(self.off(a)+68)}
  # Protocol method entries are requirements, never implementation addresses.
  for key in ('required_instance_methods','required_class_methods','optional_instance_methods','optional_class_methods'):
   for m in p[key]:m['implementation_raw']=m.pop('implementation');m['status']='protocol_requirement'
  if p['size']>=96:p['class_properties']=self.properties(self.ptr(a+88))
  return p

def type_tokens(value):
 def one(i):
  start=i
  while value[i] in 'rnNoORV':i+=1
  c=value[i];i+=1
  if c=='^':i=one(i)[1]
  elif c=='@':
   if i<len(value) and value[i]=='?':i+=1
   elif i<len(value) and value[i]=='"':i=value.index('"',i+1)+1
  elif c in '{[(':
   close={'{':'}','[':']','(':')'}[c];depth=1
   while depth:
    if value[i]==c:depth+=1
    elif value[i]==close:depth-=1
    i+=1
  elif c=='b':
   while i<len(value) and value[i].isdigit():i+=1
  return value[start:i],i
 out=[];i=0
 while i<len(value):
  tok,i=one(i);out.append(tok)
  if i<len(value) and value[i] in '+-':i+=1
  while i<len(value) and value[i].isdigit():i+=1
 return out

def ctype(raw):
 qual=''
 while raw and raw[0] in 'rnNoORV':
  if raw[0]=='r':qual='const '
  raw=raw[1:]
 simple={'v':'void','@':'id','@?':'id /* block signature unavailable */','#':'Class',':':'SEL',
         'c':'signed char','C':'unsigned char','s':'short','S':'unsigned short','i':'int','I':'unsigned int',
         'l':'long','L':'unsigned long','q':'long long','Q':'unsigned long long','f':'float','d':'double','B':'BOOL','*':'char *'}
 if raw in simple:return qual+simple[raw]
 if raw.startswith('^'):
  inner=raw[1:]
  if inner.startswith('{'):
   name=inner[1:].split('=')[0].split('}')[0]
   return qual+('void * /* anonymous struct */' if name=='?' else 'struct '+name+' *')
  return qual+ctype(inner)+' *'
 if raw.startswith('{'):
  name=raw[1:].split('=')[0]
  return {'_NSRange':'NSRange','CGRect':'CGRect','CGPoint':'CGPoint','CGSize':'CGSize'}.get(name,'struct '+name)
 return 'void * /* unrepresented encoding: '+raw+' */'

def declaration(m,sign):
 name=m['selector'];tok=type_tokens(m['encoding']);args=tok[3:]
 if not re.fullmatch(r'[A-Za-z_][A-Za-z_0-9]*(?::[A-Za-z_0-9]*)*:?',name):
  return '// Non-source selector '+json.dumps(name)+', encoding '+m['encoding']
 if ':' not in name:return f'{sign} ({ctype(tok[0])}){name};'
 parts=name.split(':')[:-1]
 assert len(parts)==len(args),(name,tok)
 return sign+' ('+ctype(tok[0])+')'+ ' '.join(f'{part}:({ctype(t)})arg{i}' for i,(part,t) in enumerate(zip(parts,args)))+';'

def export(root,out):
 im=Image(root);(out/'metadata').mkdir(parents=True,exist_ok=True);(out/'objc/classes').mkdir(parents=True,exist_ok=True)
 old=json.loads((root/'objc-map.json').read_text(encoding='utf8'))['classes']
 address_names={int(c['class_address'],16):c['name'] for c in old}
 protocol_addresses=set(im.pointers('__objc_protolist'));classes=[]
 for c in old:
  a=int(c['class_address'],16);ro=int(c['ro_address'],16);meta=im.ptr(a);mro=im.ptr(meta+32)&~7;sup=im.ptr(a+8)
  supername=address_names.get(sup) if isinstance(sup,int) else sup['import'].removeprefix('_OBJC_CLASS_$_')
  if sup==0:supername=None
  prot=im.protocol_refs(im.ptr(ro+40));protocol_addresses.update(prot)
  item={'name':c['name'],'address':hex(a),'superclass':supername,'superclass_pointer':sup,
    'instance_start':im.u32(im.off(ro)+4),'instance_size':im.u32(im.off(ro)+8),
    'ivars':im.ivars(im.ptr(ro+48)),'instance_properties':im.properties(im.ptr(ro+64)),
    'class_properties':im.properties(im.ptr(mro+64)),
    'protocol_refs':[hex(x) for x in prot],
    'instance_methods':im.methods(im.ptr(ro+32)),'class_methods':im.methods(im.ptr(mro+32))}
  assert len(item['instance_methods'])==len(c['instance_methods'])
  assert len(item['class_methods'])==len(c['class_methods'])
  for key in ('instance_methods','class_methods'):
   assert [(x['selector'],x['encoding'],x['implementation']) for x in item[key]]==[(x['name'],x['types'],x['implementation']) for x in c[key]]
  classes.append(item)
 categories=[]
 for a in im.pointers('__objc_catlist'):
  cls=im.ptr(a+8);prot=im.protocol_refs(im.ptr(a+32));protocol_addresses.update(prot)
  categories.append({'address':hex(a),'name':im.string(im.ptr(a)),
    'class':address_names.get(cls) if isinstance(cls,int) else cls['import'].removeprefix('_OBJC_CLASS_$_'),
    'instance_methods':im.methods(im.ptr(a+16)),'class_methods':im.methods(im.ptr(a+24)),
    'protocol_refs':[hex(x) for x in prot],'instance_properties':im.properties(im.ptr(a+40))})
 protocols={}
 while protocol_addresses-set(protocols):
  for a in sorted(protocol_addresses-set(protocols)):
   p=im.protocol(a);protocols[a]=p;protocol_addresses.update(int(x,16) for x in p['protocol_refs'])
 for c in classes:
  header=['// Generated declarations from packaged metadata. NO METHOD BODIES.',
    '// C spellings are approximations; raw Objective-C encodings are authoritative.',
    '#pragma once','#import <UIKit/UIKit.h>']
  if c['superclass'] in address_names.values():header.append('#import "'+c['superclass']+'.h"')
  header+=['','// Image address: '+c['address'],
    f'// instanceStart={c["instance_start"]}, instanceSize={c["instance_size"]}; ivar layout omitted from declaration.']
  for v in c['ivars']:header.append('// ivar '+json.dumps(v,ensure_ascii=False))
  for p in c['instance_properties']:header.append('// property '+json.dumps(p,ensure_ascii=False))
  header+=['@interface '+c['name']+(' : '+c['superclass'] if c['superclass'] else '')]
  for key,sign in [('instance_methods','-'),('class_methods','+')]:
   for m in c[key]:header+=['// '+m['implementation']+' | '+m['encoding']+' | body unknown',declaration(m,sign)]
  header+=['@end','']
  (out/'objc/classes'/f'{c["name"]}.h').write_text('\n'.join(header),encoding='utf8')
 (out/'objc/RecoveredInterfaces.h').write_text('// Metadata-derived declarations only.\n#pragma once\n'+'\n'.join('#import "classes/'+c['name']+'.h"' for c in classes)+'\n#import "RecoveredCategories.h"\n',encoding='utf8')
 ch=['// Category declarations from packaged metadata; bodies unknown.','#pragma once','#import <UIKit/UIKit.h>','']
 for c in categories:
  ch+=['// Metadata address '+c['address'],'@interface '+c['class']+' ('+c['name']+')']
  for key,sign in [('instance_methods','-'),('class_methods','+')]:
   for m in c[key]:ch+=['// '+m['implementation']+' | '+m['encoding'],declaration(m,sign)]
  ch+=['@end','']
 (out/'objc/RecoveredCategories.h').write_text('\n'.join(ch),encoding='utf8')
 (out/'objc/protocols').mkdir(exist_ok=True)
 for p in protocols.values():
  lines=['// Embedded protocol requirements, including SDK contracts; not application implementations.','@protocol '+p['name']]
  for key,sign in [('required_instance_methods','-'),('required_class_methods','+'),('optional_instance_methods','-'),('optional_class_methods','+')]:
   lines.append('@required' if key.startswith('required') else '@optional')
   lines.extend(declaration(m,sign) for m in p[key])
  lines+=['@end','']
  (out/'objc/protocols'/(p['name']+'.objc.txt')).write_text('\n'.join(lines),encoding='utf8')
 def save(name,data):(out/'metadata'/name).write_text(json.dumps(data,ensure_ascii=False,indent=2),encoding='utf8')
 save('classes.json',classes);save('categories.json',categories);save('protocols.json',list(protocols.values()))
 fs=[int(x,16) for x in json.loads((root/'stage2/function-starts.json').read_text())]
 text=next(s for s in im.sections if s['section']=='__text');lo=int(text['address'],16);hi=lo+text['size']
 assert fs==sorted(set(fs)) and all(lo<=x<hi for x in fs)
 calls=json.loads((root/'stage2/all-direct-calls.json').read_text());byfn=collections.defaultdict(list)
 for x in calls:byfn[int(x['function'],16)].append(x)
 save('direct-callgraph.json',{'coverage':'direct BL instructions only; indirect calls, tail calls and runtime reachability not established','edges':calls})
 names=collections.defaultdict(list)
 for c in classes:
  for key,sign in [('instance_methods','-'),('class_methods','+')]:
   for m in c[key]:names[int(m['implementation'],16)].append(f'{sign}[{c["name"]} {m["selector"]}]')
 with (out/'metadata/functions.csv').open('w',encoding='utf8',newline='') as f:
  w=csv.writer(f);w.writerow(['address','next_start_or_text_end','interval_bytes_not_body_proof','objc_names','direct_bl_count','status'])
  for a,e in zip(fs,fs[1:]+[hi]):w.writerow([hex(a),hex(e),e-a,' | '.join(names[a]),len(byfn[a]),'body_not_recovered'])
 methodcount=sum(len(c['instance_methods'])+len(c['class_methods']) for c in classes)
 summary={'input_sha256':EXPECTED,'class_count':len(classes),'class_method_records':methodcount,
  'category_count':len(categories),'category_method_records':sum(len(c['instance_methods'])+len(c['class_methods']) for c in categories),
  'protocol_count_including_references':len(protocols),'ivar_records':sum(len(c['ivars']) for c in classes),
  'class_instance_property_records':sum(len(c['instance_properties']) for c in classes),
  'function_start_count':len(fs),'direct_bl_records':len(calls),'native_bodies_decompiled_this_pass':0,
  'metadata_does_not_establish_source_recovery':True,
  'limitations':['No original method bodies, project files, source names, comments, server source or runtime behavior recovered by this exporter.',
   'Function intervals use LC_FUNCTION_STARTS and next-start bounds, not proven CFG body ranges.',
   'Protocol method records are declarations, not executable implementations.',
   'Category class properties and extended protocol method types are not decoded.',
   'C declarations approximate object/block/anonymous aggregate types; exact raw encodings retained.']}
 save('coverage.json',summary);print(json.dumps(summary,ensure_ascii=False,indent=2))

if __name__=='__main__':
 p=argparse.ArgumentParser(description=__doc__);p.add_argument('--analysis-root',type=Path,default=Path(__file__).resolve().parents[2]);a=p.parse_args()
 export(a.analysis_root,Path(__file__).resolve().parents[1])
