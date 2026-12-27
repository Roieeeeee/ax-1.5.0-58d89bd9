from pathlib import Path
import json,sys,re,collections
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'python-deps'))
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
B=(R/'extracted/Payload/Tips.app/Tips').read_bytes();BASE=0x100000000;md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN)
ins=list(md.disasm(B[0x1694710:0x1696ff8],0x101694710));tables=json.loads((R/'stage3/setter-jump-tables.json').read_text());idx=json.loads((R/'stage3/action-static-index.json').read_text(encoding='utf8'));met=next(x for x in idx if x['name']=='wb9k3xq5nj:state:');refs={int(x['at'],16):x for x in met['constant_references']};blocks=[];bl=[]
def terminator(x):return x.mnemonic.startswith('b.')or x.mnemonic in ['b','bl','blr','br','braa','brab','blraa','ret','retab','cbz','cbnz','tbz','tbnz','brk','svc']
for x in ins:
 bl.append(x)
 if terminator(x):blocks.append(bl);bl=[]
if bl:blocks.append(bl)
owner={x.address:bl[0].address for bl in blocks for x in bl};graph={};keycalls={};returns={};unknown=[]
for bl in blocks:
 st=bl[0].address;tail=bl[-1];edges=[]
 if tail.mnemonic=='bl':
  edges=[tail.address+4]
  rr=[refs[x.address]for x in bl if x.address in refs]
  if rr:keycalls[st]={'key':rr[-1]['text'],'object':rr[-1]['address'],'call':hex(tail.address),'reference':rr[-1]['at']}
 elif tail.mnemonic=='b':edges=[int(tail.op_str[1:],0)]
 elif tail.mnemonic=='braa':
  target=tail.op_str.split(',')[0];defs=[x for x in bl[:-1]if x.op_str.split(',')[0]==target]
  ld=defs[-1]if defs else None
  if ld and ld.mnemonic=='ldr':
   mm=re.fullmatch(r'x\d+, \[(x\d+)(?:, (w\d+), uxtw #3|, #(0x[0-9a-f]+|\d+))?\]',ld.op_str)
   if mm:
    basereg=mm.group(1);base_defs=[x for x in bl if x.address<ld.address and x.op_str.split(',')[0]==basereg];bd=base_defs[-1]if base_defs else None
    z=re.fullmatch(r'x\d+, \[x\d+, #(0x[0-9a-f]+|\d+)\]',bd.op_str)if bd and bd.mnemonic=='ldr'else None
    slot=hex(int(z.group(1),0))if z else None
    if slot in tables:
     ds=[int(x,16)for x in tables[slot]['destinations']];edges=ds if mm.group(2)else[ds[int(mm.group(3)or'0',0)//8]]
     if mm.group(2)=='w0':
      aa=next((x for x in bl if x.mnemonic=='add'and x.op_str.startswith('x8, x8,')),None);ap=next((x for x in bl if x.mnemonic=='adrp'and x.op_str.startswith('x8,')),None)
      if aa and ap:returns[st]={'index_instruction':hex(ld.address),'flag_address':hex(int(ap.op_str.split('#')[1],0)+int(aa.op_str.split('#')[1],0)),'slot':slot,'table':tables[slot]}
  if not edges:unknown.append(hex(st))
 graph[st]=[owner[x]for x in edges if x in owner]
out=[]
for st,key in keycalls.items():
 seen=set();todo=[x for x in graph[st]];paths=[]
 while todo:
  v=todo.pop()
  if v in seen:continue
  seen.add(v)
  if v in returns:paths.append(returns[v]);continue
  if v in keycalls and v!=st:continue
  todo.extend(graph.get(v,[]))
 out.append({**key,'key_call_block':hex(st),'candidate_result_tables':paths,'visited_blocks':len(seen)})
(R/'stage3/menu-flag-map.json').write_text(json.dumps({'analysis':'Static CFG overapproximation using literal dispatcher table pointers; calls represented by fallthrough, no target execution. Key-to-first-result-table mapping stops before other key comparisons.','mappings':out,'unresolved_indirect_blocks':unknown,'graph':{hex(k):[hex(x)for x in v]for k,v in graph.items()}},ensure_ascii=False,indent=2),encoding='utf8')
print(json.dumps([{k:v for k,v in x.items()if k!='visited_blocks'}for x in out],ensure_ascii=True,indent=2))
