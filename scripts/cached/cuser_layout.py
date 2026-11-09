import pefile, capstone, re, struct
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

# acha todo "push <sigptr>" cuja string e assinatura de CUser::Get*/Set*
hits = {}
off = 0
while True:
    off = data.find(b"\x68", off)   # push imm32
    if off < 0 or off + 5 > len(data): break
    v = struct.unpack_from("<I", data, off+1)[0]
    if 0x400000 < v < 0x600000:
        s = wtext(v)
        if s and "CUser::" in s:
            # procura a leitura de membro na mesma funcao, a frente
            start = va + off
            member = None; size = 4
            for ins in md.disasm(data[off:off+0x160], start):
                m = re.search(r"\[esi \+ (0x[0-9a-f]+)\]", ins.op_str) or re.search(r"\[ecx \+ (0x[0-9a-f]+)\]", ins.op_str)
                if m and ins.mnemonic in ("mov","fld","movq","movsd"):
                    member = int(m.group(1), 16)
                    size = 8 if "qword" in ins.op_str else 4
                    break
                if ins.mnemonic == "ret":
                    break
            if member is not None:
                hits.setdefault(member, set()).add((s, size))
    off += 1
for m in sorted(hits):
    for s, size in sorted(hits[m]):
        print(f"{m:#06x}\t{size}\t{s}")
