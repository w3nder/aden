#!/usr/bin/env python3
"""Extrai do fonte revertido do C1 (l2_c1) o dicionario de pacotes com nomes oficiais.

Por que o C1 serve: o enlace cliente<->servidor tem os MESMOS opcodes no C4 (conferido
em MoveToLocation=1, EnterWorld=3, Action=4, CharacterCreate=0x0b, CharacterSelect=0x0d,
ItemList=0x0f, UseItem=0x14), entao os 156 nomes do ClientToServerPackets.h valem direto.
Os enlaces com o CacheD renumeraram entre C1 e C4 (LoadItems 5->4, ShortCut 20->15,
UseItem 26->20, LoadSkill 55->45, LoadSelectedCharacter 71->57), logo ali o C1 entra como
fonte de NOMES DE CAMPO e de semantica, nunca de opcode: o opcode continua vindo do binario.

Saidas em docs/evidence/c1/:
  opcodes.tsv   enlace, opcode, nome
  formats.tsv   arquivo, funcao, endereco original, chamada, formato, campos

Uso: python3 scripts/c1_extract.py [--root /Users/wender/projetos/lineage2/l2_c1]
"""
import argparse
import re
from pathlib import Path

ENUM_DIR = "L2Core/include/l2core/network/packets"
FMT_CHARS = set("cdhfSsb")


def enums(root, out_dir):
    rows = []
    for path in sorted((root / ENUM_DIR).glob("*.h")):
        link = path.stem.replace("Packets", "")
        for m in re.finditer(r"^\s*\w+?_(\w+?)\s*=\s*(\d+)\s*,", path.read_text(), re.M):
            rows.append((link, int(m.group(2)), m.group(1)))
    lines = ["enlace\topcode\tnome"]
    for link, op, name in rows:
        lines.append(f"{link}\t{op:#04x}\t{name}")
    (out_dir / "opcodes.tsv").write_text("\n".join(lines) + "\n")
    return rows


CALL = re.compile(r"PacketUtils::(Assemble|Disassemble)\s*\(", re.S)


def split_args(text):
    args, depth, cur = [], 0, ""
    for ch in text:
        if ch in "([{":
            depth += 1
        elif ch in ")]}":
            if depth == 0:
                break
            depth -= 1
        if ch == "," and depth == 0:
            args.append(cur.strip())
            cur = ""
            continue
        cur += ch
    if cur.strip():
        args.append(cur.strip())
    return args


def field_name(expr):
    expr = expr.strip().lstrip("&").strip()
    m = re.search(r"(?:Get|Is)(\w+)\s*\(\s*\)\s*$", expr)
    if m:
        return m.group(1)
    m = re.findall(r"[A-Za-z_]\w*", expr)
    return m[-1] if m else expr


def formats(root, out_dir):
    lines = ["arquivo\tfuncao\tendereco\tchamada\tformato\tcampos"]
    n = 0
    for path in sorted(root.rglob("*.cpp")):
        if "tests" in path.parts or "googletest" in path.parts:
            continue
        text = path.read_text(errors="replace")
        func_at = [
            (m.start(), m.group(1))
            for m in re.finditer(r"^(?:[\w:<>\*&\s]+?\s)?(\w+)\s*\([^;{]*\)\s*\{", text, re.M)
        ]
        addr_at = [(m.start(), m.group(1)) for m in re.finditer(r"//\s*\w*\s*(0x[0-9A-Fa-f]{6,})", text)]
        for m in CALL.finditer(text):
            args = split_args(text[m.end():])
            fmt = next((a for a in args if a.startswith('"')), None)
            if fmt is None:
                continue
            body = re.sub(r'"\s*"', "", fmt.strip('"'))
            if not body or not set(body) <= FMT_CHARS:
                continue
            i = args.index(fmt)
            names = [field_name(a) for a in args[i + 1:]]
            fn = next((nm for off, nm in reversed(func_at) if off < m.start()), "?")
            addr = next((a for off, a in reversed(addr_at) if off < m.start()), "")
            rel = path.relative_to(root)
            lines.append(f"{rel}\t{fn}\t{addr}\t{m.group(1)}\t{body}\t{','.join(names)}")
            n += 1
    (out_dir / "formats.tsv").write_text("\n".join(lines) + "\n")
    return n


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", default="/Users/wender/projetos/lineage2/l2_c1")
    ap.add_argument("--out", default="docs/evidence/c1")
    a = ap.parse_args()
    root, out = Path(a.root), Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    rows = enums(root, out)
    n = formats(root, out)
    per = {}
    for link, _, _ in rows:
        per[link] = per.get(link, 0) + 1
    for link in sorted(per):
        print(f"  {link:18} {per[link]:4} opcodes")
    print(f"\n{len(rows)} opcodes nomeados, {n} formatos com campos")


if __name__ == "__main__":
    main()
