from pathlib import Path
import importlib.util,json
r=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');s=importlib.util.spec_from_file_location('e',r/'stage2/emulate-helper.py');e=importlib.util.module_from_spec(s);s.loader.exec_module(e)
res=[]
for fn,arg,n in [(0x1009009a4,0x1018e3f9b,145),(0x100a136f4,0x1018e5a0d,145)]:
 q=e.Emulator().run(fn,[arg,n]);res.append(q);print(hex(fn),q['error'],q['value'])
(r/'stage2/auth-decoder-probes.json').write_text(json.dumps(res,ensure_ascii=False,indent=2),encoding='utf8')
