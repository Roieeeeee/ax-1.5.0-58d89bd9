from pathlib import Path
import json,importlib.util
R=Path(__file__).resolve().parent.parent
s=importlib.util.spec_from_file_location('e',R/'stage2/emulate-helper.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
D=json.loads((R/'stage3/global-inline-recovered.json').read_text(encoding='utf-8'))
b=next(x for x in D['decoded'] if x['block_start']=='0x101546314')
e=m.Emulator();before=[{'address':x['address'],'bytes':e.read(int(x['address'],16),x['size']).hex()} for x in b['decoded_runs']]
for reg,value in b['seeds'].items():e.u.reg_write(getattr(m,'UC_ARM64_REG_'+reg.upper()),int(value,16))
e.u.emu_start(int(b['block_start'],16),int(b['block_end_exclusive'],16),count=b['instruction_count']+2)
args=[]
for st,en in [(0x10154466c,0x10154467c),(0x1015442c4,0x1015442d8)]:
 e.u.emu_start(st,en,count=8)
 args.append({'setup_start':hex(st),'call_address':hex(en),'callee':'0x100fe2e60','x0_pointer':hex(e.x(0)),'x0_text':e.string(e.x(0)),'x1_pointer':hex(e.x(1)),'x1_text':e.string(e.x(1))})
assert [(x['x0_text'],x['x1_text']) for x in args]==[('smoba','UnityFramework'),('smoba','tersafe')]
out={'binary_sha256':'60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af','transform_block':b,'before':before,'call_arguments':args,'frame_call':{'function':'gdr2sae1a::bnd4sfh5','call_address':'0x101440da0','target':'0x1015429e0'},'limitations':['Only closed string transform and four/five argument-setup instructions evaluated.','Native lookup helper and operating system APIs were not executed.','Function callee meaning is inferred from caller and subsequent PID/memory/module handling.']}
(R/'stage3/game-target-proof.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8');print(json.dumps(args))
