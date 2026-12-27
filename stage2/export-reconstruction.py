"""Export recovered constants and suggested semantic labels without patching IPA."""
from pathlib import Path
import json,csv,hashlib
R=Path(__file__).resolve().parent.parent;O=R/'reconstruction';O.mkdir(exist_ok=True)
B=(R/'extracted/Payload/Tips.app/Tips').read_bytes();overlay={};sources={};conflicts=[]
def walk(x,source):
 if isinstance(x,dict):
  if 'before_hex' in x and 'after_hex' in x and ('address' in x or 'region_start' in x):
   a=int(x.get('address',x.get('region_start')),16);old=bytes.fromhex(x['before_hex']);new=bytes.fromhex(x['after_hex']);offset=a-0x100000000
   if B[offset:offset+len(old)]!=old:raise ValueError('original-byte mismatch '+hex(a))
   assert len(old)==len(new)
   for i,(u,v) in enumerate(zip(old,new)):
    if a+i in overlay and overlay[a+i]!=v:conflicts.append(hex(a+i))
    overlay[a+i]=v;sources.setdefault(a+i,set()).add(source)
  for v in x.values():walk(v,source)
 elif isinstance(x,list):
  for v in x:walk(v,source)
for name in ['ui-inline-recovered.json','render-helper-inline-recovered.json','menu-option-keys.json']:
 walk(json.loads((R/'stage2'/name).read_text(encoding='utf-8')),name)
assert not conflicts,conflicts[:5]
cat=json.loads((R/'stage2/all-nsconstantstrings.json').read_text(encoding='utf-8'));inline=[]
for x in cat:
 a=int(x['chars'],16);n=x['length']*(2 if x['encoding']=='utf-16-le' else 1);old=B[a-0x100000000:a-0x100000000+n];new=bytes(overlay.get(a+i,v) for i,v in enumerate(old))
 if old==new or not all(a+i in overlay for i in range(n)):continue
 try:text=new.decode(x['encoding'])
 except UnicodeDecodeError:continue
 if not text or any(not c.isprintable() and c not in '\n\r\t' for c in text):continue
 inline.append({'object_address':x['object'],'character_address':x['chars'],'encoding':x['encoding'],'length':x['length'],'text':text,'evidence_files':sorted(set().union(*(sources.get(a+i,set()) for i in range(n))))})
constants=json.loads((R/'stage2/decrypted-strings.json').read_text(encoding='utf-8'))
export={'original_binary_sha256':hashlib.sha256(B).hexdigest(),'version2_records':constants['records'],'inline_constant_strings':inline,'limitations':['Static transformation results, not iOS runtime observations.','Inline export uses known constant-string pointer and length, not incidental readable runs.','Only fully covered decoded character spans are included.']}
(O/'recovered-strings.json').write_text(json.dumps(export,ensure_ascii=False,indent=2),encoding='utf-8')
labels=[
('0x100823498','AX_DecodeConstantV2_CoreA','decode-validation.json'),('0x1013b4c60','AX_DecodeConstantV2_CoreB','decode-validation.json'),
('0x1001b04a0','AX_DecodeNSString_WrapperA','decode-validation.json'),('0x1010434e8','AX_DecodeNSString_WrapperB','decode-validation.json'),
('0x101083824','AX_MainController_BuildHome','ui-reconstruction.md'),('0x1010a06d0','AX_MainController_BuildCardInput','ui-reconstruction.md'),
('0x101166734','AX_MainController_StartService','ui-reconstruction.md'),('0x1010f5d1c','AX_MainController_CheckLaunchProof','ui-reconstruction.md'),
('0x10163e2d4','AX_FloatingMenu_Init','ui-reconstruction.md'),('0x10165f710','AX_FloatingMenu_BuildDrawingOptions','ui-reconstruction.md'),
('0x101669ff8','AX_FloatingMenu_BuildAdvancedOptions','ui-reconstruction.md'),('0x101694710','AX_FloatingMenu_ApplyBoolOption','ui-reconstruction.md'),
('0x1016c3dc4','AX_FloatingMenu_SaveBool','ui-reconstruction.md'),('0x1016c4668','AX_FloatingMenu_SaveDouble','ui-reconstruction.md'),
('0x101433b28','AX_DrawView_DrawFrame','ui-reconstruction.md'),('0x10144a414','AX_DrawView_DrawBusinessObjects','ui-reconstruction.md'),
('0x1013c5984','AX_ProcessMemory_ReadByPage','system-reconstruction.md'),('0x1013c5b68','AX_ProcessMemory_WriteByPage','system-reconstruction.md'),
('0x10090e56c','AX_Request_DeviceReport','auth-reconstruction.md'),('0x100906d3c','AX_Request_ActivateCard','auth-reconstruction.md'),
('0x10090a3cc','AX_Request_RefreshCredential','auth-reconstruction.md')]
with (O/'suggested-function-names.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow(['static_address','suggested_name_not_original','evidence_in_stage2']);w.writerows(labels)
print(json.dumps({'aes_records':len(constants['records']),'typed_inline_strings':len(inline),'suggested_labels':len(labels),'conflicts':len(conflicts)}))
