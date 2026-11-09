#!/usr/bin/env python3
"""Dump completo de uma chamada: TODOS os argumentos e TODOS os formatos da funcao.

Existe porque ler so o registrador que me chamou a atencao ja me custou tres erros:
o SendItemList tem quatro parametros e eu olhei um, o SendItemList tem cinco formatos de
registro e eu olhei um, o handler do CacheD manda de dentro de um helper e eu varri so o
handler. A ferramenta nao tem preguica.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/l2_call.py <entrada_hex> <call_hex>
  ADEN_SERVER_DIR=... python3 scripts/l2_call.py <entrada_hex> --formats
  ADEN_SERVER_DIR=... python3 scripts/l2_call.py <entrada_hex> --calls
"""
import os
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import capstone  # noqa: E402

import l2img  # noqa: E402

ARG_REGS = ["rcx", "rdx", "r8", "r9"]
ARG_ALIASES = {
    "rcx": ["rcx", "ecx", "cl"],
    "rdx": ["rdx", "edx", "dl"],
    "r8": ["r8", "r8d", "r8b"],
    "r9": ["r9", "r9d", "r9b"],
}


def find_entry(img, target, back=0x3000):
    """Entrada real da funcao que contem `target`: o primeiro candidato cujo CFG o alcanca.

    Existe porque a tabela de simbolos atribui pelo simbolo anterior mais proximo, e isso
    erra quando a funcao nao tem simbolo proprio. Confiar no nome ja me fez ler a funcao
    errada uma vez.
    """
    off = target - img.text_va
    pad = None
    for i in range(off - 1, max(0, off - back), -1):
        if img.text[i] == 0xCC and img.text[i - 1] == 0xCC:
            pad = i
            break
    if pad is not None:
        j = pad
        while j < off and img.text[j] in (0xCC, 0x90):
            j += 1
        cand = img.text_va + j
        if target in img.blocks(cand, cap=30000):
            return cand
    for start in range(target - back, target):
        ins = img.one(start)
        if ins is None:
            continue
        if ins.mnemonic in ("mov", "sub", "push") and target in img.blocks(start, cap=30000):
            return start
    return None


def image():
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    return l2img.Image(Path(root) / "C4_L2Server" / "L2Server.exe")


def defs_before(seen, order, at, names):
    for a in reversed([x for x in order if x < at]):
        ins = seen[a]
        if "," not in ins.op_str:
            continue
        dst = ins.op_str.split(",")[0].strip()
        if dst in names:
            return a, f"{ins.mnemonic} {ins.op_str}"
    return None, None


def string_at(img, ins):
    for o in ins.operands:
        if o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
            va = ins.address + ins.size + o.mem.disp
            return img.cstring(va) or img.wide(va)
    return None


def main():
    if len(sys.argv) < 3:
        sys.exit(__doc__)
    img = image()
    entry = int(sys.argv[1], 16)
    if entry == 0:
        target = int(sys.argv[2], 16)
        entry = find_entry(img, target)
        if entry is None:
            sys.exit(f"nao achei a entrada que contem {target:#x}")
        print(f"entrada real que contem {target:#x}: {entry:#x}")
    seen = img.blocks(entry)
    order = sorted(seen)

    if sys.argv[2] == "--formats":
        print(f"formatos referenciados em {entry:#x}:")
        found = {}
        for a in order:
            text = string_at(img, seen[a])
            if text and text and set(text) <= set("cdhfSsb"):
                found.setdefault(text, []).append(a)
        for text, where in sorted(found.items(), key=lambda kv: -len(kv[1])):
            print(f"  {text!r:24} em {', '.join(hex(w) for w in where)}")
        if not found:
            print("  nenhum")
        return

    if sys.argv[2] == "--calls":
        print(f"chamadas em {entry:#x}:")
        for a in order:
            ins = seen[a]
            if ins.mnemonic == "call":
                print(f"  {a:#x}  call {ins.op_str}")
        return

    call = int(sys.argv[2], 16)
    if call not in seen:
        print(f"aviso: {call:#x} nao esta no CFG de {entry:#x}")
    print(f"chamada em {call:#x}, dentro de {entry:#x}")
    print()
    print("argumentos em registrador:")
    for reg in ARG_REGS:
        at, text = defs_before(seen, order, call, ARG_ALIASES[reg])
        if text is None:
            print(f"  {reg:4} = (nao definido neste CFG antes da chamada)")
            continue
        extra = ""
        s = string_at(img, seen[at])
        if s:
            extra = f"   -> {s!r}"
        print(f"  {reg:4} = {text:44} @{at:#x}{extra}")
    print()
    print("argumentos na pilha (arg5 em diante):")
    any_stack = False
    for n in range(5, 140):
        slot = 0x20 + 8 * (n - 5)
        at = None
        src = None
        for a in reversed([x for x in order if x < call]):
            ins = seen[a]
            m = re.match(
                r"(?:dword|qword|xmmword) ptr \[rsp \+ (0x[0-9a-f]+)\], (\S+)$", ins.op_str
            )
            if m and int(m.group(1), 16) == slot:
                at, src = a, f"{ins.mnemonic} {ins.op_str}"
                break
        if src is None:
            continue
        any_stack = True
        print(f"  arg{n:<3} [rsp+{slot:#x}] = {src:44} @{at:#x}")
    if not any_stack:
        print("  nenhum")


if __name__ == "__main__":
    main()
