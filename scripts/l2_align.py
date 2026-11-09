import pefile, capstone, sys
f='/Users/wender/projetos/lineage2/C4L2OFF/C4_L2Server/L2Server.exe'
pe=pefile.PE(f, fast_load=True); base=pe.OPTIONAL_HEADER.ImageBase
for s in pe.sections:
    if s.Name.rstrip(b'\x00')==b'.text':
        va0=s.VirtualAddress+base; data=s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize,s.SizeOfRawData))
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
goal=int(sys.argv[1],16); back=int(sys.argv[2],16)
for start in range(goal-back, goal):
    ok=False
    for ins in md.disasm(data[start-va0:goal-va0+5], start):
        if ins.address==goal: ok=True; break
    if ok:
        print(hex(start)); break
