#!/usr/bin/env python3
"""Traduz as stored procedures oficiais C4 (T-SQL) para funcoes PL/pgSQL.

Le crates/aden-db/sql/<schema>/pendente/procedure.sql (gerado por sql_port.py) e escreve
crates/aden-db/sql/<schema>/5_procedures.sql.

Uso: python3 scripts/proc_port.py [--out crates/aden-db/sql] [--only <nome>]
"""

import argparse
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent

TYPES = [
    (r"\buniqueidentifier\b", "uuid"),
    (r"\bsmalldatetime\b", "timestamp"),
    (r"\bdatetime\b", "timestamp"),
    (r"\bnvarchar\s*\(\s*max\s*\)", "text"),
    (r"\bnvarchar\b", "varchar"),
    (r"\bntext\b", "text"),
    (r"\bnchar\b", "char"),
    (r"\btinyint\b", "smallint"),
    (r"\bint\b", "integer"),
    (r"\bbit\b", "boolean"),
    (r"\bmoney\b", "numeric(19,4)"),
    (r"\bfloat\s*\(\s*\d+\s*\)", "double precision"),
    (r"\bfloat\b", "double precision"),
    (r"\bimage\b", "bytea"),
    (r"\bvarbinary\s*\(\s*\d+\s*\)", "bytea"),
    (r"\bbinary\s*\(\s*\d+\s*\)", "bytea"),
    (r"\bsql_variant\b", "text"),
    (r"\bsysname\b", "name"),
]

STARTERS = (
    "select|insert|update|delete|set|declare|if|else|while|begin|end|exec|execute|return|goto|"
    "create|drop|truncate|print|raiserror|fetch|open|close|deallocate|commit|rollback|alter|"
    "grant|revoke|use|waitfor|break|continue|get"
)
STARTER_RE = re.compile(r"^\s*(" + STARTERS + r")\b", re.I)
DML_RE = re.compile(r"^\s*(insert|update|delete|truncate)\b", re.I)


def map_types(s):
    for pat, repl in TYPES:
        s = re.sub(pat, repl, s, flags=re.I)
    return s


def strip_strings(s):
    """Troca literais por marcadores, para as regex nao mexerem dentro deles."""
    lits = []

    def take(m):
        lits.append(m.group(0))
        return f"\x01{len(lits) - 1}\x02"

    s = re.sub(r"N?'(?:''|[^'])*'", take, s)
    return s, lits


def put_strings(s, lits):
    def give(m):
        lit = lits[int(m.group(1))]
        return lit[1:] if lit[:1] in ("N", "n") else lit

    return re.sub(r"\x01(\d+)\x02", give, s)


