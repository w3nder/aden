import pefile, capstone, csv, bisect, re, sys
f='/Users/wender/projetos/lineage2/C4L2OFF/C4_L2Server/L2Server.exe'
pe=pefile.PE(f, fast_load=True); base=pe.OPTIONAL_HEADER.ImageBase
for s in pe.sections:
    if s.Name.rstrip(b'\x00')==b'.text':
        va0=s.VirtualAddress+base; data=s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize,s.SizeOfRawData))
def rd(va,n):
    rva=va-base
    for s in pe.sections:
        if s.VirtualAddress<=rva<s.VirtualAddress+max(s.Misc_VirtualSize,s.SizeOfRawData):
            return s.get_data(rva,n)
    return b""
def wide(va):
    d=rd(va,300); out=bytearray()
    for i in range(0,len(d)-1,2):
        if d[i:i+2]==b'\x00\x00': break
        out+=d[i:i+1]
    try: return out.decode('ascii')
    except Exception: return None
syms={}
for r in csv.reader(open('/Users/wender/projetos/lineage2/aden/docs/evidence/symbols/L2Server.tsv'), delimiter='\t'):
    if len(r)>=2:
        try: syms[int(r[0],16)]=r[-1]
        except ValueError: pass
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); md.detail=True
def sig(a):
    if a in syms: return syms[a]
    for ins in md.disasm(data[a-va0:a-va0+0xa0], a):
        if ins.mnemonic=='lea':
            for o in ins.operands:
                if o.type==capstone.x86.X86_OP_MEM and o.mem.base==capstone.x86.X86_REG_RIP:
                    s=wide(ins.address+ins.size+o.mem.disp)
                    if s and len(s)>4 and ('(' in s or '::' in s): return s
        if ins.mnemonic=='ret': break
    body=[]
    for ins in md.disasm(data[a-va0:a-va0+0x30], a):
        body.append(f"{ins.mnemonic} {ins.op_str}")
        if ins.mnemonic=='ret': break
    return "{" + "; ".join(body[:3]) + "}"

entry, send = int(sys.argv[1],16), int(sys.argv[2],16)
# linear sweep pelo alinhamento correto do CFG
COND=set("je jne jz jnz jl jle jg jge jb jbe ja jae js jns jo jno jp jnp".split())
seen={}; todo=[entry]
while todo:
    a=todo.pop()
    if a in seen: continue
    try: ins=next(md.disasm(data[a-va0:a-va0+0x40], a))
    except StopIteration: continue
    seen[a]=ins
    if ins.mnemonic=='ret' or ins.mnemonic.startswith('int'): continue
    if ins.mnemonic=='jmp':
        if ins.op_str.startswith('0x'): todo.append(int(ins.op_str,16))
        continue
    if ins.mnemonic in COND:
        todo.append(ins.address+ins.size)
        if ins.op_str.startswith('0x'): todo.append(int(ins.op_str,16))
        continue
    todo.append(ins.address+ins.size)
order=sorted(seen)
idx={a:i for i,a in enumerate(order)}
REG=re.compile(r"^(?:[re][a-z]{2}|r\d+[db]?|xmm\d+)$")

def defs_before(i, reg):
    for j in range(i-1, -1, -1):
        ins=seen[order[j]]
        if ins.mnemonic=='call' and reg in ('eax','rax','xmm0'):
            return ('call', ins.op_str, order[j])
        if ',' not in ins.op_str: continue
        dst=ins.op_str.split(',')[0].strip()
        if dst==reg or (reg.startswith('r') and dst==reg.rstrip('d')) or (dst.startswith('r') and dst.rstrip('d')==reg.rstrip('d')):
            return (ins.mnemonic, ins.op_str, order[j])
    return None

def slot_write_before(i, slot):
    for j in range(i-1, -1, -1):
        ins=seen[order[j]]
        m=re.match(r"(?:dword|qword|xmmword) ptr \[rsp \+ (0x[0-9a-f]+)\], (\S+)$", ins.op_str)
        if m and int(m.group(1),16)==slot and ins.mnemonic in ('mov','movsd','movlpd','movdqa'):
            return (j, m.group(2))
    return None

def explain(i, src, depth=0):
    if depth>4: return src
    if not REG.match(src):
        return src
    d=defs_before(i, src)
    if not d: return src
    mn, ops, at = d
    if mn=='call':
        try: return f"{sig(int(ops,16))}"
        except Exception: return f"call {ops}"
    m=re.match(r"\S+, (?:dword|qword) ptr \[rsp \+ (0x[0-9a-f]+)\]$", ops)
    if m:
        slot=int(m.group(1),16)
        w=slot_write_before(idx[at], slot)
        if w: return explain(w[0], w[1], depth+1)
        return f"frame{slot:#x}"
    m=re.match(r"\S+, (?:dword|qword|byte|word) ptr \[(\w+) \+ (0x[0-9a-f]+)\]$", ops)
    if m: return f"[{m.group(1)}+{m.group(2)}]"
    m=re.match(r"\S+, (\S+)$", ops)
    if m and REG.match(m.group(1)): return explain(idx[at], m.group(1), depth+1)
    return ops

sendi=None
for i,a in enumerate(order):
    if a>=send: sendi=i; break
for n in range(3, 124):
    slot = 0x20 + 8*(n-3)
    w=slot_write_before(sendi, slot)
    if not w:
        print(f"arg{n:<4} slot {slot:#5x}  --"); continue
    j, src = w
    print(f"arg{n:<4} slot {slot:#5x}  {explain(j, src)}")
