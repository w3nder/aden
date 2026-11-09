#!/usr/bin/env python3
"""Traduz o schema oficial C4 (MSSQL) para PostgreSQL.

Os sete bancos oficiais viram sete *schemas* de um banco so, com os mesmos nomes:
no MSSQL o servidor cruza bancos com `outro.dbo.tabela`, e schema do Postgres e o
equivalente direto disso.

Uso: ADEN_SERVER_DIR=... python3 scripts/sql_port.py [--out crates/aden-db/sql]
"""

import argparse
import os
import re
import sys
from collections import OrderedDict
from pathlib import Path

SCHEMAS = OrderedDict([
    ("1_lin2clancomm.sql", "lin2clancomm"),
    ("2_lin2comm.sql", "lin2comm"),
    ("3_lin2db.sql", "lin2db"),
    ("4_lin2log.sql", "lin2log"),
    ("5_lin2report.sql", "lin2report"),
    ("6_lin2user.sql", "lin2user"),
    ("7_lin2world.sql", "lin2world"),
])

TYPES = [
    (r"\buniqueidentifier\b", "uuid"),
    (r"\bsmalldatetime\b", "timestamp"),
    (r"\bdatetime\b", "timestamp"),
    (r"\bnvarchar\s*\(\s*max\s*\)", "text"),
    (r"\bnvarchar\b", "varchar"),
    (r"\bntext\b", "text"),
    (r"\bnchar\b", "char"),
    (r"\btinyint\b", "smallint"),
    (r"\bbigint\b", "bigint"),
    (r"\bsmallint\b", "smallint"),
    (r"\bint\b", "integer"),
    (r"\bbit\b", "boolean"),
    (r"\bmoney\b", "numeric(19,4)"),
    (r"\bfloat\s*\(\s*\d+\s*\)", "double precision"),
    (r"\bfloat\b", "double precision"),
    (r"\bimage\b", "bytea"),
    (r"\bvarbinary\s*\(\s*\d+\s*\)", "bytea"),
    (r"\bbinary\s*\(\s*\d+\s*\)", "bytea"),
    (r"\bsql_variant\b", "text"),
]

TYPE_WORDS = (
    "int|tinyint|smallint|bigint|bit|nchar|char|nvarchar|varchar|ntext|text|datetime|"
    "smalldatetime|float|real|numeric|decimal|money|image|varbinary|binary|"
    "uniqueidentifier|timestamp|sql_variant"
)
UNBRACKET_TYPE = re.compile(r"(\]\s+)\[(" + TYPE_WORDS + r")\]", re.I)

KIND = [
    ("table", re.compile(r"^\s*create\s+table\b", re.I)),
    ("constraint", re.compile(r"^\s*alter\s+table\b", re.I)),
    ("index", re.compile(r"^\s*create\s+(unique\s+)?(clustered\s+|nonclustered\s+)?index\b", re.I)),
    ("procedure", re.compile(r"^\s*create\s+(procedure|proc)\b", re.I)),
    ("view", re.compile(r"^\s*create\s+view\b", re.I)),
    ("trigger", re.compile(r"^\s*create\s+trigger\b", re.I)),
    ("data", re.compile(r"^\s*insert\b(?![\s\S]*\b(declare|exec)\b)", re.I)),
    ("exec", re.compile(r"^\s*exec\b", re.I)),
    ("set", re.compile(r"^\s*set\b", re.I)),
    ("if", re.compile(r"^\s*if\b", re.I)),
    ("use", re.compile(r"^\s*use\b", re.I)),
    ("drop", re.compile(r"^\s*drop\b", re.I)),
    ("grant", re.compile(r"^\s*grant\b", re.I)),
]


def classify(stmt):
    for name, pat in KIND:
        if pat.match(stmt):
            return name
    return "outro"


