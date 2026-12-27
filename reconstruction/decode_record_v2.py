"""Recovered constant-record format from AX Pro 1.5.0, not application source.
Pure offline decoding. Pass bytes from the original file, not a live process.
"""
import hashlib,hmac,argparse,json
from pathlib import Path
from Crypto.Cipher import AES
from Crypto.Util.Padding import unpad

def decode_record(record:bytes)->bytes:
    if len(record)<129 or (len(record)-113)%16 or record[0]!=2:
        raise ValueError('not a supported version-2 constant record')
    key=bytes(a^b for a,b in zip(record[1:33],record[33:65]))
    mac_key=hmac.new(key,b'M',hashlib.sha256).digest()
    expected=hmac.new(mac_key,record[:-32],hashlib.sha256).digest()
    if not hmac.compare_digest(expected,record[-32:]):
        raise ValueError('HMAC mismatch')
    return unpad(AES.new(key,AES.MODE_CBC,record[65:81]).decrypt(record[81:-32]),16)

if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('file',type=Path)
    parser.add_argument('--offset',type=lambda v:int(v,0),required=True)
    parser.add_argument('--length',type=lambda v:int(v,0),required=True)
    args=parser.parse_args()
    with args.file.open('rb') as f:f.seek(args.offset);record=f.read(args.length)
    result=decode_record(record)
    try:text=result.decode('utf-8')
    except UnicodeDecodeError:text=None
    print(json.dumps({'text':text,'hex':result.hex()},ensure_ascii=True))
