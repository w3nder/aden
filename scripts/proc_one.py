#!/usr/bin/env python3
"""Cria cada procedure traduzida isoladamente e diz qual falhou com qual erro.

Uso: ADEN_PG_* ... python3 scripts/proc_one.py [--show <nome>] [--top N]
"""
import argparse
import os
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SQL = ROOT / "crates/aden-db/sql"


def psql(text):
    db = os.environ.get("ADEN_PG_DB", "lineage")
    user = os.environ.get("ADEN_PG_USER", os.environ.get("USER", "postgres"))
    cont = os.environ.get("ADEN_PG_CONTAINER")
    cmd = ["psql", "-q", "-v", "ON_ERROR_STOP=1", "-U", user, "-d", db, "-f", "-"]
    if cont:
        cmd = ["docker", "exec", "-i", "-e", f"PGPASSWORD={os.environ.get('PGPASSWORD','')}", cont] + cmd
    r = subprocess.run(cmd, input=text, capture_output=True, text=True)
    return r.returncode, (r.stderr or "").strip()


def split_procs(path):
    text = path.read_text()
    out = []
    for blk in text.split("$PROC$;"):
        m = re.search(r'FUNCTION "([^"]+)"\."([^"]+)"', blk)
        if not m:
            continue
        start = blk.index("CREATE OR REPLACE FUNCTION")
        out.append((m.group(2), blk[start:] + "$PROC$;"))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--show")
    ap.add_argument("--top", type=int, default=12)
    args = ap.parse_args()
    ok = 0
    bad = []
    for f in sorted(SQL.glob("*/5_procedures.sql")):
        for name, sql in split_procs(f):
            if args.show and args.show.lower() != name.lower():
                continue
            rc, err = psql(sql)
            if rc == 0:
                ok += 1
                if args.show:
                    print(f"{name}: OK")
                continue
            first = next((l for l in err.split("\n") if "ERROR:" in l), err.split("\n")[0])
            bad.append((f.parent.name, name, first.split("ERROR:")[-1].strip(), err))
            if args.show:
                print(sql)
                print("---- erro ----")
                print(err)
    if args.show:
        return
    print(f"criadas: {ok}")
    print(f"falharam: {len(bad)}\n")
    classes = Counter(re.sub(r'"[^"]*"', '"X"', e) for _, _, e, _ in bad)
    for msg, n in classes.most_common(args.top):
        exemplos = [f"{s}.{nm}" for s, nm, e, _ in bad if re.sub(r'"[^"]*"', '"X"', e) == msg][:3]
        print(f"{n:>4}  {msg}")
        print(f"      ex.: {', '.join(exemplos)}")


if __name__ == "__main__":
    main()
