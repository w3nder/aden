import pefile, capstone, re
pe = pefile.PE("/Users/wender/projetos/lineage2/C4L2OFF/C4_L2CacheD/Cached.exe", fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); va = base + sec.VirtualAddress
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
FMT = "SdSddddddddddffddddddddddddddddddddddddddddddddddddddddddddddddffdddc"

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
    for ins in md.disasm(data[addr-va:addr-va+0x180], addr):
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

CALL = 0x498ae1
events = []
for ins in md.disasm(data[0x498100-va:CALL+5-va], 0x498100):
    if ins.mnemonic == "push":
        events.append(("push", ins.address, ins.op_str))
    elif ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        events.append(("call", ins.address, int(ins.op_str, 16)))
args = []
i = len(events) - 1 - 1
while i >= 0 and len(args) < len(FMT) + 3:
    kind, addr, val = events[i]
    if kind == "push":
        prev = events[i-1] if i > 0 else None
        if prev and prev[0] == "call" and val in ("eax", "edx", "ecx"):
            args.append(("getter", prev[2])); i -= 2; continue
        args.append(("push", val)); i -= 1; continue
    args.append(("getter", val)); i -= 1
print("campo\ttipo\tfonte\toffset\tgetter")
for n, (kind, val) in enumerate(args):
    if n < 3:
        continue
    k = n - 3
    t = FMT[k] if k < len(FMT) else "?"
    if kind == "getter":
        sig, off, size = info(val)
        src = sig or f"sub_{val:x}"
        print(f"{k+1}\t{t}\t{src}\t{'' if off is None else hex(off)}\t{val:#x}")
    else:
        print(f"{k+1}\t{t}\tliteral {val}\t\t")