def funcs(s):
    s = re.sub(r"\bgetdate\s*\(\s*\)", "now()", s, flags=re.I)
    s = re.sub(r"\bgetutcdate\s*\(\s*\)", "(now() at time zone 'utc')", s, flags=re.I)
    s = re.sub(r"\bisnull\s*\(", "coalesce(", s, flags=re.I)
    s = re.sub(r"\blen\s*\(", "length(", s, flags=re.I)
    s = re.sub(r"\bnewid\s*\(\s*\)", "gen_random_uuid()", s, flags=re.I)
    s = re.sub(r"(?<!as )\bnchar\s*\(", "chr(", s, flags=re.I)
    s = re.sub(r"\bunicode\s*\(", "ascii(", s, flags=re.I)
    s = re.sub(
        r"(?i)\bcharindex\s*\(((?:[^(),]|\([^()]*\))+),\s*((?:[^(),]|\([^()]*\))+)\)",
        r"position(\1 in \2)",
        s,
    )
    s = re.sub(r"\bdatalength\s*\(", "octet_length(", s, flags=re.I)
    s = re.sub(r"\bsuser_sname\s*\(\s*\)", "current_user", s, flags=re.I)
    s = re.sub(r"\bhost_name\s*\(\s*\)", "inet_client_addr()::text", s, flags=re.I)
    s = re.sub(r"\bapp_name\s*\(\s*\)", "current_setting('application_name')", s, flags=re.I)
    s = re.sub(r"\bdb_name\s*\(\s*\)", "current_database()", s, flags=re.I)
    s = re.sub(r"\bobject_id\s*\(([^()]*)\)", r"to_regclass(\1)", s, flags=re.I)
    s = re.sub(r"\@\@identity\b", "lastval()", s, flags=re.I)
    s = re.sub(r"\bsquare\s*\(", "pow2__(", s, flags=re.I)
    s = re.sub(r"\bpow2__\(([^()]*)\)", r"((\1) * (\1))", s)
    s = re.sub(
        r"(?i)\bcast\s*\(((?:[^()]|\([^()]*\))*?)\s+as\s+([A-Za-z_]\w*(?:\s*\([^)]*\))?)\s*\)",
        lambda m: f"cast({m.group(1)} as {map_types(m.group(2))})",
        s,
    )
    arg = r"(?:[^(),]|\([^()]*\))+"
    s = re.sub(
        r"\bconvert\s*\(\s*(" + arg + r")\s*,\s*(" + arg + r")\s*\)",
        lambda m: f"cast({m.group(2).strip()} as {map_types(m.group(1).strip())})",
        s,
        flags=re.I,
    )
    s = re.sub(
        r"\bdatediff\s*\(\s*([a-z_]+)\s*,\s*(" + arg + r")\s*,\s*(" + arg + r")\s*\)",
        lambda m: datediff(m.group(1).lower(), m.group(2).strip(), m.group(3).strip()),
        s,
        flags=re.I,
    )
    s = re.sub(
        r"\bdateadd\s*\(\s*([a-z_]+)\s*,\s*(" + arg + r")\s*,\s*(" + arg + r")\s*\)",
        lambda m: f"({m.group(3).strip()} + (({m.group(2).strip()}) || ' {part(m.group(1))}')::interval)",
        s,
        flags=re.I,
    )
    s = re.sub(
        r"\bdatepart\s*\(\s*(?:weekday|dw)\s*,\s*(" + arg + r")\s*\)",
        lambda m: f"(extract(dow from {m.group(1).strip()})::integer + 1)",
        s,
        flags=re.I,
    )
    s = re.sub(
        r"\bdatepart\s*\(\s*([a-z_]+)\s*,\s*(" + arg + r")\s*\)",
        lambda m: f"extract({part(m.group(1))} from {m.group(2).strip()})::integer",
        s,
        flags=re.I,
    )
    return s


PARTS = {"yy": "year", "yyyy": "year", "mm": "month", "m": "month", "dd": "day", "d": "day",
         "hh": "hour", "mi": "minute", "n": "minute", "ss": "second", "s": "second",
         "wk": "week", "ww": "week", "qq": "quarter", "q": "quarter", "ms": "millisecond"}


def part(p):
    p = p.lower()
    return PARTS.get(p, p)


def datediff(unit, a, b):
    u = part(unit)
    if u == "day":
        return f"(cast({b} as date) - cast({a} as date))"
    secs = {"second": 1, "minute": 60, "hour": 3600, "week": 604800}
    if u in secs:
        return f"(extract(epoch from (cast({b} as timestamp) - cast({a} as timestamp)))::bigint / {secs[u]})"
    if u in ("month", "year", "quarter"):
        f = {"month": 1, "quarter": 3, "year": 12}[u]
        return (
            f"(((extract(year from cast({b} as timestamp)) * 12 + extract(month from cast({b} as timestamp)))"
            f" - (extract(year from cast({a} as timestamp)) * 12 + extract(month from cast({a} as timestamp))))::integer / {f})"
        )
    return f"(extract(epoch from (cast({b} as timestamp) - cast({a} as timestamp)))::bigint)"


