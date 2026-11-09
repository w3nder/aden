import pefile, capstone, re, sys
pe = pefile.PE("/Users/wender/projetos/lineage2/C4L2OFF/C4_L2CacheD/Cached.exe", fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); va = base + sec.VirtualAddress
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

def wtext(v, n=300):
    try: raw = pe.get_data(v-base, n)
    except Exception: return None
    if len(raw) < 4 or raw[1] != 0 or raw[0] == 0: return None
    e = 0
    while e+1 < len(raw) and raw[e:e+2] != b"\x00\x00": e += 2
    try: return raw[:e].decode("utf-16-le")
    except Exception: return None

def info(addr):
    sig = None; off = None; size = 4
    for ins in md.disasm(data[addr-va:addr-va+0x160], addr):
        if ins.mnemonic == "push" and ins.op_str.startswith("0x"):
            v = int(ins.op_str, 16)
            if 0x400000 < v < 0x600000:
                s = wtext(v)
                if s and sig is None and ("(" in s or "::" in s):
                    sig = s
        if ins.mnemonic in ("mov","fld","movq","movsd") and off is None:
            m = re.search(r"\[esi \+ (0x[0-9a-f]+)\]", ins.op_str)
            if m:
                off = int(m.group(1), 16)
                size = 8 if "qword" in ins.op_str else 4
        if ins.mnemonic == "ret":
            break
    return sig, off, size

for a in sys.argv[1:]:
    sig, off, size = info(int(a, 16))
    print(f"{a}\t{off if off is None else hex(off)}\t{size}\t{sig}")
