import pefile, capstone, sys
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
def wide(va):
    d=rd(va,400); out=bytearray()
    for i in range(0,len(d)-1,2):
        if d[i:i+2]==b'\x00\x00': break
        out+=d[i:i+1]
    try: return out.decode('ascii')
    except Exception: return None
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); md.detail=True
for a in sys.argv[1:]:
    addr=int(a,16); name=None
    for ins in md.disasm(data[addr-va0:addr-va0+0xa0], addr):
        if ins.mnemonic=='lea':
            for o in ins.operands:
                if o.type==capstone.x86.X86_OP_MEM and o.mem.base==capstone.x86.X86_REG_RIP:
                    s=wide(ins.address+ins.size+o.mem.disp)
                    if s and len(s)>5 and ('(' in s or '::' in s or s[0].isupper()): name=s; break
        if name: break
    print(f"{addr:#x}  {name}")