PROC_RE = re.compile(
    r"(?is)\bcreate\s+proc(?:edure)?\s+(?:\[dbo\]\s*\.\s*|dbo\s*\.\s*)?(?:\[([^\]]+)\]|([A-Za-z_][\w]*))"
    r"(.*?)\bAS\b(.*)$"
)


def parse(text):
    out = []
    for chunk in re.split(r"(?im)^\s*GO\s*$", text):
        if not re.search(r"(?i)\bcreate\s+proc", chunk):
            continue
        m = PROC_RE.search(chunk)
        if not m:
            continue
        name = m.group(1) or m.group(2)
        out.append((name, m.group(3).strip(), m.group(4)))
    return out


PARAM_RE = re.compile(
    r"@(\w+)\s+([A-Za-z_]\w*(?:\s*\([^)]*\))?)\s*(?:=\s*([^,]+?))?\s*(output|out)?\s*(?:,|$)",
    re.I | re.S,
)


def params(raw):
    raw = raw.strip()
    if raw.startswith("("):
        close = raw.rfind(")")
        raw = raw[1:close] if close > 0 else raw[1:]
    raw = re.sub(r"(?im)^\s*--.*$", "", raw)
    out = []
    for m in PARAM_RE.finditer(raw):
        typ = map_types(re.sub(r"\s+", "", m.group(2)))
        default = m.group(3).strip() if m.group(3) else None
        sig = f"{'INOUT ' if m.group(4) else ''}v_{m.group(1).lower()} {typ}"
        if default:
            sig += f" DEFAULT {default}"
        out.append(sig)
    last_no_default = -1
    for idx, sig in enumerate(out):
        if " DEFAULT " not in sig:
            last_no_default = idx
    for idx in range(last_no_default):
        out[idx] = out[idx].split(" DEFAULT ")[0]
    return out


DECL_RE = re.compile(
    r"(?im)^[ \t]*declare[ \t]+(v_.*?)(?=^[ \t]*(?:" + STARTERS + r")\b|\Z)", re.S
)


def pull_declares(body):
    decls = []

    def take(m):
        txt = m.group(1)
        for dm in re.finditer(
            r"\b(v_\w+)\s+([A-Za-z_]\w*(?:\s*\([^)]*\))?)\s*(?:=\s*([^,\n]+))?", txt
        ):
            typ = map_types(re.sub(r"\s+", "", dm.group(2)))
            if typ.lower().startswith("cursor"):
                continue
            init = f" := {dm.group(3).strip()}" if dm.group(3) else ""
            decls.append(f"{dm.group(1).lower()} {typ}{init};")
        return "\n"

    body = DECL_RE.sub(take, body)
    return body, decls


def gotos(body):
    labels = [m.group(1) for m in re.finditer(r"(?im)^\s*([A-Za-z_]\w*)\s*:\s*$", body)]
    targets = {m.group(1).lower() for m in re.finditer(r"(?i)\bgoto\s+(\w+)", body)}
    orfaos = [t for t in sorted(targets) if t not in {l.lower() for l in labels}]
    for t in orfaos:
        body = body + f"\n{t}:\n"
        labels.append(t)
    if not labels:
        return body
    segs = re.split(r"(?im)^\s*(?:[A-Za-z_]\w*)\s*:\s*$", body)
    text = segs[0]
    for i, label in enumerate(labels):
        text = f"<<at_{label.lower()}>>\nBEGIN\n{text}\nEND;\n" + (segs[i + 1] if i + 1 < len(segs) else "")
    body = text
    body = re.sub(r"(?i)\bgoto\s+(\w+)", lambda m: f"EXIT at_{m.group(1).lower()}", body)
    return body


TOK = re.compile(
    r"(\x01\d+\x02)|(--[^\n]*)|(/\*.*?\*/)|(<<\w+>>)|([A-Za-z_@#][\w@#]*)|(\s+)|(.)",
    re.S,
)

