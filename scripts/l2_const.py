#!/usr/bin/env python3
"""Acha no binario as funcoes que usam uma constante double/float.

Para portar o motor de atributos preciso casar cada formula do fonte do L2OFF162 com a
funcao correspondente no L2Server.exe do C4, e essas funcoes nao tem nome no binario. O que
elas tem sao constantes bem caracteristicas: 1.21 na correcao de nivel 70+, 5.0 no sqrt(DEX),
3.0 no sqrt(WIT), 50.0 no teto de critico, 77.0/70.0 no dano. A constante e a impressao digital.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/l2_const.py 1.21
  ADEN_SERVER_DIR=... python3 scripts/l2_const.py 1.21 2.0 5.0 --float
  ADEN_SERVER_DIR=... python3 scripts/l2_const.py --at 0x1234567   (constante em um endereco)
"""
import argparse
import os
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import l2img  # noqa: E402
from l2_call import find_entry  # noqa: E402


def image(which):
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    name = {"server": ("C4_L2Server", "L2Server.exe"), "cached": ("C4_L2CacheD", "Cached.exe")}[which]
    return l2img.Image(Path(root) / name[0] / name[1])


def find_values(img, value, as_float):
    pat = struct.pack("<f" if as_float else "<d", value)
    out = []
    for s in img.pe.sections:
        if s.Name.rstrip(b"\x00") in (b".text",):
            continue
        data = s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize, s.SizeOfRawData))
        start = 0
        while True:
            i = data.find(pat, start)
            if i < 0:
                break
            out.append(s.VirtualAddress + img.base + i)
            start = i + 1
    return out


def refs(img, target):
    """Instrucoes com operando rip-relativo apontando para `target`.

    O deslocamento e os ultimos 4 bytes da instrucao (sem imediato), logo
    disp == target - (inicio + tamanho) == target - fim. Varre uma vez e confere.
    """
    text, base = img.text, img.text_va
    out = []
    for p in range(len(text) - 4):
        want = target - (base + p + 4)
        if want < -0x80000000 or want > 0x7FFFFFFF:
            continue
        if struct.unpack_from("<i", text, p)[0] != want:
            continue
        for back in range(3, 16):
            at = base + p - back + 4 - 4
            ins = img.one(base + p - back)
            if ins is None:
                continue
            if ins.address + ins.size != base + p + 4:
                continue
            out.append(ins)
            break
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("values", nargs="*")
    ap.add_argument("--float", action="store_true")
    ap.add_argument("--at")
    ap.add_argument("--bin", default="server", choices=["server", "cached"])
    ap.add_argument("--entry", action="store_true", help="resolve a entrada da funcao de cada uso")
    a = ap.parse_args()
    img = image(a.bin)

    targets = []
    if a.at:
        va = int(a.at, 16)
        raw = img.read(va, 8)
        targets.append((f"{struct.unpack('<d', raw)[0]} @{va:#x}", [va]))
    for v in a.values:
        value = float(v)
        found = find_values(img, value, a.float)
        targets.append((f"{value}{' (f32)' if a.float else ''}", found))

    for label, vas in targets:
        print(f"=== {label}: {len(vas)} ocorrencia(s) em dados")
        for va in vas:
            uses = refs(img, va)
            if not uses:
                continue
            print(f"  {va:#x}  {len(uses)} uso(s)")
            seen = {}
            for ins in uses:
                entry = find_entry(img, ins.address) if a.entry else None
                seen.setdefault(entry, []).append(ins)
            for entry, group in sorted(seen.items(), key=lambda kv: (kv[0] is None, kv[0] or 0)):
                head = f"funcao {entry:#x}" if entry else "uso"
                print(f"    {head}:")
                for ins in group:
                    print(f"      {ins.address:#x}  {ins.mnemonic} {ins.op_str}")


if __name__ == "__main__":
    main()