def split_go(text):
    out, buf = [], []
    for line in text.split("\n"):
        if re.match(r"^\s*go\s*$", line, re.I):
            stmt = "\n".join(buf).strip()
            if stmt:
                out.append(stmt)
            buf = []
        else:
            buf.append(line)
    stmt = "\n".join(buf).strip()
    if stmt:
        out.append(stmt)
    return out


def strip_comments(stmt):
    stmt = re.sub(r"/\*.*?\*/", "", stmt, flags=re.S)
    return "\n".join(l for l in stmt.split("\n") if not l.strip().startswith("--"))


ARG = r"(?:[^()]*\([^()]*\)[^()]*|[^()]*)"
DATEPART_DOW = re.compile(r"\bdatepart\s*\(\s*(?:weekday|dw)\s*,\s*(" + ARG + r")\s*\)", re.I)
DATEPART_ANY = re.compile(r"\bdatepart\s*\(\s*([a-z_]+)\s*,\s*(" + ARG + r")\s*\)", re.I)


def mssql_funcs(s):
    s = re.sub(r"\bgetdate\s*\(\s*\)", "now()", s, flags=re.I)
    s = re.sub(r"\bgetutcdate\s*\(\s*\)", "(now() at time zone 'utc')", s, flags=re.I)
    s = re.sub(r"\bisnull\s*\(", "coalesce(", s, flags=re.I)
    # DATEPART(weekday, x) no MSSQL com DATEFIRST=7 devolve 1 no domingo;
    # extract(dow) do Postgres devolve 0, por isso o +1.
    s = DATEPART_DOW.sub(lambda m: f"(extract(dow from {m.group(1).strip()}) + 1)", s)
    s = DATEPART_ANY.sub(
        lambda m: f"extract({m.group(1).lower()} from {m.group(2).strip()})", s
    )
    return s


BIN_DEFAULT = re.compile(
    r"\b(?:var)?binary\s*\(\s*(\d+)\s*\)([^,\n]*?)\bDEFAULT\s*\(\s*0x([0-9a-fA-F]*)\s*\)",
    re.I,
)


def bin_default(m):
    size = int(m.group(1))
    hexa = m.group(3).ljust(size * 2, "0")[: size * 2]
    return f"bytea{m.group(2)}DEFAULT decode('{hexa}', 'hex')"


DEFAULT_CONSTRAINT = re.compile(
    r"CONSTRAINT\s+\[[^\]]+\]\s+DEFAULT\s*(\(.*?\)|\S+)\s+FOR\s+\[([^\]]+)\]",
    re.I | re.S,
)


def to_pg(stmt, schema):
    s = stmt
    s = BIN_DEFAULT.sub(bin_default, s)
    s = UNBRACKET_TYPE.sub(lambda m: m.group(1) + m.group(2), s)
    s = re.sub(r"\[dbo\]\s*\.\s*", "", s)
    s = re.sub(r"\bdbo\s*\.\s*", "", s)
    s = re.sub(r"\bON\s+\[?PRIMARY\]?", "", s, flags=re.I)
    s = re.sub(r"\bTEXTIMAGE_ON\s+\[?PRIMARY\]?", "", s, flags=re.I)
    s = re.sub(r"\bWITH\s+FILLFACTOR\s*=\s*\d+", "", s, flags=re.I)
    s = re.sub(r"\bWITH\s+NOCHECK\b", "", s, flags=re.I)
    s = re.sub(r"\b(NON)?CLUSTERED\b", "", s, flags=re.I)
    s = re.sub(
        r"\bCOLLATE\s+Korean_Wansung_CI_AS\b", "COLLATE mssql.ci_as", s, flags=re.I
    )
    s = re.sub(r"\bCOLLATE\s+(?!mssql\.)[A-Za-z0-9_.]+", "", s, flags=re.I)
    s = re.sub(r"\bIDENTITY\s*\(\s*\d+\s*,\s*\d+\s*\)", "GENERATED BY DEFAULT AS IDENTITY", s, flags=re.I)
    s = re.sub(r"\bNOT\s+FOR\s+REPLICATION\b", "", s, flags=re.I)
    s = mssql_funcs(s)
    for pat, repl in TYPES:
        s = re.sub(pat, repl, s, flags=re.I)
    # MSSQL nao distingue caso em identificador; no PostgreSQL "A" != a. Dobrar tudo
    # para minuscula e o que faz a referencia sem quote das procedures resolver.
    s = re.sub(r"\[([^\]]+)\]", lambda m: '"' + m.group(1).lower() + '"', s)
    s = re.sub(r"\bcreate\s+table\s+", f'CREATE TABLE "{schema}".', s, flags=re.I)
    s = re.sub(r"\balter\s+table\s+", f'ALTER TABLE "{schema}".', s, flags=re.I)
    s = re.sub(
        r"\bcreate\s+(unique\s+)?index\s+(\"[^\"]+\")\s+on\s+",
        lambda m: f'CREATE {"UNIQUE " if m.group(1) else ""}INDEX {m.group(2)} ON "{schema}".',
        s,
        flags=re.I,
    )
    s = re.sub(r"\binsert\s+into\s+", f'INSERT INTO "{schema}".', s, flags=re.I)
    s = re.sub(r"[ \t]+\n", "\n", s)
    s = re.sub(r"\n{3,}", "\n\n", s)
    return s.strip()


