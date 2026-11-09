"""Rastreia esp num trecho x86 e normaliza todo [esp+X] para um offset fixo.

Serve para casar os ponteiros de saida de um `Disassemble` com os argumentos de uma
chamada mais adiante: os dois lados falam do mesmo quadro de pilha, mas com esp
deslocado por cada push no meio.

Uso: stack_args.py <bin> <inicio_hex> <fim_hex> [--calls 0xA,0xB]
"""

import argparse
import os
import re
import sys

import capstone
import pefile

BINS = {
    "Cached": "C4_L2CacheD/Cached.exe",
    "L2AuthD": "C4_L2AuthD/L2AuthD.exe",
    "L2Server": "C4_L2Server/L2Server.exe",
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--bin", default="Cached")
    ap.add_argument("start")
    ap.add_argument("end")
    ap.add_argument("--calls", default="")
    args = ap.parse_args()
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    pe = pefile.PE(os.path.join(root, BINS[args.bin]), fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    sec = [s for s in pe.sections if s.Name.rstrip(b"\x00") == b".text"][0]
    data = sec.get_data()
    va = base + sec.VirtualAddress
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    watch = {int(c, 16) for c in args.calls.split(",") if c.strip()}

    lo, hi = int(args.start, 16), int(args.end, 16)
    esp = 0
    regs = {}
    pending = []
    for ins in md.disasm(data[lo - va : hi - va], lo):
        text = f"{ins.mnemonic} {ins.op_str}"
        m = re.search(r"\[esp \+ (0x[0-9a-f]+)\]", ins.op_str)
        slot = esp + int(m.group(1), 16) if m else None
        if ins.mnemonic in ("mov", "lea", "fld", "movsd") and slot is not None:
            dest = ins.op_str.split(",")[0].strip()
            size = 8 if ("qword" in ins.op_str or ins.mnemonic == "fld") else 4
            kind = "ptr" if ins.mnemonic == "lea" else "val"
            regs[dest if ins.mnemonic != "fld" else "st0"] = (slot, size, kind)
            print(f"{ins.address:#x}  {text:44} -> frame+{slot:#x} ({size}b, {kind})")
            continue
        if ins.mnemonic == "push":
            src = regs.get(ins.op_str)
            label = (
                f"frame+{src[0]:#x} ({src[1]}b, {src[2]})"
                if src
                else f"literal {ins.op_str}"
            )
            pending.append(label)
            esp -= 4
            print(f"{ins.address:#x}  {text:44} arg<- {label}")
            continue
        if ins.mnemonic == "sub" and ins.op_str.startswith("esp,"):
            esp -= int(ins.op_str.split(",")[1].strip(), 16)
            print(f"{ins.address:#x}  {text:44} esp -= ...")
            continue
        if ins.mnemonic == "add" and ins.op_str.startswith("esp,"):
            esp += int(ins.op_str.split(",")[1].strip(), 16)
            pending.clear()
            print(f"{ins.address:#x}  {text:44} esp += ... (quadro limpo)")
            continue
        if ins.mnemonic == "fstp" and slot is not None:
            src = regs.get("st0")
            label = f"frame+{src[0]:#x} (8b, val)" if src else "st0"
            print(f"{ins.address:#x}  {text:44} slot {slot:#x} <- {label}")
            pending.append(f"@{slot:#x}={label}")
            continue
        if ins.mnemonic == "call":
            target = int(ins.op_str, 16) if ins.op_str.startswith("0x") else None
            if not watch or target in watch:
                print(f"\n=== call {ins.op_str} com {len(pending)} empilhados ===")
                for i, label in enumerate(reversed(pending), 1):
                    print(f"  arg {i:2d}  {label}")
                print()
            pending.clear()
            regs.clear()
            continue
        if ins.mnemonic in ("xor",) and ins.op_str in ("esi, esi", "edi, edi", "ebx, ebx"):
            regs[ins.op_str.split(",")[0]] = (0, 4, "zero")
            print(f"{ins.address:#x}  {text:44} (registro zerado)")


if __name__ == "__main__":
    main()