STARTER_SET = {
    "select", "insert", "update", "delete", "set", "declare", "if", "while", "begin", "end",
    "else", "exec", "execute", "return", "goto", "create", "drop", "truncate", "print",
    "raiserror", "fetch", "open", "close", "deallocate", "commit", "rollback", "break",
    "continue", "waitfor", "grant", "use", "alter", "perform", "raise", "exit",
}
BODY_START = STARTER_SET - {"else", "end"}


def tokenize(text):
    out = []
    for m in TOK.finditer(text):
        lit, line_c, blk_c, label, word, ws, ch = m.groups()
        if ws is not None:
            out.append(("ws", ws))
        elif line_c is not None or blk_c is not None:
            out.append(("comment", m.group(0)))
        elif label is not None:
            out.append(("label", label))
        elif word is not None:
            out.append(("word", word))
        elif lit is not None:
            out.append(("lit", lit))
        else:
            out.append(("punct", ch))
    return out


def skip_fluff(toks, i):
    while i < len(toks) and toks[i][0] in ("ws", "comment"):
        i += 1
    return i


def peek(toks, i):
    i = skip_fluff(toks, i)
    if i >= len(toks):
        return None, i
    kind, text = toks[i]
    return (text.lower() if kind == "word" else text), i


def parse_stmts(toks, i, stop):
    out = []
    while True:
        w, j = peek(toks, i)
        if w is None or w in stop:
            return out, j
        node, i = parse_stmt(toks, j)
        if node is not None:
            out.append(node)


# Palavras que continuam um comando em vez de comecar outro, por comando.
CONT = {
    "update": {"set", "from", "where", "output"},
    "insert": {"select", "values", "into", "default", "union", "with"},
    "delete": {"from", "where", "output"},
    "select": {"from", "where", "into", "union", "intersect", "except", "with"},
    "create": {"select", "as", "with", "insert"},
    "truncate": set(),
    "fetch": {"into"},
}
AFTER_UNION = {"union", "intersect", "except", "all", "as", "(", ","}


def collect(toks, i, stoppers, lead=None):
    """Junta tokens ate um inicio de statement em profundidade 0."""
    depth = 0
    case_depth = 0
    parts = []
    prev = None
    stop = set(stoppers)
    if lead in CONT:
        stop -= CONT[lead]
    while i < len(toks):
        kind, text = toks[i]
        low = text.lower() if kind == "word" else text
        if kind == "punct":
            if text == "(":
                depth += 1
            elif text == ")":
                depth -= 1
            elif text == ";" and depth == 0:
                i += 1
                break
        if kind == "word" and depth == 0:
            if low == "case":
                case_depth += 1
            elif low == "end" and case_depth > 0:
                case_depth -= 1
                parts.append(text)
                i += 1
                prev = low
                continue
            if case_depth == 0 and parts and low in stop:
                if low == "select" and prev in AFTER_UNION:
                    pass
                else:
                    break
        if kind == "label" and depth == 0 and parts:
            break
        parts.append(text)
        if kind not in ("ws", "comment"):
            prev = low
        i += 1
    return "".join(parts).strip(), i


def parse_stmt(toks, i):
    kind, text = toks[i]
    w = text.lower() if kind == "word" else text

    if kind == "label":
        nxt, j = peek(toks, i + 1)
        if nxt == "begin":
            node, j = parse_stmt(toks, j)
            return ("labeled", text, node), j
        return ("raw", text), i + 1

    if w == "begin":
        inner, j = parse_stmts(toks, i + 1, {"end"})
        _, j = peek(toks, j)
        j = skip_fluff(toks, j) + 1
        return ("block", inner), j

    if w in ("if", "while"):
        cond, j = collect(toks, i + 1, BODY_START)
        body, j = parse_stmt(toks, skip_fluff(toks, j))
        if w == "while":
            return ("while", cond, body), j
        nxt, k = peek(toks, j)
        if nxt == "else":
            k = skip_fluff(toks, k) + 1
            k = skip_fluff(toks, k)
            nxt2, k2 = peek(toks, k)
            if nxt2 == "if":
                els, k = parse_stmt(toks, k2)
            else:
                els, k = parse_stmt(toks, k)
            return ("if", cond, body, els), k
        return ("if", cond, body, None), j

    stmt, j = collect(toks, i, BODY_START | {"end", "else"}, lead=w)
    if not stmt:
        return None, max(j, i + 1)
    return ("simple", stmt), j