TABLE_NAME = re.compile(r'CREATE TABLE "[^"]+"\."([^"]+)"', re.I)
COLUMN = re.compile(r"^\s*\"([^\"]+)\"\s+([a-z_]+(?: precision)?(?:\([^)]*\))?)", re.I)


def inventory(sql):
    m = TABLE_NAME.search(sql)
    if not m:
        return None, []
    body = sql[sql.index("(") + 1 : sql.rindex(")")]
    cols = []
    depth = 0
    line = ""
    for ch in body:
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        if ch == "," and depth == 0:
            cols.append(line)
            line = ""
        else:
            line += ch
    cols.append(line)
    out = []
    for c in cols:
        c = c.strip()
        if not c or re.match(r"^(constraint|primary|unique|foreign|check)\b", c, re.I):
            continue
        cm = COLUMN.match(c)
        if cm:
            out.append((cm.group(1), cm.group(2).lower()))
    return m.group(1), out


ALTER_TABLE = re.compile(r"ALTER\s+TABLE\s+(?:\[dbo\]\s*\.\s*)?\[([^\]]+)\]", re.I)


def split_default_constraint(stmt, schema):
    m = ALTER_TABLE.search(stmt)
    if not m:
        return [to_pg(stmt, schema)]
    table = m.group(1)
    out = []
    for dm in DEFAULT_CONSTRAINT.finditer(stmt):
        value = mssql_funcs(dm.group(1).strip())
        col = dm.group(2)
        out.append(
            f'ALTER TABLE "{schema}"."{table}" ALTER COLUMN "{col}" SET DEFAULT {value}'
        )
    rest = DEFAULT_CONSTRAINT.sub("", stmt)
    rest = re.sub(r"\bADD\b\s*,?", "ADD", rest, flags=re.I)
    if re.search(r"\b(PRIMARY|UNIQUE|FOREIGN|CHECK)\b", rest, re.I):
        out.append(to_pg(rest, schema))
    return out


IDX = re.compile(r'CREATE (UNIQUE )?INDEX "([^"]+)" ON "[^"]+"\."([^"]+)"', re.I)


