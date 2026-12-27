"""Read LC_DYLD_CHAINED_FIXUPS imports without executing the target.
Supported: little-endian 64-bit Mach-O, fixups v0, imports formats 1/2/3,
uncompressed symbols (symbols_format=0). Does not decode chained pointers.
"""
import struct

def read_chained_imports(data: bytes) -> dict:
    if len(data)<32 or struct.unpack_from('<I',data)[0]!=0xfeedfacf:
        raise ValueError('Expected little-endian 64-bit Mach-O')
    commands=[]; libraries=[]; at=32
    ncmds,sizeofcmds=struct.unpack_from('<II',data,16)
    if 32+sizeofcmds>len(data): raise ValueError('Load commands exceed input')
    fixups=None
    for _ in range(ncmds):
        cmd,size=struct.unpack_from('<II',data,at)
        if size<8 or at+size>32+sizeofcmds: raise ValueError('Invalid load command')
        if cmd in (0xc,0x80000018,0x8000001f,0x80000023):
            nameoff=struct.unpack_from('<I',data,at+8)[0]
            if nameoff>=size: raise ValueError('Invalid dylib name offset')
            name=data[at+nameoff:at+size].split(b'\0',1)[0].decode('utf-8',errors='replace')
            libraries.append(name)
        if cmd==0x80000034: fixups=struct.unpack_from('<II',data,at+8)
        at+=size
    if fixups is None:return {'header':None,'libraries':libraries,'imports':[]}
    base,size=fixups
    if base+size>len(data) or size<28:raise ValueError('Fixups exceed input')
    version,starts,imp,symbols,count,fmt,symfmt=struct.unpack_from('<7I',data,base)
    if version!=0 or symfmt!=0:raise ValueError('Unsupported fixups header/symbol compression')
    stride={1:4,2:8,3:16}.get(fmt)
    if stride is None:raise ValueError('Unsupported import format')
    if imp+count*stride>size or symbols>=size:raise ValueError('Import bounds invalid')
    entries=[]
    for index in range(count):
        entry=base+imp+index*stride
        addend=0
        if fmt in (1,2):
            bits=struct.unpack_from('<I',data,entry)[0]
            ordinal=bits&255;weak=bool(bits&256);nameoff=bits>>9
            if fmt==2:addend=struct.unpack_from('<i',data,entry+4)[0]
        else:
            bits,addend=struct.unpack_from('<Qq',data,entry)
            ordinal=bits&65535;weak=bool(bits&(1<<16));nameoff=bits>>32
        no=base+symbols+nameoff
        if no>=base+size:raise ValueError('Import name exceeds fixups')
        end=data.find(b'\0',no,base+size)
        if end<0:raise ValueError('Unterminated import name')
        name=data[no:end].decode('utf-8',errors='replace')
        entries.append({'index':index,'name':name,'import_file_offset':entry,'string_file_offset':no,'library_ordinal':ordinal,'library':libraries[ordinal-1] if 1<=ordinal<=len(libraries) else None,'weak':weak,'addend':addend})
    return {'header':{'file_offset':base,'size':size,'version':version,'starts_offset':starts,'imports_offset':imp,'symbols_offset':symbols,'imports_count':count,'imports_format':fmt,'symbols_format':symfmt},'libraries':libraries,'imports':entries}
