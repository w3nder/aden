import subprocess, pefile, capstone, re
path = "/Users/wender/projetos/lineage2/C4L2OFF/C4_L2CacheD/Cached.exe"
pe = pefile.PE(path, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); tva = base + sec.VirtualAddress
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

def string_at(va):
    try:
        raw = pe.get_data(va - base, 400)
    except Exception:
        return None
    if raw[:2] == b"\x00\x00":
        return None
    if len(raw) > 2 and raw[1] == 0 and raw[3] == 0:
        end = 0
        while end + 1 < len(raw) and raw[end:end+2] != b"\x00\x00":
            end += 2
        try:
            return raw[:end].decode("utf-16-le")
        except Exception:
            return None
    end = raw.find(b"\x00")
    try:
        return raw[:end].decode("latin1")
    except Exception:
        return None

rows = subprocess.run(["python3","cached_table.py"],capture_output=True,text=True).stdout.splitlines()[1:]
table = [(int(l.split("\t")[0],16), int(l.split("\t")[1],16)) for l in rows]
ends = {}
sorted_h = sorted(h for _,h in table)
for op, h in table:
    i = sorted_h.index(h)
    ends[h] = sorted_h[i+1] if i+1 < len(sorted_h) else h + 0x600

named = 0
print("# opcode\thandler\tassinatura")
for op, h in table:
    limit = min(ends[h], h + 0x800)
    off = h - tva
    found = ""
    for ins in md.disasm(data[off:off + (limit - h)], h):
        cand = None
        if ins.mnemonic == "push" and ins.op_str.startswith("0x"):
            cand = int(ins.op_str, 16)
        elif ins.mnemonic == "mov" and ", 0x" in ins.op_str:
            try:
                cand = int(ins.op_str.split(", ")[1], 16)
            except Exception:
                cand = None
        if cand and 0x400000 < cand < 0x600000:
            s = string_at(cand)
            if s and "(" in s and ("CSocket" in s or "packet" in s):
                found = s
                break
    if found:
        named += 1
    print(f"0x{op:02x}\t0x{h:x}\t{found}")
import sys
print(f"# {named}/{len(table)} resolvidos", file=sys.stderr)