def render(nodes, ind=0, rowset=False):
    pad = "  " * ind
    out = []
    for n in nodes:
        t = n[0]
        if t == "simple":
            stmt = n[1].rstrip(";")
            if (
                rowset
                and re.match(r"(?is)^\s*select\b", stmt)
                and not re.search(r"(?is)\binto\b", stmt.split("from")[0] if "from" in stmt.lower() else stmt)
            ):
                stmt = "RETURN QUERY " + stmt
            out.append(pad + stmt + ";")
        elif t == "raw":
            out.append(pad + n[1])
        elif t == "block":
            out.append(pad + "BEGIN")
            out.append(render(n[1], ind + 1, rowset))
            out.append(pad + "END;")
        elif t == "labeled":
            out.append(pad + n[1])
            out.append(render([n[2]], ind, rowset))
        elif t == "while":
            out.append(f"{pad}WHILE {n[1]} LOOP")
            out.append(render(flat(n[2]), ind + 1, rowset))
            out.append(pad + "END LOOP;")
        elif t == "if":
            out.append(f"{pad}IF {n[1]} THEN")
            out.append(render(flat(n[2]), ind + 1, rowset))
            els = n[3]
            while els is not None and els[0] == "if":
                out.append(f"{pad}ELSIF {els[1]} THEN")
                out.append(render(flat(els[2]), ind + 1, rowset))
                els = els[3]
            if els is not None:
                out.append(pad + "ELSE")
                out.append(render(flat(els), ind + 1, rowset))
            out.append(pad + "END IF;")
    return "\n".join(x for x in out if x.strip())


def flat(node):
    if node is None:
        return []
    return node[1] if node[0] == "block" else [node]


def structure(body, rowset=False):
    toks = tokenize(body)
    nodes, _ = parse_stmts(toks, 0, set())
    return render(nodes, 0, rowset)


def has_out_early(raw_params):
    return any(p.startswith("INOUT ") for p in params(raw_params))


def callee(name, schema):
    name = name.strip().strip('"')
    if "." in name:
        return ".".join(f'"{x.strip(chr(34))}"' for x in name.split("."))
    return f'"{schema}"."{name}"'


def args(rest):
    rest = rest.strip().rstrip(";")
    if not rest:
        return ""
    parts = [a.strip() for a in re.split(r",(?![^()]*\))", rest) if a.strip()]
    out = []
    for a in parts:
        m = re.match(r"^(v_\w+)\s*=\s*(.+)$", a)
        out.append(m.group(2).strip() if m else a)
    return ", ".join(out)


