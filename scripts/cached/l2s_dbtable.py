import struct, pefile, csv, bisect
path = "/Users/wender/projetos/lineage2/C4L2OFF/C4_L2Server/L2Server.exe"
pe = pefile.PE(path, fast_load=True)
base = pe.OPTIONAL_HEADER.ImageBase
sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
data = sec.get_data(); va = base + sec.VirtualAddress
syms = {}
with open("/Users/wender/projetos/lineage2/aden/docs/evidence/symbols/L2Server.tsv") as f:
    for r in csv.reader(f, delimiter="\t"):
        if len(r) >= 2:
            syms.setdefault(int(r[0],16), r[-1])
addrs = sorted(syms)
def name_of(a):
    if a in syms: return syms[a]
    i = bisect.bisect_left(addrs, a)
    if i < len(addrs) and addrs[i] - a <= 0x200:
        return syms[addrs[i]]
    return ""
LEA = bytes.fromhex("488d05")
MOV = bytes.fromhex("488905")
found = {}
off = 0
while True:
    off = data.find(LEA, off)
    if off < 0: break
    if data[off+7:off+10] == MOV:
        handler = va + off + 7 + struct.unpack_from("<i", data, off+3)[0]
        slot = va + off + 14 + struct.unpack_from("<i", data, off+10)[0]
        if 0xbefbf0 <= slot <= 0xbefbf0 + 400*8:
            found[slot] = handler
    off += 1
print(len(found), "slots")
base_tbl = 0xbefc70
for slot in sorted(found):
    idx = (slot - base_tbl)//8
    print(f"0x{idx:02x}\t0x{found[slot]:x}\t{name_of(found[slot])}")
