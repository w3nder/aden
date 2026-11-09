#!/usr/bin/env python3
"""Mostra o nucleo de calculo de uma funcao, sem o ruido do L2_GUARD.

Toda funcao do L2Server comeca e termina com a mesma dezena de instrucoes de pilha de
guarda (TLS em gs:[0x58], contador em 0x1179d70, tabela em 0x115e7f0). Isso enterra a
formula no meio do ruido e me fez ler pela metade antes. Aqui some, e cada referencia
rip-relativa vem anotada com o double que ela carrega.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/l2_body.py <inicio_hex> [fim_hex]
  ADEN_SERVER_DIR=... python3 scripts/l2_body.py --at <endereco_dentro_da_funcao>
  ADEN_SERVER_DIR=... python3 scripts/l2_body.py <inicio> --raw     (sem filtro)
"""
import argparse
import os
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import capstone  # noqa: E402

import l2img  # noqa: E402
from l2_call import find_entry  # noqa: E402

NOISE = re.compile(
    r"gs:\[|rbp \+ r[a-z0-9]+ \* 4|r1[0-9] \+ r[a-z0-9]+ \* 4|0x1179d70|0x115e7f0"
    r"|rip \+ 0xb6b[0-9a-f]{3}|0x4c158|movsxd|imul +r[a-z0-9]+, r[a-z0-9]+, 0x3e8"
    r"|call +0x401500|^dec +dword|^nop|^int3"
)
SAVE = re.compile(r"^mov +(?:qword ptr \[rsp \+ 0x[0-9a-f]+\], (?:rbx|rbp|rsi|rdi|r1[0-9])"
                  r"|(?:rbx|rbp|rsi|rdi|r1[0-9]), qword ptr \[rsp \+ 0x[0-9a-f]+\])$")


def image():
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    return l2img.Image(Path(root) / "C4_L2Server" / "L2Server.exe")


def end_of(img, start, cap=0x4000):
    off = start - img.text_va
    for i in range(off, min(off + cap, len(img.text) - 1)):
        if img.text[i] == 0xCC and img.text[i + 1] == 0xCC:
            return img.text_va + i
    return start + cap


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("start", nargs="?")
    ap.add_argument("end", nargs="?")
    ap.add_argument("--at")
    ap.add_argument("--raw", action="store_true")
    a = ap.parse_args()
    img = image()
    if a.at:
        start = find_entry(img, int(a.at, 16))
        if start is None:
            sys.exit(f"nao achei a entrada que contem {a.at}")
        print(f"// entrada {start:#x} (contem {a.at})")
    else:
        start = int(a.start, 16)
    end = int(a.end, 16) if a.end else end_of(img, start)

    data = img.text[start - img.text_va : end - img.text_va]
    for ins in img.md.disasm(data, start):
        text = f"{ins.mnemonic} {ins.op_str}".strip()
        note = ""
        for o in ins.operands:
            if o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
                va = ins.address + ins.size + o.mem.disp
                s = img.cstring(va) or img.wide(va)
                if s and len(s) > 2:
                    note = f'   ; "{s[:70]}"'
                    break
                raw = img.read(va, 8)
                if len(raw) == 8:
                    note = f"   ; [{va:#x}] = {struct.unpack('<d', raw)[0]!r}"
        if not a.raw and (NOISE.search(text) or SAVE.match(text)):
            continue
        print(f"{ins.address:#x}  {ins.mnemonic:<9} {ins.op_str}{note}")


if __name__ == "__main__":
    main()
