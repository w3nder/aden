#!/usr/bin/env python3
"""Diz quais procedures os binarios oficiais do servidor realmente chamam.

Procura o nome de cada procedure como string (ASCII e UTF-16) nos 8 PEs oficiais.
Procedure que nenhum binario nomeia nao e chamada pelo servidor.

Uso: ADEN_SERVER_DIR=... python3 scripts/proc_xref.py
"""
import importlib.util
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("pe_probe", HERE / "pe_probe.py")
probe = importlib.util.module_from_spec(spec)
spec.loader.exec_module(probe)

SQL = HERE.parent / "crates/aden-db/sql"


def main():
    nomes = {}
    for f in sorted(SQL.glob("*/5_procedures.sql")):
        for m in re.finditer(r'FUNCTION "([^"]+)"\."([^"]+)"', f.read_text()):
            nomes.setdefault(m.group(2), m.group(1))
    print(f"procedures: {len(nomes)}", file=sys.stderr)

    blobs = []
    root = probe.server_dir()
    for nome, rel in probe.BINS.items():
        caminho = root / rel
        if not caminho.exists():
            continue
        img = probe.Image(caminho)
        dados = b"".join(d for _, _, _, d in img.sections)
        blobs.append((nome, dados))
        print(f"  {nome}: {len(dados) // 1024} KiB", file=sys.stderr)

    chamadas = {}
    for proc in sorted(nomes):
        alvo = proc.lower().encode("latin1")
        onde = []
        for nome, dados in blobs:
            if alvo in dados.lower() or proc.lower().encode("utf-16-le") in dados.lower():
                onde.append(nome)
        if onde:
            chamadas[proc] = onde

    print(f"\nnomeadas por algum binario : {len(chamadas)}")
    print(f"nao nomeadas por nenhum    : {len(nomes) - len(chamadas)}")
    out = SQL / "xref.tsv"
    out.write_text(
        "procedure\tschema\tbinarios\n"
        + "\n".join(
            f"{p}\t{nomes[p]}\t{','.join(chamadas.get(p, []))}" for p in sorted(nomes)
        )
        + "\n"
    )
    print(f"detalhe em {out}")


if __name__ == "__main__":
    main()