def dedupe_indexes(stmts):
    seen = {}
    for st in stmts:
        m = IDX.search(st)
        if m:
            seen[m.group(2)] = seen.get(m.group(2), 0) + 1
        
    used = set()
    out = []
    for st in stmts:
        m = IDX.search(st)
        if not m:
            out.append(st)
            continue
        name, table = m.group(2), m.group(3)
        new = name if seen[name] == 1 and name not in used else f"{name}_{table}"
        while new in used:
            new += "_x"
        used.add(new)
        if new != name:
            st = st.replace(f'INDEX "{name}" ON', f'INDEX "{new}" ON', 1)
        out.append(st)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="crates/aden-db/sql")
    args = ap.parse_args()
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    src = Path(root) / "dbscriptsSQL"
    out = Path(args.out)
    if out.exists():
        for old in sorted(out.rglob("*.sql"), reverse=True):
            if "mssql" in old.parts:
                continue  # 0_compat.sql e escrito a mao, nao gerado
            old.unlink()
    out.mkdir(parents=True, exist_ok=True)
    report = []
    inv_lines = []
    order = ["table", "constraint", "index", "data"]
    for fname, schema in SCHEMAS.items():
        path = src / fname
        if not path.exists():
            continue
        text = path.read_bytes().decode("iso-8859-1").replace("\r", "")
        buckets = {k: [] for k in order}
        skipped = {}
        for stmt in split_go(text):
            stmt = strip_comments(stmt).strip()
            if not stmt:
                continue
            kind = classify(stmt)
            if kind in buckets:
                if kind == "constraint" and DEFAULT_CONSTRAINT.search(stmt):
                    for pg in split_default_constraint(stmt, schema):
                        buckets[kind].append(pg)
                    continue
                pg = to_pg(stmt, schema)
                buckets[kind].append(pg)
                if kind == "table":
                    name, cols = inventory(pg)
                    if name:
                        for i, (col, typ) in enumerate(cols):
                            inv_lines.append(f"{schema}\t{name}\t{i}\t{col}\t{typ}")
            else:
                skipped.setdefault(kind, []).append(stmt)
        buckets["index"] = dedupe_indexes(buckets["index"])
        d = out / schema
        d.mkdir(exist_ok=True)
        for i, kind in enumerate(order, start=1):
            if not buckets[kind]:
                continue
            body = ";\n\n".join(buckets[kind]) + ";\n"
            (d / f"{i}_{kind}s.sql").write_text(
                f"-- {schema}: {kind} ({len(buckets[kind])}), traduzido de dbscriptsSQL/{fname}\n"
                f"-- gerado por scripts/sql_port.py; nao edite a mao\n\n" + body
            )
        pend = out / schema / "pendente"
        pend.mkdir(exist_ok=True)
        for kind, stmts in skipped.items():
            (pend / f"{kind}.sql").write_text(
                f"-- {schema}: {len(stmts)} comando(s) `{kind}` do MSSQL ainda nao traduzidos\n\n"
                + "\nGO\n".join(stmts)
                + "\n"
            )
        report.append((schema, {k: len(v) for k, v in buckets.items()}, {k: len(v) for k, v in skipped.items()}))
    (out / "inventory.tsv").write_text(
        "schema\ttabela\tordem\tcoluna\ttipo\n" + "\n".join(inv_lines) + "\n"
    )
    (out / "0_schemas.sql").write_text(
        "-- gerado por scripts/sql_port.py\n\n"
        + "\n".join(f'CREATE SCHEMA IF NOT EXISTS "{s}";' for s in SCHEMAS.values())
        + "\n"
    )
    print(f"{'schema':<14} {'tabelas':>8} {'constr':>7} {'indices':>8} {'dados':>6}   pendente")
    tot = [0, 0, 0, 0]
    for schema, b, sk in report:
        pend = " ".join(f"{k}={v}" for k, v in sorted(sk.items()) if k not in ("set", "use", "if", "drop", "grant"))
        print(f"{schema:<14} {b['table']:>8} {b['constraint']:>7} {b['index']:>8} {b['data']:>6}   {pend}")
        tot = [tot[0] + b["table"], tot[1] + b["constraint"], tot[2] + b["index"], tot[3] + b["data"]]
    print(f"{'TOTAL':<14} {tot[0]:>8} {tot[1]:>7} {tot[2]:>8} {tot[3]:>6}")
    print(f"\ninventario: {len(inv_lines)} colunas em {out}/inventory.tsv")


if __name__ == "__main__":
    main()
