import sys, pefile, capstone
path, start, end = sys.argv[1], int(sys.argv[2],16), int(sys.argv[3],16)
pe = pefile.PE(path, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
is64 = pe.FILE_HEADER.Machine == 0x8664
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64 if is64 else capstone.CS_MODE_32)
md.detail = False
def rd(va, n):
    rva = va - base
    for s in pe.sections:
        if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData):
            off = rva - s.VirtualAddress
            return s.get_data(s.VirtualAddress + off, n)
    return b""
def cstr(va, wide=False):
    d = rd(va, 400)
    if not d: return None
    if wide:
        out=bytearray()
        for i in range(0,len(d)-1,2):
            if d[i]==0 and d[i+1]==0: break
            out+=d[i:i+1]
        return out.decode("latin1","replace")
    i = d.find(b"\0")
    return d[:i if i>=0 else 0].decode("latin1","replace")
data = rd(start, end-start)
for ins in md.disasm(data, start):
    note = ""
    for tok in ins.op_str.replace(",", " ").replace("[", " ").replace("]", " ").split():
        if tok.startswith("0x") and len(tok) >= 6:
            try: v = int(tok, 16)
            except: continue
            s = cstr(v)
            if s and len(s) >= 2 and all(32 <= ord(c) < 127 for c in s):
                note = f"   ; \"{s[:90]}\""
    print(f"{ins.address:#x}  {ins.mnemonic:<7} {ins.op_str}{note}")
