import struct, pefile, capstone, sys
path = "/Users/wender/projetos/lineage2/C4L2OFF/C4_L2CacheD/Cached.exe"
pe = pefile.PE(path, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); va = base + sec.VirtualAddress
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
lo, hi = int(sys.argv[1],16), int(sys.argv[2],16)
targets = {0x467370:"Send", 0x43f070:"Assemble", 0x43f450:"Disassemble"}
def text(v, n=120):
    try: raw = pe.get_data(v-base, n)
    except Exception: return None
    e = raw.find(b"\x00")
    if e < 0 or e > 60: return None
    try: return raw[:e].decode("ascii")
    except Exception: return None
pending = []
for ins in md.disasm(data[lo-va:hi-va], lo):
    if ins.mnemonic == "push":
        pending.append(ins.op_str)
        if len(pending) > 24: pending.pop(0)
    elif ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        t = int(ins.op_str,16)
        if t in targets:
            args = []
            for a in reversed(pending):
                s = None
                if a.startswith("0x"):
                    v = int(a,16)
                    if 0x400000 < v < 0x600000:
                        s = text(v)
                args.append(f"{a}{'='+repr(s) if s else ''}")
            print(f"{ins.address:#x} {targets[t]}  args(topo primeiro): {', '.join(args[:10])}")
        pending = []
