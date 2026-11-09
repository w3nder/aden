import subprocess, struct, pefile, capstone, sys
path = "/Users/wender/projetos/lineage2/C4L2OFF/C4_L2CacheD/Cached.exe"
pe = pefile.PE(path, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); tva = base + sec.VirtualAddress
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
DIS, SEND, ASM = 0x43f450, 0x467370, 0x43f070
FMT = set("chdsSbf")

def fmt_at(va):
    try:
        raw = pe.get_data(va - base, 80)
    except Exception:
        return None
    end = raw.find(b"\x00")
    if end <= 0 or end > 48:
        return None
    try:
        s = raw[:end].decode("ascii")
    except Exception:
        return None
    return s if s and set(s) <= FMT else None

rows = subprocess.run(["python3","cached_sig.py"],capture_output=True,text=True).stdout.splitlines()[1:]
table = []
for l in rows:
    p = l.split("\t")
    table.append((int(p[0],16), int(p[1],16), p[2]))
sorted_h = sorted(h for _,h,_ in table)
print("opcode\thandler\tnome\trequest\treplies")
for op, h, sig in table:
    i = sorted_h.index(h)
    end = sorted_h[i+1] if i+1 < len(sorted_h) else h + 0x1000
    end = min(end, h + 0x4000)
    off = h - tva
    pending = []
    reqs, reps, asms = [], [], []
    for ins in md.disasm(data[off:off + (end - h)], h):
        if ins.mnemonic == "push" and ins.op_str.startswith("0x"):
            v = int(ins.op_str, 16)
            f = fmt_at(v) if 0x400000 < v < 0x600000 else None
            pending.append(f)
            if len(pending) > 12:
                pending.pop(0)
        elif ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            target = int(ins.op_str, 16)
            cands = [f for f in pending if f]
            if target == DIS and cands:
                reqs.append(cands[-1])
            elif target == SEND and cands:
                reps.append(cands[-1])
            elif target == ASM and cands:
                asms.append(cands[-1])
            pending = []
    name = sig.replace("static bool ","").replace("bool ","").split("(")[0]
    print(f"0x{op:02x}\t0x{h:x}\t{name}\t{','.join(reqs)}\t{','.join(dict.fromkeys(reps+asms))}")
