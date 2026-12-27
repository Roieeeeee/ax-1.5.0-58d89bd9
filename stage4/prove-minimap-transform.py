"""Synthetic isolated tests of the packaged no-import coordinate helper."""
from pathlib import Path
import importlib.util,json,struct,math
R=Path(__file__).resolve().parent.parent
s=importlib.util.spec_from_file_location('emu',R/'stage2/emulate-helper.py');m=importlib.util.module_from_spec(s);s.loader.exec_module(m)
def bits(v):return struct.unpack('<I',struct.pack('<f',v))[0]
def number(v):return struct.unpack('<f',struct.pack('<I',v))[0]
results=[]
for values in [(20.,200.,0.,0.,1.),(20.,200.,55.4,55.15,1.),(20.,200.,55.4,55.15,-1.)]:
 e=m.Emulator();frame=e.alloc(256);view=e.alloc(32);e.u.mem_write(view,struct.pack('<QQ',frame,1));e.u.mem_write(frame+0x50,struct.pack('<f',values[4]));e.u.mem_write(frame+0x30,struct.pack('<Q',1))
 for i,v in enumerate(values[:4]):e.u.reg_write(getattr(m,'UC_ARM64_REG_S'+str(i)),bits(v))
 out=e.run(0x1014b3d68,[view]);actual=[number(e.u.reg_read(m.UC_ARM64_REG_S0)),number(e.u.reg_read(m.UC_ARM64_REG_S1))]
 sign=1 if values[4]>0 else -1;half=values[1]*.5;expected=[values[0]+half+sign*values[2]*half/55.400001525878906,half+sign*values[3]*half/-55.150001525878906]
 print(json.dumps({'error':out['error'],'pc':out['pc'],'actual':actual,'expected':expected,'events':out['events']}));assert out['error'] is None and not out['events'] and all(abs(a-b)<.001 for a,b in zip(actual,expected))
 results.append({'inputs_s0_s1_s2_s3_and_frame50':values,'output_s0_s1':actual,'formula_expected':expected,'instructions':out['steps'],'external_api_calls':0})
result={'function':'0x1014b3d68','arithmetic_range':'0x1014b4308..0x1014b434c','formula':'h=s1/2; dir=frame.float[0x50]>0?+1:-1; out.x=s0+h+dir*s2*h/55.4000015; out.y=h+dir*s3*h/(-55.1500015)','cases':results,'limits':['Synthetic helper-only emulation, not live game data.','Mapping helper role inferred from caller/context; exact world coordinate field and state meaning unverified.','No claim that the same formula is the main-screen 3D projection.']}
(R/'stage4/minimap-coordinate-proof.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8');print(json.dumps(results))