def translate(name, raw_params, raw_body, schema, rowset_names):
    body = raw_body
    body, lits = strip_strings(body)

    body = re.sub(r"(?im)^\s*set\s+nocount\s+(on|off)\s*$", "", body)
    body = re.sub(r"(?im)^\s*set\s+ansi_\w+\s+\w+\s*$", "", body)
    body = re.sub(r"(?im)^\s*set\s+quoted_identifier\s+\w+\s*$", "", body)
    body = re.sub(r"(?im)^\s*set\s+xact_abort\s+\w+\s*$", "", body)
    body = re.sub(r"(?im)^\s*set\s+identity_insert\b.*$", "", body)
    body = re.sub(r"(?im)^\s*set\s+transaction\b.*$", "", body)
    body = re.sub(r"(?im)^\s*(begin|commit)\s+tran(saction)?\b.*$", "", body)
    body = re.sub(
        r"(?im)^(\s*)rollback\s+tran(saction)?\b.*$",
        r"\1RAISE EXCEPTION 'rollback';",
        body,
    )

    body = re.sub(r"\[dbo\]\s*\.\s*", "", body)
    body = re.sub(r"\bdbo\s*\.\s*", "", body)
    body = re.sub(r"\b(lin2[a-z]+)\s*\.\s*(?:dbo\s*\.\s*)?", r'"\1".', body)
    body = re.sub(r"\[([^\]]+)\]", lambda m: '"' + m.group(1) + '"', body)
    body = re.sub(r"\bwith\s*\(\s*nolock\s*\)", "", body, flags=re.I)
    body = re.sub(r"#(\w+)", r"tmp_\1", body)

    body = re.sub(r"@@rowcount\b", "v_rowcount", body, flags=re.I)
    body = re.sub(r"@@error\b", "v_error", body, flags=re.I)
    body = re.sub(r"@@identity\b", "lastval()", body, flags=re.I)
    body = re.sub(r"@@trancount\b", "1", body, flags=re.I)
    body = re.sub(r"@@spid\b", "pg_backend_pid()", body, flags=re.I)
    body = re.sub(r"@@\w+", "null", body)
    body = re.sub(r"@(\w+)", lambda m: "v_" + m.group(1).lower(), body)

    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s*\(\s*(v_\w+)\s*\)\s*$", r"\1DYNEXEC__ \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+sp_executesql\s+(v_\w+).*$", r"\1DYNEXEC__ \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+(v_\w+)\s*$", r"\1DYNEXEC__ \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+(v_\w+)\s*=\s*([\"\w.]+)\s*(.*)$",
        lambda m: f"{m.group(1)}{m.group(2)} := {callee(m.group(3), schema)}({args(m.group(4))});",
        body,
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+([\"\w.]+)\s*(.*)$",
        lambda m: f"{m.group(1)}PERFORM {callee(m.group(2), schema)}({args(m.group(3))});",
        body,
    )
    body = body.replace("DYNEXEC__", "EXECUTE")
    body = re.sub(r"(?i)\bdelete\s+(?!from\b)(?=[\"\w])", "DELETE FROM ", body)
    for _ in range(6):
        novo = re.sub(r"(\x01\d+\x02)\s*\+", r"\1 ||", body)
        novo = re.sub(r"\+\s*(\x01\d+\x02)", r"|| \1", novo)
        if novo == body:
            break
        body = novo
    body = re.sub(r"\(\s*nolock\s*\)", "", body, flags=re.I)
    body = re.sub(r"(?i)\s+\bout(put)?\b(?=\s*[,)\n])", "", body)
    body = funcs(body)
    body, decls = pull_declares(body)

    body = re.sub(
        r"(?im)^(\s*)print\s+(.+)$", r"\1RAISE NOTICE '%', \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)raiserror\s*\(?\s*(.*?)\)?\s*$",
        lambda m: f"{m.group(1)}RAISE EXCEPTION '%', {m.group(2).split(',')[0].strip()};",
        body,
    )


    body = re.sub(
        r"(?i)\bselect\s+top\s+(\d+)\b",
        lambda m: f"SELECT /*TOP:{m.group(1)}*/",
        body,
    )

    body = re.sub(
        r"(?is)\bselect\s+(.*?)\s+into\s+(tmp_\w+)\s+from\b",
        r"CREATE TEMP TABLE \2 AS SELECT \1 FROM",
        body,
    )
    body = gotos(body)
    is_rowset = name.lower() in rowset_names
    body = structure(body, is_rowset)

    body = re.sub(
        r"(?is)\bselect\s+((?:v_\w+\s*=\s*[^,;]+,\s*)*v_\w+\s*=\s*[^,;]+?)\s+from\b",
        lambda m: "SELECT "
        + ", ".join(a.split("=", 1)[1].strip() for a in re.split(r",(?![^()]*\))", m.group(1)))
        + " INTO "
        + ", ".join(a.split("=", 1)[0].strip() for a in re.split(r",(?![^()]*\))", m.group(1)))
        + " FROM",
        body,
    )
    body = re.sub(
        r"(?is)\bselect\s+((?:v_\w+\s*=\s*[^,;]+,\s*)*v_\w+\s*=\s*[^;]+?);",
        lambda m: " ".join(
            f"{a.split('=', 1)[0].strip()} := {a.split('=', 1)[1].strip()};"
            for a in re.split(r",(?![^()]*\))", m.group(1))
            if a.strip()
        ),
        body,
    )
    body = re.sub(r"(?i)\bset\s+(v_\w+)\s*=\s*", r"\1 := ", body)

    body = re.sub(r"/\*TOP:(\d+)\*/", "", body)
    if not is_rowset:
        body = re.sub(
            r"(?im)^(\s*)select\s+(v_\w+|lastval\(\))\s*;\s*$", r"\1RETURN \2;", body
        )


    dml_decl = "v_rowcount integer := 0;\n  v_error integer := 0;"
    body = re.sub(
        r"(?im)^(\s*)(insert|update|delete)\b([^\n]*;)$",
        r"\1\2\3\n\1GET DIAGNOSTICS v_rowcount = ROW_COUNT;",
        body,
    )

    body = put_strings(body, lits)
    body = re.sub(r"\n{3,}", "\n\n", body).strip()

    if is_rowset or has_out_early(raw_params):
        body = re.sub(r"(?im)^(\s*)return\s+(?!QUERY\b)[^;\n]+;?\s*$", r"\1RETURN;", body)
    else:
        body = re.sub(r"(?im)^(\s*)return\s*;\s*$", r"\1RETURN 0;", body)
    sig_parts = params(raw_params)
    sig = ", ".join(sig_parts)
    has_out = any(p.startswith("INOUT ") for p in sig_parts)
    if is_rowset:
        returns = "RETURNS SETOF record "
    elif has_out:
        returns = ""
    else:
        returns = "RETURNS integer "
    decl_text = "\n  ".join([dml_decl] + decls)
    tail = "" if (is_rowset or has_out) else "\n  RETURN 0;"
    return (
        f'CREATE OR REPLACE FUNCTION "{schema}"."{name}"({sig})\n'
        f"{returns}LANGUAGE plpgsql AS $PROC$\n"
        f"DECLARE\n  {decl_text}\nBEGIN\n{body}{tail}\nEND;\n$PROC$;"
    )


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="crates/aden-db/sql")
    ap.add_argument("--only")
    args = ap.parse_args()
    out = Path(args.out)
    total = 0
    for pend in sorted(out.glob("*/pendente/procedure.sql")):
        schema = pend.parent.parent.name
        text = pend.read_text(encoding="utf-8", errors="replace")
        procs = parse(text)
        rowset = set()
        for name, _, b in procs:
            if re.search(r"(?im)^\s*SELECT\s+(?!@)(?![a-z_0-9]+\s*=)", b):
                rowset.add(name.lower())
        sqls = []
        for name, p, b in procs:
            if args.only and args.only.lower() != name.lower():
                continue
            try:
                sqls.append(translate(name, p, b, schema, rowset))
            except Exception as e:
                sqls.append(f"-- FALHOU na traducao: {name}: {type(e).__name__}: {e}")
        if not sqls:
            continue
        (out / schema / "5_procedures.sql").write_text(
            f"-- {schema}: {len(sqls)} procedures traduzidas de T-SQL para PL/pgSQL\n"
            f"-- gerado por scripts/proc_port.py; nao edite a mao\n\n" + "\n\n".join(sqls) + "\n"
        )
        print(f"{schema:<14} {len(sqls):>4} procedures ({len(rowset)} com rowset)")
        total += len(sqls)
    print(f"{'TOTAL':<14} {total:>4}")


if __name__ == "__main__":
    main()
