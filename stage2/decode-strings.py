"""Decode sample format 2 records. HMAC checked before decrypt; no target execution."""
from pathlib import Path
import sys,json,hmac,hashlib
R=Path(__file__).resolve().parent.parent;sys.path.insert(0,str(R/'python-deps'))
from Crypto.Cipher import AES
from Crypto.Util.Padding import unpad
B=(R/'extracted/Payload/Tips.app/Tips').read_bytes()
J=json.loads((R/'static-triage.json').read_text(encoding='utf-8'))
records=[];attempts=0;scanned_bytes=0
for sec in J['sections']:
 if not sec['offset'] or sec['section'] in ('__text','__auth_stubs','__objc_stubs','__gcc_except_tab','__unwind_info','__eh_frame'):continue
 start=sec['offset'];end=start+sec['size'];o=start;scanned_bytes+=sec['size']
 while o+129<=end:
  if B[o]!=2 or len(set(B[o+1:o+65]))<30 or B[o+1:o+65].count(0)>3:o+=1;continue
  key=bytes(x^y for x,y in zip(B[o+1:o+33],B[o+33:o+65]));mk=hmac.new(key,b'M',hashlib.sha256).digest();hm=hmac.new(mk,digestmod=hashlib.sha256);hm.update(B[o:o+81]);found=False
  for n in range(129,min(end-o,16384)+1,16):
   attempts+=1;hm.update(B[o+n-48:o+n-32])
   if not hmac.compare_digest(hm.digest(),B[o+n-32:o+n]):continue
   data=B[o:o+n];plain=unpad(AES.new(key,AES.MODE_CBC,data[65:81]).decrypt(data[81:-32]),16)
   try:text=plain.decode('utf8')
   except UnicodeDecodeError:text=None
   records.append({'file_offset':hex(o),'address':hex(0x100000000+o),'record_length':n,'record_sha256':hashlib.sha256(data).hexdigest(),'hmac_valid':True,'plaintext_bytes':len(plain),'text':text,'plaintext_hex':plain.hex() if text is None else None})
   o+=n;found=True;break
  if not found:o+=1
out={'format':2,'key_derivation':'record[1:33] XOR record[33:65]','mac_key_derivation':'HMAC-SHA256(key, ASCII M)','mac':'HMAC-SHA256(mac_key, record[:-32])','cipher':'AES-256-CBC, PKCS#7','iv':'record[65:81]','ciphertext':'record[81:-32]','coverage':'file-backed non-code sections; entropy filter on 64-byte header; bounded record length <=16384','records':records,'candidate_lengths_checked':attempts}
(R/'stage2/decrypted-strings.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8')
(R/'stage2/decrypted-strings.tsv').write_text('\n'.join(f"{x['file_offset']}\t{x['record_length']}\t{json.dumps(x['text'],ensure_ascii=False)}" for x in records),encoding='utf-8')
print(json.dumps({'records':len(records),'bytes':sum(x['record_length'] for x in records),'scanned_section_bytes':scanned_bytes,'sample':records[:2]},ensure_ascii=True,indent=2))
