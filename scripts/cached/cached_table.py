import sys, struct, pefile, capstone, csv
path = "/Users/wender/projetos/lineage2/C4L2OFF/C4_L2CacheD/Cached.exe"
pe = pefile.PE(path, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); va = base + sec.VirtualAddress
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
syms = {}
with open("/Users/wender/projetos/lineage2/aden/docs/evidence/symbols/Cached.tsv") as f:
    for row in csv.reader(f, delimiter="\t"):
        if len(row) >= 2:
            syms.setdefault(int(row[0],16), row[1])
needle = bytes.fromhex("b940ce5600")
found = {}
off = 0
while True:
    off = data.find(needle, off)
    if off < 0: break
    start = max(0, off-16)
    ins = list(md.disasm(data[start:off+10], va+start))
    pushes = [i for i in ins if i.mnemonic == "push"]
    if len(pushes) >= 2:
        handler = int(pushes[-2].op_str, 16)
        opcode = int(pushes[-1].op_str, 16)
        found[opcode] = handler
    off += 1
print(len(found), "handlers")
for op in sorted(found):
    h = found[op]
    print(f"0x{op:02x}\t0x{h:x}\t{syms.get(h,'')}")
