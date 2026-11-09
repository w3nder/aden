#!/usr/bin/env python3
"""Acha quem escreve (ou le) um campo de struct, pelo deslocamento.

O motor de atributos do C4 nao tem nome no binario, mas eu sei onde ele guarda o resultado:
o UserInfo le P.Atk em [creature+0x5b0], P.Def em +0x5b8, M.Atk em +0x5c0, M.Def em +0x5c8,
velocidade de ataque em +0x5d0, precisao em +0x538 e evasao em +0x540. Entao a funcao que
calcula P.Atk e, por definicao, a que escreve em +0x5b0. Isso identifica cada Validate* sem
depender de nome nem de simbolo.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/l2_field.py 0x5b0
  ADEN_SERVER_DIR=... python3 scripts/l2_field.py 0x5b0 --read
  ADEN_SERVER_DIR=... python3 scripts/l2_field.py 0x5b0 0x5b8 0x5c0 --entry
"""
import argparse
import os
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import l2img  # noqa: E402
from l2_call import find_entry  # noqa: E402

MOVES = ("movsd", "movss", "mov", "movq", "movaps", "movups", "add", "sub", "cvtsi2sd")


def image(which):
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    name = {"server": ("C4_L2Server", "L2Server.exe"), "cached": ("C4_L2CacheD", "Cached.exe")}[which]
    return l2img.Image(Path(root) / name[0] / name[1])


def sweep(img, offsets, want_read, any_mnemonic=False):
    """Uma unica passada linear pelo .text, com ressincronizacao no que nao decodifica.

    A versao anterior reiniciava a cada 0x400 bytes, num alinhamento arbitrario, e por
    isso perdia instrucoes no meio de cada janela: a busca por leitores de P.Atk nao
    achou o proprio UserInfo, que le o campo. Passada unica resolve; onde o capstone
    para (dados no meio do codigo), avanca um byte e continua.
    """
    hits = {off: [] for off in offsets}
    pats = {
        off: re.compile(r"\[(r[a-z0-9]+)\s*\+\s*%s\]" % re.escape(hex(off)))
        for off in offsets
    }
    text, base = img.text, img.text_va
    n = len(text)
    at = 0
    while at < n:
        moved = False
        for ins in img.md.disasm(text[at:], base + at):
            moved = True
            at = ins.address - base + ins.size
            if not any_mnemonic and ins.mnemonic not in MOVES:
                continue
            ops = ins.op_str
            for off, pat in pats.items():
                m = pat.search(ops)
                if not m:
                    continue
                target = m.group(0)
                is_write = any(
                    ops.startswith(prefix + target)
                    for prefix in ("", "qword ptr ", "dword ptr ", "word ptr ", "byte ptr ", "xmmword ptr ")
                )
                if is_write != want_read:
                    hits[off].append((ins.address, f"{ins.mnemonic} {ops}"))
        if not moved:
            at += 1
    return hits


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("offsets", nargs="+")
    ap.add_argument("--read", action="store_true", help="leituras em vez de escritas")
    ap.add_argument("--entry", action="store_true")
    ap.add_argument("--bin", default="server", choices=["server", "cached"])
    ap.add_argument("--all", action="store_true", help="qualquer instrucao, nao so movimentacao")
    a = ap.parse_args()
    img = image(a.bin)
    offs = [int(o, 16) for o in a.offsets]
    hits = sweep(img, offs, a.read, a.all)
    for off in offs:
        rows = sorted(set(hits[off]))
        kind = "leituras" if a.read else "escritas"
        print(f"=== +{off:#x}: {len(rows)} {kind}")
        groups = {}
        for at, text in rows:
            entry = find_entry(img, at) if a.entry else None
            groups.setdefault(entry, []).append((at, text))
        for entry, group in sorted(groups.items(), key=lambda kv: (kv[0] is None, kv[0] or 0)):
            head = f"  funcao {entry:#x}" if entry else "  (sem entrada)"
            print(head)
            for at, text in group:
                print(f"    {at:#x}  {text}")


if __name__ == "__main__":
    main()
