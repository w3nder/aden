import pefile, capstone, sys
f='/Users/wender/projetos/lineage2/C4L2OFF/C4_L2Server/L2Server.exe'
pe=pefile.PE(f, fast_load=True); base=pe.OPTIONAL_HEADER.ImageBase
for s in pe.sections:
    if s.Name.rstrip(b'\x00')==b'.text':
        va0=s.VirtualAddress+base; data=s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize,s.SizeOfRawData))
md=capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64); md.detail=True
entry=int(sys.argv[1],16)
target=int(sys.argv[2],16) if len(sys.argv)>2 else None
seen={}
pred={}
todo=[entry]
COND=set("je jne jz jnz jl jle jg jge jb jbe ja jae js jns jo jno jp jnp".split())
while todo:
    a=todo.pop()
    if a in seen: continue
    try: block=data[a-va0:a-va0+0x40]
    except Exception: continue
    gen=md.disasm(block, a)
    try: ins=next(gen)
    except StopIteration: continue
    seen[a]=f"{ins.mnemonic} {ins.op_str}"
    nxt=[]
    if ins.mnemonic=='ret' or ins.mnemonic.startswith('int'):
        nxt=[]
    elif ins.mnemonic=='jmp':
        if ins.op_str.startswith('0x'): nxt=[int(ins.op_str,16)]
    elif ins.mnemonic in COND:
        nxt=[ins.address+ins.size]
        if ins.op_str.startswith('0x'): nxt.append(int(ins.op_str,16))
    else:
        nxt=[ins.address+ins.size]
    for n in nxt:
        pred.setdefault(n, []).append((a, seen[a]))
        todo.append(n)
print(len(seen), "instrucoes alcancaveis")
if target is not None:
    print(f"alcancavel {target:#x}:", target in seen)
    chain=[]; cur=target; guard=0
    while cur in pred and guard < 40:
        p=pred[cur][0]; chain.append((cur,p)); cur=p[0]; guard+=1
    for t,(p,txt) in chain[:12]:
        print(f"  {t:#x} <- {p:#x}  {txt}")
