#!/usr/bin/env python3
"""Confere o banco aplicado contra o inventario extraido do MSSQL oficial.

Compara schema, tabela, ordem e nome de cada coluna, e o tipo esperado pelo mapeamento.
Uso: ADEN_PG_CONTAINER=... ADEN_PG_USER=... PGPASSWORD=... python3 scripts/db_check.py
"""
import os
import re
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
INV = ROOT / "crates/aden-db/sql/inventory.tsv"

PG_EQUIV = {
    "integer": {"integer"},
    "smallint": {"smallint"},
    "bigint": {"bigint"},
    "boolean": {"boolean"},
    "text": {"text"},
    "bytea": {"bytea"},
    "uuid": {"uuid"},
    "timestamp": {"timestamp without time zone"},
    "double precision": {"double precision"},
    "real": {"real"},
}


def norm(t):
    t = t.strip().lower()
    if t.startswith("varchar"):
        return "character varying"
    if t.startswith("char"):
        return "character"
    if t.startswith("numeric"):
        return "numeric"
    return next((v for k, vs in PG_EQUIV.items() if k == t for v in vs), t)


def psql(sql):
    db = os.environ.get("ADEN_PG_DB", "lineage")
    user = os.environ.get("ADEN_PG_USER", os.environ.get("USER", "postgres"))
    container = os.environ.get("ADEN_PG_CONTAINER")
    cmd = ["psql", "-tA", "-F", "\t", "-U", user, "-d", db, "-c", sql]
    if container:
        cmd = ["docker", "exec", "-i", "-e", f"PGPASSWORD={os.environ.get('PGPASSWORD','')}", container] + cmd
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0:
        sys.exit(r.stderr.strip())
    return [l.split("\t") for l in r.stdout.strip().split("\n") if l]


# Tabelas que as procedures criam em tempo de execucao (DDL dinamico), nao objetos de
# schema: forum de cla e os comentarios, uma tabela por quadro.
RUNTIME = re.compile(r"^(clanbbs|clancmt)_\d+$")


def main():
    want = defaultdict(list)
    for line in INV.read_text().splitlines()[1:]:
        schema, table, order, col, typ = line.split("\t")
        want[(schema, table)].append((int(order), col, typ))

    got = defaultdict(list)
    rows = psql(
        "SELECT table_schema, table_name, ordinal_position, column_name, data_type "
        "FROM information_schema.columns WHERE table_schema LIKE 'lin2%' "
        "ORDER BY table_schema, table_name, ordinal_position"
    )
    for schema, table, pos, col, typ in rows:
        if RUNTIME.match(table):
            continue
        got[(schema, table)].append((int(pos) - 1, col, typ))

    faltando = sorted(set(want) - set(got))
    extra = sorted(set(got) - set(want))
    col_bad = []
    typ_bad = []
    cols_ok = 0
    for key in sorted(set(want) & set(got)):
        w, g = want[key], got[key]
        if len(w) != len(g):
            col_bad.append(f"{key[0]}.{key[1]}: {len(w)} colunas no MSSQL, {len(g)} no Postgres")
            continue
        for (wi, wc, wt), (gi, gc, gt) in zip(w, g):
            if wc != gc or wi != gi:
                col_bad.append(f"{key[0]}.{key[1]}[{wi}]: `{wc}` != `{gc}`")
                continue
            if norm(wt) != gt:
                typ_bad.append(f"{key[0]}.{key[1]}.{wc}: {wt} -> {gt}")
                continue
            cols_ok += 1

    tables_ok = len(set(want) & set(got))
    print(f"tabelas   : {tables_ok}/{len(want)} conferem")
    print(f"colunas   : {cols_ok}/{sum(len(v) for v in want.values())} conferem em nome, ordem e tipo")
    for label, items in (("faltando no Postgres", faltando), ("sobrando no Postgres", extra)):
        if items:
            print(f"{label}: {len(items)}")
            for i in items[:10]:
                print(f"    {i[0]}.{i[1]}")
    for label, items in (("coluna divergente", col_bad), ("tipo divergente", typ_bad)):
        if items:
            print(f"{label}: {len(items)}")
            for i in items[:10]:
                print(f"    {i}")
    bad = len(faltando) + len(extra) + len(col_bad) + len(typ_bad)
    print(f"\ndivergencias: {bad}")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
