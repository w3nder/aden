import pefile, capstone, re, struct, sys
f='/Users/wender/projetos/lineage2/C4L2OFF/C4_L2Server/L2Server.exe'
pe=pefile.PE(f, fast_load=True); base=pe.OPTIONAL_HEADER.ImageBase
for s in pe.sections:
    if s.Name.rstrip(b'\x00')==b'.text':
        va0=s.VirtualAddress+base; data=s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize,s.SizeOfRawData))
def rd(va,n):
    rva=va-base
    for s in pe.sections:
        if s.VirtualAddress<=rva<s.VirtualAddress+max(s.Misc_VirtualSize,s.SizeOfRawData):
            return s.get_data(rva,n)
    return b""
def cstr(va):
    d=rd(va,80); i=d.find(b"\0"); t=d[:i if i>=0 else 0]
    return t.decode('latin1','replace') if t and all(32<=c<127 for c in t) else None
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); md.detail=True
TARGET=int(sys.argv[1],16)
sites=[]
for off in range(len(data)-5):
    if data[off]==0xe8:
        rel=struct.unpack_from('<i', data, off+1)[0]
        if va0+off+5+rel==TARGET: sites.append(va0+off)
print(len(sites), "call sites")
for site in sites:
    win=list(md.disasm(data[site-0x60-(va0 - va0) if False else (site-0x60)-va0: site-va0+5], site-0x60))
    op=None; fmt=None
    for p in reversed(win):
        if p.address>=site: continue
        if op is None and p.mnemonic=='mov' and p.op_str.startswith('r8d, 0x'):
            op=int(p.op_str.split(',')[1],16)
        if op is None and p.mnemonic=='lea' and 'r8d' in p.op_str.split(',')[0]:
            op=('lea', p.op_str)
        if fmt is None and p.mnemonic=='lea' and p.op_str.startswith('rdx, [rip'):
            for o in p.operands:
                if o.type==capstone.x86.X86_OP_MEM and o.mem.base==capstone.x86.X86_REG_RIP:
                    fmt=cstr(p.address+p.size+o.mem.disp)
    print(f"{site:#x}  op={op}  fmt={fmt!r}")
