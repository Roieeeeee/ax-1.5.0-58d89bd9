from pathlib import Path
import importlib.util,json
R=Path(__file__).resolve().parents[1];s=importlib.util.spec_from_file_location('q',R/'stage2/emulate-device-report.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
out=[]
for a in [0x1008fc0a0,0x100903844,0x100906d3c,0x1009083f0,0x10090a3cc,0x10090cf90,0x10090e56c,0x100910ed0]:
 e=m.AuthEmulator();args=[e.new('SYNTHETIC_ARG_'+str(i)) for i in range(8)];q=e.run(a,args,max_insns=200000);q['captured']=e.captured;out.append(q);print(hex(a),'steps',q['steps'],'error',q['error'],'capture',json.dumps(e.captured,ensure_ascii=True))
(R/'stage2/auth-wrapper-probes.json').write_text(json.dumps(out,ensure_ascii=False,indent=2,default=str),encoding='utf8')
