import argparse
import json
import os
import re
import subprocess
import sys
from pathlib import Path

SCHEMAS = ("lin2clancomm", "lin2comm", "lin2db", "lin2log", "lin2report", "lin2user", "lin2world")


def psql(sql, *, tuples=True):
    user = os.environ.get("ADEN_PG_USER", "postgres")
    db = os.environ.get("ADEN_PG_DB", "lineage")
    secret = os.environ.get("PGPASSWORD", "")
    container = os.environ.get("ADEN_PG_CONTAINER")
    if container:
        cmd = ["docker", "exec", "-i", "-e", f"PGPASSWORD={secret}", container, "psql"]
        env = None
    else:
        cmd = ["psql"]
        env = dict(os.environ, PGPASSWORD=secret)
    cmd += ["-v", "ON_ERROR_STOP=1", "-U", user, "-d", db]
    if tuples:
        cmd += ["-tAF", "\x1f"]
    cmd += ["-c", sql]
    out = subprocess.run(cmd, capture_output=True, text=True, env=env)
    return out.returncode, out.stdout, out.stderr


def catalog():
    code, out, err = psql(
        """
        SELECT n.nspname, p.proname,
               coalesce(array_to_string(p.proargnames, ','), ''),
               array_to_string(p.proargtypes::regtype[], ','),
               replace(p.prosrc, E'\\n', '\\u0001')
          FROM pg_proc p JOIN pg_namespace n ON n.oid = p.pronamespace
         WHERE n.nspname = ANY($$%s$$) AND p.prorettype = 'record'::regtype
         ORDER BY 1, 2
        """ % ("{" + ",".join(SCHEMAS) + "}")
    )
    if code != 0:
        sys.exit(err)
    rows = []
    for line in out.splitlines():
        if not line:
            continue
        parts = line.split("\x1f")
        if len(parts) < 5:
            continue
        rows.append(
            {
                "schema": parts[0],
                "name": parts[1],
                "argnames": [a for a in parts[2].split(",") if a],
                "argtypes": [a for a in parts[3].split(",") if a],
                "src": parts[4].replace("\\u0001", "\n"),
            }
        )
    return rows


RETURN_QUERY = re.compile(r"(?is)\bRETURN\s+QUERY\s+(.*?);(?=\s*(?:\n|$))")


def var_types(proc):
    types = {}
    for name, kind in zip(proc["argnames"], proc["argtypes"]):
        types[name.lower()] = kind
    for m in re.finditer(
        r"(?im)^\s*(v_\w+)\s+([A-Za-z][\w ]*(?:\(\d+(?:,\d+)?\))?)\s*(?::=|;)", proc["src"]
    ):
        types.setdefault(m.group(1).lower(), m.group(2).strip())
    return types


def substitute(sql, types):
    missing = set()

    def repl(m):
        token = m.group(0)
        kind = types.get(token.lower())
        if kind is None:
            missing.add(token)
            return token
        return f"(NULL::{kind})"

    out = re.sub(r"\bv_\w+\b", repl, sql)
    return out, missing


def probe(sql, schema):
    code, out, err = psql(
        f'BEGIN; SET LOCAL search_path TO "{schema}", mssql, public, pg_temp;\n'
        "CREATE TEMP VIEW aden_probe AS " + sql + ";\n"
        "SELECT a.attnum, a.attname, format_type(a.atttypid, a.atttypmod) "
        "FROM pg_attribute a WHERE a.attrelid = 'aden_probe'::regclass AND a.attnum > 0 "
        "ORDER BY a.attnum; ROLLBACK;"
    )
    if code != 0:
        return None, err.strip().splitlines()[0] if err.strip() else "probe falhou"
    cols = []
    for line in out.splitlines():
        parts = line.split("\x1f")
        if len(parts) == 3 and parts[0].isdigit():
            cols.append((parts[1], parts[2]))
    return (cols, None) if cols else (None, "sem colunas")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="docs/evidence/rowtypes.tsv")
    ap.add_argument("--only")
    args = ap.parse_args()

    procs = catalog()
    if args.only:
        procs = [p for p in procs if args.only.lower() in p["name"].lower()]
    report = {"ok": 0, "dinamico": 0, "sem_return_query": 0, "falhou": 0, "variavel": 0, "multi": 0}
    lines = ["schema\tprocedure\tshapes\tordinal\tcoluna\ttipo"]
    problems = []
    for proc in procs:
        selects = [s.strip() for s in RETURN_QUERY.findall(proc["src"])]
        if not selects:
            report["sem_return_query"] += 1
            problems.append((proc["schema"], proc["name"], "sem RETURN QUERY"))
            continue
        if any(re.match(r"(?i)execute\b", s) for s in selects):
            report["dinamico"] += 1
            problems.append((proc["schema"], proc["name"], "RETURN QUERY EXECUTE"))
            continue
        types = var_types(proc)
        shapes = []
        failure = None
        for sql in selects:
            patched, missing = substitute(sql, types)
            if missing:
                failure = "variavel sem tipo: " + ",".join(sorted(missing))
                report["variavel"] += 1
                break
            cols, err = probe(patched, proc['schema'])
            if cols is None:
                failure = err
                break
            shapes.append(cols)
        if failure:
            if "variavel sem tipo" not in failure:
                report["falhou"] += 1
            problems.append((proc["schema"], proc["name"], failure))
            continue
        widths = {len(s) for s in shapes}
        if len(widths) > 1:
            report["multi"] += 1
        main_shape = max(shapes, key=len)
        report["ok"] += 1
        for i, (col, kind) in enumerate(main_shape, 1):
            lines.append(
                f"{proc['schema']}\t{proc['name']}\t{len(shapes)}\t{i}\t{col}\t{kind}"
            )
    Path(args.out).write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(json.dumps(report, indent=2))
    if problems:
        print(f"\n{len(problems)} com problema:")
        for schema, name, why in problems[:40]:
            print(f"  {schema}.{name}: {why}")


if __name__ == "__main__":
    main()
