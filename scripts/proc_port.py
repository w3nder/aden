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
    (r"\bvarbinary\b", "bytea"),
    (r"\bbinary\b", "bytea"),
    (r"\bsql_variant\b", "text"),
    (r"\bsysname\b", "name"),
]

TYPE_WORDS = (
    "int|tinyint|smallint|bigint|bit|nchar|char|nvarchar|varchar|ntext|text|datetime|"
    "smalldatetime|float|real|numeric|decimal|money|image|varbinary|binary|"
    "uniqueidentifier|timestamp|sql_variant"
)
UNBRACKET_TYPE = re.compile(r"(\]\s+)\[(" + TYPE_WORDS + r")\]", re.I)

PROC_NAMES = set()


def unquoted_case(name):
    """Identificador de tabela/coluna vai para minuscula, como no schema; nome de
    procedure fica como esta, porque e assim que ela foi criada e e assim que o
    Rust a chama."""
    if name in PROC_NAMES:
        return name
    return name.lower()

STARTERS = (
    "select|insert|update|delete|set|declare|if|else|while|begin|end|exec|execute|return|goto|"
    "create|drop|truncate|print|raiserror|fetch|open|close|deallocate|commit|rollback|alter|"
    "grant|revoke|use|waitfor|break|continue|get"
)
STARTER_RE = re.compile(r"^\s*(" + STARTERS + r")\b", re.I)
DML_RE = re.compile(r"^\s*(insert|update|delete|truncate)\b", re.I)


def call_args(text, open_paren):
    """Dado o indice do '(', devolve (lista de argumentos de topo, indice depois do ')')."""
    depth = 0
    i = open_paren
    start = open_paren + 1
    args = []
    while i < len(text):
        ch = text[i]
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
            if depth == 0:
                args.append(text[start:i])
                return [a.strip() for a in args], i + 1
        elif ch == "," and depth == 1:
            args.append(text[start:i])
            start = i + 1
        i += 1
    return None, open_paren


def rewrite_call(text, fname, handler):
    """Reescreve toda chamada fname(...) usando handler(args) -> str."""
    out = []
    i = 0
    pat = re.compile(r"\b" + fname + r"\s*\(", re.I)
    while True:
        m = pat.search(text, i)
        if not m:
            out.append(text[i:])
            break
        args, end = call_args(text, m.end() - 1)
        if args is None:
            out.append(text[i : m.end()])
            i = m.end()
            continue
        novo = handler(args)
        if novo is None:
            out.append(text[i:end])
        else:
            out.append(text[i : m.start()])
            out.append(novo)
        i = end
    return "".join(out)


SEL_ASSIGN = re.compile(r"(?is)\bselect\s+(v_\w+\s*=)")


def rewrite_select_into(body):
    """SELECT @a = e1, @b = e2 FROM ... -> SELECT e1, e2 INTO v_a, v_b FROM ...,
    com as virgulas contadas por profundidade de parenteses."""
    out = []
    i = 0
    while True:
        m = SEL_ASSIGN.search(body, i)
        if not m:
            out.append(body[i:])
            break
        fim = acha_from(body, m.end())
        if fim is None:
            out.append(body[i : m.end()])
            i = m.end()
            continue
        lista = body[m.start(1) : fim]
        itens = split_commas(lista)
        if not all("=" in it for it in itens):
            out.append(body[i:fim])
            i = fim
            continue
        valores = ", ".join(it.split("=", 1)[1].strip() for it in itens)
        destinos = ", ".join(it.split("=", 1)[0].strip() for it in itens)
        out.append(body[i : m.start()])
        out.append(f"SELECT {valores} INTO {destinos} ")
        i = fim
    return "".join(out)


def acha_from(text, pos):
    depth = 0
    i = pos
    while i < len(text):
        ch = text[i]
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        elif ch == ";" and depth == 0:
            return None
        elif depth == 0 and text.startswith("from", i) and re.match(r"(?i)\bfrom\b", text[i:]):
            if i == 0 or not text[i - 1].isalnum():
                return i
        i += 1
    return None


TOP_RE = re.compile(r"(?i)\bselect\s+(?:top\s+(\d+)|top\s*\(\s*(\d+)\s*\))\s+")


def aplica_top(body):
    """SELECT TOP n -> LIMIT n no fim da consulta que contem o TOP (pode ser subconsulta)."""
    while True:
        m = TOP_RE.search(body)
        if not m:
            return body
        n = m.group(1) or m.group(2)
        depth = 0
        i = m.end()
        corte = len(body)
        while i < len(body):
            ch = body[i]
            if ch == "(":
                depth += 1
            elif ch == ")":
                if depth == 0:
                    corte = i
                    break
                depth -= 1
            elif ch == ";" and depth == 0:
                corte = i
                break
            i += 1
        body = (
            body[: m.start()]
            + "SELECT "
            + body[m.end() : corte].rstrip()
            + f" LIMIT {n}"
            + body[corte:]
        )


def split_commas(text):
    """Separa por virgula no nivel zero de parenteses."""
    out, depth, start = [], 0, 0
    for i, ch in enumerate(text):
        if ch == "(":
            depth += 1
        elif ch == ")":
            depth -= 1
        elif ch == "," and depth == 0:
            out.append(text[start:i])
            start = i + 1
    out.append(text[start:])
    return [x for x in out if x.strip()]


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


DDL_LIT = re.compile(r"(?i)\b(create\s+(table|index|clustered|unique)|alter\s+table|drop\s+table)\b")


def traduz_ddl_literal(lit):
    """O servidor monta DDL em string e manda com EXEC(). O texto dentro do literal
    tambem e T-SQL e precisa da mesma traducao que o DDL de fora."""
    corpo = lit
    corpo = UNBRACKET_TYPE.sub(lambda m: m.group(1) + m.group(2), corpo)
    corpo = re.sub(r"(?i)\bON\s+\[?PRIMARY\]?", "", corpo)
    corpo = re.sub(r"(?i)\bTEXTIMAGE_ON\s+\[?PRIMARY\]?", "", corpo)
    corpo = re.sub(r"(?i)\bWITH\s+FILLFACTOR\s*=\s*\d+", "", corpo)
    corpo = re.sub(r"(?i)\bWITH\s+NOCHECK\b", "", corpo)
    corpo = re.sub(r"(?i)\b(NON)?CLUSTERED\b", "", corpo)
    corpo = re.sub(
        r"(?i)\bCOLLATE\s+Korean_Wansung_CI_AS\b", "COLLATE mssql.ci_as", corpo
    )
    corpo = re.sub(
        r"(?i)\bIDENTITY\s*(\(\s*\d+\s*,\s*\d+\s*\))?",
        "GENERATED BY DEFAULT AS IDENTITY",
        corpo,
    )
    corpo = re.sub(r"(?i)\[dbo\]\s*\.\s*", "", corpo)
    corpo = re.sub(r"(?i)\bdbo\s*\.\s*", "", corpo)
    corpo = re.sub(r"\[([^\]]+)\]", lambda m: '"' + unquoted_case(m.group(1)) + '"', corpo)
    # identificador partido entre dois literais: `... [' || v_x || '] ...`
    corpo = corpo.replace("[", '"').replace("]", '"')
    corpo = map_types(corpo)
    return corpo


def marca_ddl(body, lits):
    """Um DDL montado por EXEC vem partido em varios literais concatenados. Decide por
    comando: se o texto junto dos literais do comando tem DDL, todos entram na traducao."""
    marcados = set()
    for stmt in re.split(r";", body):
        ids = [int(x) for x in re.findall(r"\x01(\d+)\x02", stmt)]
        if not ids:
            continue
        junto = " ".join(lits[i] for i in ids)
        if DDL_LIT.search(junto):
            marcados.update(ids)
    return marcados


def put_strings(s, lits, ddl=frozenset()):
    def give(m):
        idx = int(m.group(1))
        lit = lits[idx]
        if lit[:1] in ("N", "n"):
            lit = lit[1:]
        return traduz_ddl_literal(lit) if idx in ddl else lit

    return re.sub(r"\x01(\d+)\x02", give, s)


def funcs(s):
    s = re.sub(r"\bgetdate\s*\(\s*\)", "now()", s, flags=re.I)
    s = re.sub(r"\bgetutcdate\s*\(\s*\)", "(now() at time zone 'utc')", s, flags=re.I)
    s = re.sub(r"\bisnull\s*\(", "coalesce(", s, flags=re.I)
    s = re.sub(r"\blen\s*\(", "length(", s, flags=re.I)
    s = re.sub(r"\bnewid\s*\(\s*\)", "gen_random_uuid()", s, flags=re.I)
    s = re.sub(r"(?<!as )\bnchar\s*\(", "chr(", s, flags=re.I)
    s = re.sub(r"\bunicode\s*\(", "ascii(", s, flags=re.I)
    s = re.sub(r"\bdatalength\s*\(", "octet_length(", s, flags=re.I)
    s = re.sub(r"\bsuser_sname\s*\(\s*\)", "current_user", s, flags=re.I)
    s = re.sub(r"\bhost_name\s*\(\s*\)", "inet_client_addr()::text", s, flags=re.I)
    s = re.sub(r"\bapp_name\s*\(\s*\)", "current_setting('application_name')", s, flags=re.I)
    s = re.sub(r"\bdb_name\s*\(\s*\)", "current_database()", s, flags=re.I)
    s = re.sub(r"\bobject_id\s*\(([^()]*)\)", r"to_regclass(\1)", s, flags=re.I)
    s = re.sub(r"\@\@identity\b", "lastval()", s, flags=re.I)
    s = re.sub(r"\bsquare\s*\(", "pow2__(", s, flags=re.I)
    s = re.sub(r"\bpow2__\(([^()]*)\)", r"((\1) * (\1))", s)
    s = rewrite_call(s, "cast", lambda a: None if len(a) != 1 else
                     (lambda m: f"cast({m.group(1)} as {map_types(m.group(2))})" if m else None)(
                         re.match(r"(?is)^(.*)\s+as\s+([A-Za-z_]\w*(?:\s*\([^)]*\))?)\s*$", a[0])
                     ) or f"cast({a[0]})")
    s = rewrite_call(
        s, "convert",
        lambda a: convert3(a[0], a[1], int(a[2])) if len(a) == 3 and a[2].strip().isdigit()
        else (f"cast({a[1]} as {map_types(a[0])})" if len(a) == 2 else None),
    )
    s = rewrite_call(
        s, "datediff",
        lambda a: datediff(a[0], a[1], a[2]) if len(a) == 3 else None,
    )
    s = rewrite_call(
        s, "dateadd",
        lambda a: f"({a[2]} + (({a[1]}) || ' {part(a[0])}')::interval)" if len(a) == 3 else None,
    )
    s = rewrite_call(
        s, "datepart",
        lambda a: (
            f"(extract(dow from {a[1]})::integer + 1)"
            if len(a) == 2 and a[0].lower() in ("weekday", "dw")
            else (f"extract({part(a[0])} from {a[1]})::integer" if len(a) == 2 else None)
        ),
    )
    s = rewrite_call(
        s, "charindex",
        lambda a: f"position({a[0]} in {a[1]})" if len(a) == 2 else None,
    )
    return s


# Codigos de estilo do CONVERT do MSSQL -> formato do to_char/to_timestamp.
STYLE = {
    1: "MM/DD/YY", 101: "MM/DD/YYYY",
    2: "YY.MM.DD", 102: "YYYY.MM.DD",
    3: "DD/MM/YY", 103: "DD/MM/YYYY",
    4: "DD.MM.YY", 104: "DD.MM.YYYY",
    5: "DD-MM-YY", 105: "DD-MM-YYYY",
    10: "MM-DD-YY", 110: "MM-DD-YYYY",
    11: "YY/MM/DD", 111: "YYYY/MM/DD",
    12: "YYMMDD", 112: "YYYYMMDD",
    8: "HH24:MI:SS", 108: "HH24:MI:SS",
    14: "HH24:MI:SS.MS", 114: "HH24:MI:SS.MS",
    20: "YYYY-MM-DD HH24:MI:SS", 120: "YYYY-MM-DD HH24:MI:SS",
    21: "YYYY-MM-DD HH24:MI:SS.MS", 121: "YYYY-MM-DD HH24:MI:SS.MS",
    126: "YYYY-MM-DD\"T\"HH24:MI:SS.MS",
}


def convert3(typ, expr, style):
    fmt = STYLE.get(style)
    alvo = map_types(typ).lower()
    if fmt is None:
        return f"cast({expr} as {map_types(typ)})"
    if alvo.startswith(("varchar", "char", "text")):
        return f"to_char({expr}, '{fmt}')"
    if alvo.startswith("timestamp") or alvo.startswith("date"):
        return f"to_timestamp({expr}, '{fmt}')"
    return f"cast({expr} as {map_types(typ)})"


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


# Procedures que ficam FORA do porte, com o motivo. Criterio: (1) nenhum binario
# oficial nomeia a procedure (ver crates/aden-db/sql/xref.tsv, gerado por
# scripts/proc_xref.py), e (2) ela depende de recurso exclusivo do MSSQL que nao tem
# equivalente — nao da para portar sem inventar semantica.
FORA_DE_ESCOPO = {
    "dt_addtosourcecontrol": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_addtosourcecontrol_u": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_checkinobject": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_checkinobject_u": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_checkoutobject": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_checkoutobject_u": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_isundersourcecontrol": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_isundersourcecontrol_u": "integracao com Visual SourceSafe via OLE Automation (sp_OA*)",
    "dt_setpropertybyid_u": "ferramenta do diagrama do Enterprise Manager, le dtproperties por OLE",
    "db_backup": "BACKUP DATABASE do MSSQL; no PostgreSQL isso e pg_dump/pg_basebackup, fora do servidor",
    "sp_dbcc": "DBCC do MSSQL; nao existe equivalente no PostgreSQL",
    "table_info": "relatorio de tamanho de tabela sobre sysobjects/sysindexes/master.spt_values; "
    "contabilidade de pagina do MSSQL, que no PostgreSQL seria reimplementacao, nao porte",
    "stat_item_acc": "job de estatistica que escreve em outro banco (LIN2AUDIT..) por nome de 3 partes",
}

PROC_RE = re.compile(
    r"(?is)\bcreate\s+proc(?:edure)?\s+(?:\[dbo\]\s*\.\s*|dbo\s*\.\s*)?(?:\[([^\]]+)\]|([A-Za-z_][\w]*))"
    r"(.*?)\bAS\b(.*)$"
)


HEAD_RE = re.compile(
    r"(?is)\bcreate\s+proc(?:edure)?\s+(?:\[dbo\]\s*\.\s*|dbo\s*\.\s*)?"
    r"(?:\[([^\]]+)\]|([A-Za-z_][\w]*))"
)


def split_head(chunk):
    """Separa nome, lista de parametros e corpo. O T-SQL aceita `@p AS int`, entao
    nao da para parar no primeiro `AS`."""
    m = HEAD_RE.search(chunk)
    if not m:
        return None
    name = m.group(1) or m.group(2)
    i = m.end()
    while i < len(chunk) and chunk[i] in " \t\r\n":
        i += 1
    if i < len(chunk) and chunk[i] == "(":
        args, after = call_args(chunk, i)
        params_raw = chunk[i + 1 : after - 1]
        rest = chunk[after:]
    else:
        params_raw = None
        rest = chunk[i:]
    mas = re.search(r"(?im)^[ \t]*AS\b[ \t]*$", rest)
    if mas is None:
        mas = re.search(r"(?i)\bAS\b(?!\s*[A-Za-z_]\w*\s*(?:\(|,|$))", rest)
    if mas is None:
        return None
    if params_raw is None:
        params_raw = rest[: mas.start()]
    body = rest[mas.end() :]
    return name, params_raw.strip(), body


def parse(text):
    out = []
    for chunk in re.split(r"(?im)^\s*GO\s*$", text):
        if not re.search(r"(?i)\bcreate\s+proc", chunk):
            continue
        got = split_head(chunk)
        if got:
            out.append(got)
    return out


PARAM_RE = re.compile(
    r"@(\w+)\s+([A-Za-z_]\w*(?:\s*\([^)]*\))?)\s*(?:=\s*([^,]+?))?\s*(output|out)?\s*(?:,|\Z)",
    re.I | re.S,
)


def params(raw):
    raw = raw.strip()
    if raw.startswith("("):
        close = raw.rfind(")")
        raw = raw[1:close] if close > 0 else raw[1:]
    raw = re.sub(r"--[^\n]*", "", raw)
    raw = re.sub(r"(?i)(@\w+)\s+AS\s+", r"\1 ", raw)
    out = []
    for m in PARAM_RE.finditer(raw):
        typ = map_types(re.sub(r"\s+", "", m.group(2)))
        default = m.group(3).strip() if m.group(3) else None
        saida = bool(m.group(4))
        if default:
            dm = re.match(r"(?is)^(.*?)\s+\b(output|out)\b\s*$", default)
            if dm:
                default = dm.group(1).strip()
                saida = True
        sig = f"{'INOUT ' if saida else ''}v_{m.group(1).lower()} {typ}"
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
    r"(?im)^[ \t]*declare\s+(v_.*?)(?=^[ \t]*(?:" + STARTERS + r")\b|\Z)", re.S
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


CURSOR_RE = re.compile(
    r"(?ims)^[ \t]*declare\s+(\w+)\s+(?:insensitive\s+|scroll\s+|local\s+|global\s+|"
    r"forward_only\s+|static\s+|keyset\s+|dynamic\s+|fast_forward\s+|read_only\s+|"
    r"scroll_locks\s+|optimistic\s+|for\s+update\s+|type_warning\s+)*cursor\s+"
    r"(?:(?:local|global|forward_only|static|keyset|dynamic|fast_forward|read_only|scroll)\s+)*"
    r"for\s*\n?\s*\(?\s*(select\b.*?)(?=^[ \t]*(?:open|declare|fetch|while|if|begin|end|close|deallocate|"
    r"set|insert|update|delete|exec|execute|return|goto|select)\b|\Z)"
)


CURSOR_VAR_RE = re.compile(
    r"(?ims)^[ \t]*set\s+v_(\w+)\s*=\s*cursor\b[^\n]*?\bfor\s*\n?\s*\(?\s*(select\b.*?)"
    r"(?=^[ \t]*(?:open|declare|fetch|while|if|begin|end|close|deallocate|set|insert|"
    r"update|delete|exec|execute|return|goto|select)\b|\Z)"
)


def equilibra(q):
    """Tira o ')' sobrando quando o query do cursor vinha entre parenteses."""
    q = q.strip().rstrip(";").strip()
    while q.endswith(")") and q.count("(") < q.count(")"):
        q = q[:-1].rstrip()
    return q


def pull_cursors(body):
    """DECLARE x CURSOR FOR <select> vira declaracao de cursor no bloco DECLARE."""
    cursores = []

    def take(m):
        nome = m.group(1)
        cursores.append(f"{nome} CURSOR FOR {equilibra(m.group(2))};")
        return "\n"

    def take_var(m):
        cursores.append(f"v_{m.group(1).lower()} CURSOR FOR {equilibra(m.group(2))};")
        return "\n"

    body = CURSOR_VAR_RE.sub(take_var, body)
    body = re.sub(r"(?im)^[ \t]*declare\s+v_(\w+)\s+cursor\s*;?\s*$", "", body)
    body = CURSOR_RE.sub(take, body)
    if cursores:
        body = re.sub(
            r"(?i)\bfetch\s+next\s+from\s+(\w+)", r"FETCH \1", body
        )
        body = re.sub(r"(?i)\bfetch\s+from\s+(\w+)", r"FETCH \1", body)
        body = re.sub(r"(?im)^[ \t]*deallocate\s+\w+\s*;?\s*$", "", body)
    return body, cursores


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


def gotos2(body):
    """GOTO do T-SQL para PL/pgSQL.

    GOTO nao e fluxo estruturado: pode saltar para frente e para tras, e os saltos se
    cruzam. A traducao geral e uma maquina de estado — um laco rotulado com um IF por
    segmento. `GOTO L` passa a ser "ajusta o estado e reinicia o laco", e cair no fim
    de um segmento ajusta o estado para o seguinte. Isso reproduz qualquer combinacao
    de saltos, sem supor que o salto e so de saida.
    """
    labels = [m.group(1) for m in re.finditer(r"(?im)^[ \t]*([A-Za-z_]\w*)[ \t]*:[ \t]*$", body)]
    alvos = [m.group(1).lower() for m in re.finditer(r"(?i)\bgoto\s+(\w+)", body)]
    if not alvos and not labels:
        return body, []
    for t in dict.fromkeys(a for a in alvos if a not in {l.lower() for l in labels}):
        body = body + f"\n{t}:\n"
        labels.append(t)
    if not labels:
        return body, []
    segs = re.split(r"(?im)^[ \t]*(?:[A-Za-z_]\w*)[ \t]*:[ \t]*$", body)
    indice = {l.lower(): i + 1 for i, l in enumerate(labels)}
    partes = ["<<goto_dispatch>>", "WHILE 1 = 1", "BEGIN"]
    for i, seg in enumerate(segs):
        partes.append(f"IF v_goto__ = {i}")
        partes.append("BEGIN")
        partes.append(seg.strip("\n"))
        if i + 1 < len(segs):
            partes.append("BEGIN")
            partes.append(f"SET v_goto__ = {i + 1}")
            partes.append("CONTINUE goto_dispatch")
            partes.append("END")
        else:
            partes.append("BEGIN")
            partes.append("EXIT goto_dispatch")
            partes.append("END")
        partes.append("END")
    partes.append("EXIT goto_dispatch")
    partes.append("END")
    texto = "\n".join(partes)
    texto = re.sub(
        r"(?i)\bgoto\s+(\w+)",
        lambda m: "BEGIN\nSET v_goto__ = "
        + str(indice[m.group(1).lower()])
        + "\nCONTINUE goto_dispatch\nEND",
        texto,
    )
    return texto, ["v_goto__ integer := 0;"]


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
    "create": {"select", "as", "with"},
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
    seen_values = False
    seen_set = False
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
            if low == "values" and depth == 0:
                seen_values = True
            if lead == "update" and low == "set" and depth == 0:
                if seen_set and parts:
                    break
                seen_set = True
            if (
                lead == "insert"
                and seen_values
                and low == "select"
                and depth == 0
                and case_depth == 0
                and parts
            ):
                break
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
        if nxt in ("begin", "while", "loop"):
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
            stmt, cmt = split_cond(n[1].rstrip(";"))
            if (
                rowset
                and re.match(r"(?is)^\s*select\b", stmt)
                and not re.search(r"(?is)\binto\b", stmt.split("from")[0] if "from" in stmt.lower() else stmt)
            ):
                stmt = "RETURN QUERY " + stmt
            out.append(pad + stmt + ";" + cmt)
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
            cond, cmt = split_cond(n[1])
            out.append(f"{pad}WHILE {cond} LOOP{cmt}")
            out.append(render(flat(n[2]), ind + 1, rowset))
            out.append(pad + "END LOOP;")
        elif t == "if":
            cond, cmt = split_cond(n[1])
            out.append(f"{pad}IF {cond} THEN{cmt}")
            out.append(render(flat(n[2]), ind + 1, rowset))
            els = n[3]
            while els is not None and els[0] == "if":
                econd, ecmt = split_cond(els[1])
                out.append(f"{pad}ELSIF {econd} THEN{ecmt}")
                out.append(render(flat(els[2]), ind + 1, rowset))
                els = els[3]
            if els is not None:
                out.append(pad + "ELSE")
                out.append(render(flat(els), ind + 1, rowset))
            out.append(pad + "END IF;")
    return "\n".join(x for x in out if x.strip())


TRAIL_COMMENT = re.compile(r"(?s)^(.*?)(\s*--[^\n]*)$")


def split_cond(cond):
    """Tira comentario de fim de linha da condicao, senao o THEN fica comentado."""
    partes = []
    resto = cond
    while True:
        m = TRAIL_COMMENT.match(resto)
        if not m or not m.group(1).strip():
            break
        partes.insert(0, m.group(2).strip())
        resto = m.group(1)
    return resto.strip(), (" " + " ".join(partes) if partes else "")


def flat(node):
    if node is None:
        return []
    return node[1] if node[0] == "block" else [node]


def structure(body, rowset=False):
    toks = tokenize(body)
    nodes, _ = parse_stmts(toks, 0, set())
    return render(nodes, 0, rowset)


def waitsecs(lit):
    txt = lit.strip("Nn'")
    parts = [p.strip() for p in txt.split(":")]
    try:
        nums = [float(x or 0) for x in parts]
    except ValueError:
        return 1
    while len(nums) < 3:
        nums.insert(0, 0)
    return int(nums[0] * 3600 + nums[1] * 60 + nums[2]) or 1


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
    parts = [a.strip() for a in split_commas(rest) if a.strip()]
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
        r"\1SET v_rollback__ = true",
        body,
    )

    body = UNBRACKET_TYPE.sub(lambda m: m.group(1) + m.group(2), body)
    body = re.sub(r"(?i)\bON\s+\[?PRIMARY\]?", "", body)
    body = re.sub(r"(?i)\bTEXTIMAGE_ON\s+\[?PRIMARY\]?", "", body)
    body = re.sub(r"\[dbo\]\s*\.\s*", "", body)
    body = re.sub(r"\bdbo\s*\.\s*", "", body)
    body = re.sub(r"\b(lin2[a-z]+)\s*\.\s*(?:dbo\s*\.\s*)?", r'"\1".', body)
    body = re.sub(r"\[([^\]]+)\]", lambda m: '"' + m.group(1) + '"', body)
    body = re.sub(r"(?i)\bwith\s*\(\s*(nolock|readpast|rowlock|updlock|holdlock|tablockx|"
                  r"tablock|xlock|paglock|readcommitted|repeatableread|serializable|readuncommitted)"
                  r"(\s*,\s*\w+)*\s*\)", "", body)
    body = re.sub(r"(?i)\(\s*nolock\s*\)", "", body)
    body = re.sub(r"(?im)^(\s*)dbcc\b[^;\n]*;?", r"\1RAISE EXCEPTION 'DBCC do MSSQL nao tem equivalente';", body)
    body = re.sub(r"(?im)^(\s*)break\s*;?\s*$", r"\1EXIT;", body)
    body = re.sub(r"(?im)^(\s*)continue\s*;?\s*$", r"\1CONTINUE;", body)
    body = re.sub(
        r"(?i)\bwaitfor\s+delay\s+\x01(\d+)\x02",
        lambda m: f"PERFORM pg_sleep(WAITSECS_{m.group(1)})",
        body,
    )
    body = re.sub(r"#(\w+)", r"tmp_\1", body)

    body = re.sub(r"@@rowcount\b", "v_rowcount", body, flags=re.I)
    body = re.sub(r"@@error\b", "v_error", body, flags=re.I)
    body = re.sub(r"@@identity\b", "lastval()", body, flags=re.I)
    body = re.sub(r"@@trancount\b", "1", body, flags=re.I)
    body = re.sub(r"@@spid\b", "pg_backend_pid()", body, flags=re.I)
    body = re.sub(
        r"@@fetch_status\b", "(CASE WHEN FOUND THEN 0 ELSE -1 END)", body, flags=re.I
    )
    body = re.sub(r"@@\w+", "null", body)
    body = re.sub(r"@(\w+)", lambda m: "v_" + m.group(1).lower(), body)

    body = re.sub(r"(?i)\bdelete\s+(?!from\b)(?=[\"\w])", "DELETE FROM ", body)
    body = re.sub(
        r"(?im)^(\s*)insert\s+(?!into\b)(?=[\"\w])", r"\1INSERT INTO ", body
    )
    for _ in range(6):
        novo = re.sub(r"(\x01\d+\x02)\s*\+", r"\1 ||", body)
        novo = re.sub(r"\+\s*(\x01\d+\x02)", r"|| \1", novo)
        if novo == body:
            break
        body = novo
    body = re.sub(r"\(\s*nolock\s*\)", "", body, flags=re.I)
    body = re.sub(r"(?i)\s+\bout(put)?\b(?=\s*[,)\n])", "", body)
    body = funcs(body)
    body, cursores = pull_cursors(body)
    cursores = [
        re.sub(
            r"(?is)\bselect\s+top\s+(\d+)\b(.*?)(;?)$",
            lambda m: f"SELECT{m.group(2).rstrip(';')} LIMIT {m.group(1)};",
            c,
        )
        for c in cursores
    ]
    body, decls = pull_declares(body)
    decls = cursores + decls
    body = re.sub(r"(?i)(?<!as )\bchar\s*\(", "chr(", body)

    body = re.sub(
        r"(?im)^(\s*)print\s+(.+)$", r"\1RAISE NOTICE '%', \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)raiserror\s*\(?\s*(.*?)\)?\s*$",
        lambda m: f"{m.group(1)}RAISE EXCEPTION '%', {m.group(2).split(',')[0].strip()};",
        body,
    )




    body = re.sub(
        r"(?is)\bselect\s+(.*?)\s+into\s+(tmp_\w+)\s+from\b",
        r"CREATE TEMP TABLE \2 AS SELECT \1 FROM",
        body,
    )
    body, goto_decls = gotos2(body)
    out_params = has_out_early(raw_params)
    has_out = out_params
    is_rowset = name.lower() in rowset_names and not out_params
    body = structure(body, is_rowset)

    body = aplica_top(body)
    body = rewrite_select_into(body)
    body = re.sub(
        r"(?is)\bselect\s+((?:v_\w+\s*=\s*[^,;]+,\s*)*v_\w+\s*=\s*[^,;]+?)\s+from\b",
        lambda m: "SELECT "
        + ", ".join(a.split("=", 1)[1].strip() for a in split_commas(m.group(1)))
        + " INTO "
        + ", ".join(a.split("=", 1)[0].strip() for a in split_commas(m.group(1)))
        + " FROM",
        body,
    )
    body = re.sub(
        r"(?is)\bselect\s+((?:v_\w+\s*=\s*[^,;]+,\s*)*v_\w+\s*=\s*[^;]+?);",
        lambda m: " ".join(
            f"{a.split('=', 1)[0].strip()} := {a.split('=', 1)[1].strip()};"
            for a in split_commas(m.group(1))
            if a.strip()
        ),
        body,
    )
    body = re.sub(r"(?i)\bset\s+(v_\w+)\s*=\s*", r"\1 := ", body)
    usa_rollback = bool(re.search(r"\bv_rollback__\b", body))

    body = re.sub(r"(?im)^(\s*)RETURN QUERY\s+(v_\w+\s*:=)", r"\1\2", body)
    if is_rowset:
        body = re.sub(
            r"(?im)^(\s*)RETURN\s+(?!QUERY\b)([^;\n]+);", r"\1RETURN QUERY SELECT \2;", body
        )
    usou_sscanf = []

    def sscanf(m):
        ind = m.group(1)
        pedacos = split_commas(m.group(2))
        if len(pedacos) < 3:
            return m.group(0)
        src, fmt = pedacos[0].strip(), pedacos[1].strip()
        saidas = [re.sub(r"(?i)\s+out(put)?\s*$", "", x).strip() for x in pedacos[2:]]
        usou_sscanf.append(True)
        linhas = [f"{ind}v_sscanf__ := mssql.xp_sscanf({src}, {fmt});"]
        for k, alvo in enumerate(saidas, start=1):
            linhas.append(f"{ind}{alvo} := v_sscanf__[{k}];")
        return "\n".join(linhas)

    body = re.sub(
        r"(?is)^(\s*)exec(?:ute)?\s+(?:[\w.\"]*\.)?\"?xp_sscanf\"?\s+([^;]*);",
        sscanf,
        body,
        flags=re.M,
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s*\(\s*(v_\w+)\s*\)\s*;", r"\1DYNEXEC__ \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+sp_executesql\s+(v_\w+)[^;]*;", r"\1DYNEXEC__ \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+(v_\w+)\s*;", r"\1DYNEXEC__ \2;", body
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+(v_\w+)\s*=\s*([\w.\"]+)([^;]*);",
        lambda m: f"{m.group(1)}{m.group(2)} := {callee(m.group(3), schema)}({args(m.group(4))});",
        body,
    )
    body = re.sub(
        r"(?im)^(\s*)exec(?:ute)?\s+([\w.\"]+)([^;]*);",
        lambda m: f"{m.group(1)}PERFORM {callee(m.group(2), schema)}({args(m.group(3))});",
        body,
    )
    body = body.replace("DYNEXEC__", "EXECUTE")
    if not is_rowset:
        body = re.sub(
            r"(?im)^(\s*)select\s+(v_\w+|lastval\(\))\s*;\s*$", r"\1RETURN \2;", body
        )
        body = re.sub(r"(?im)^(\s*)select\s+(?![^;]*\bINTO\b)", r"\1PERFORM ", body)
    body = re.sub(
        r"(?ims)^(\s*)create\s+(temp\s+)?table\s+([^;]*?);",
        lambda m: m.group(1)
        + "CREATE TEMP TABLE "
        + re.sub(
            r"(?i)\bidentity\s*(\(\s*\d+\s*,\s*\d+\s*\))?",
            "GENERATED BY DEFAULT AS IDENTITY",
            map_types(m.group(3)),
        )
        + ";",
        body,
    )
    body = re.sub(
        r"(?im)^(\s*)RETURN QUERY (SELECT\b[^;]*\bINTO\b)", r"\1\2", body
    )
    body = re.sub(r"(?i)\bwith\s+ties\b", "", body)
    body = re.sub(
        r"(?ims)^(\s*)delete\s+from\s+(\S+)\s+from\s+\2\b", r"\1DELETE FROM \2", body
    )
    body = re.sub(r'("[\w]+")\s*\.\.\s*(\w+)', r'\1."\2"', body)
    body = rewrite_call(
        body, "raiserror",
        lambda a: f"RAISE EXCEPTION '%', {a[0]}" if a else "RAISE EXCEPTION 'erro'",
    )
    body = re.sub(
        r"(?im)^(\s*)backup\s+(database|log)\b[^;]*;",
        r"\1RAISE EXCEPTION 'BACKUP do MSSQL nao tem equivalente: use pg_dump';",
        body,
    )
    if not is_rowset:
        body = re.sub(
            r"(?im)^(\s*)select\s+(v_\w+|lastval\(\))\s*;\s*$", r"\1RETURN \2;", body
        )


    decls = [d for d in decls if not re.match(r"^v_(rowcount|error)\b", d)]
    decls = goto_decls + decls
    if usou_sscanf:
        decls = ["v_sscanf__ text[];"] + decls
    if usa_rollback:
        extra = ["v_rollback__ boolean := false;"]
        if not (is_rowset or has_out):
            extra.append("v_ret__ integer;")
        decls = extra + decls
    dml_decl = "v_rowcount integer := 0;\n  v_error integer := 0;"
    body = re.sub(
        r"(?ims)^([ \t]*)(insert|update|delete|EXECUTE)\b([^;]*;)",
        r"\1\2\3\n\1GET DIAGNOSTICS v_rowcount = ROW_COUNT;",
        body,
    )

    if re.search(r"\bv_error\s*(<>|!=|=|>|<)", body):
        body = re.sub(
            r"(?im)^([ \t]*)((?:insert|update|delete|truncate|EXECUTE)\b[^;]*;)"
            r"(\n[ \t]*GET DIAGNOSTICS v_rowcount = ROW_COUNT;)?",
            lambda m: (
                f"{m.group(1)}BEGIN\n"
                f"{m.group(1)}  {m.group(2)}"
                + (f"\n{m.group(1)}  GET DIAGNOSTICS v_rowcount = ROW_COUNT;" if m.group(3) else "")
                + f"\n{m.group(1)}  v_error := 0;\n"
                f"{m.group(1)}EXCEPTION WHEN OTHERS THEN\n"
                f"{m.group(1)}  v_error := 1;\n"
                f"{m.group(1)}END;"
            ),
            body,
        )

    if usa_rollback:
        if is_rowset or has_out:
            body = re.sub(
                r"(?im)^([ \t]*)return\s*;",
                r"\1IF v_rollback__ THEN\n\1  RAISE EXCEPTION 'aden_rollback'"
                r" USING ERRCODE = 'ADEN1';\n\1END IF;\n\1RETURN;",
                body,
            )
        else:
            body = re.sub(
                r"(?im)^([ \t]*)return\s+(?!QUERY\b)([^;\n]+);",
                lambda m: (
                    f"{m.group(1)}v_ret__ := {m.group(2).strip()};\n"
                    f"{m.group(1)}IF v_rollback__ THEN\n"
                    f"{m.group(1)}  RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1',"
                    f" DETAIL = coalesce(v_ret__::text, '');\n"
                    f"{m.group(1)}END IF;\n"
                    f"{m.group(1)}RETURN v_ret__;"
                ),
                body,
            )

    body = re.sub(
        r"(?im)([\w.\"]+(?:\s*\([^()]*\))?)\s+(NOT\s+)?LIKE\s+"
        r"(.+?)(?=\s+(?:AND|OR|ESCAPE|ORDER|GROUP|HAVING|THEN|LIMIT)\b|\s*\)|\s*;|$)",
        lambda m: f'lower({m.group(1)}) COLLATE "C" '
        + (m.group(2) or "")
        + f"LIKE lower({m.group(3).strip()})",
        body,
    )
    body = put_strings(body, lits, marca_ddl(body, lits))
    body = re.sub(
        r"WAITSECS_(\d+)",
        lambda m: str(waitsecs(lits[int(m.group(1))])),
        body,
    )
    body = re.sub(r"\n{3,}", "\n\n", body).strip()

    if is_rowset or has_out_early(raw_params):
        body = re.sub(r"(?im)^(\s*)return\s+(?!QUERY\b)[^;\n]+;?\s*$", r"\1RETURN;", body)
    else:
        body = re.sub(r"(?im)^(\s*)return\s*;\s*$", r"\1RETURN 0;", body)
    sig_parts = params(raw_params)
    sig = ", ".join(sig_parts)
    if is_rowset:
        returns = "RETURNS SETOF record "
    elif has_out:
        returns = ""
    else:
        returns = "RETURNS integer "
    decl_text = "\n  ".join([dml_decl] + decls)
    if is_rowset or has_out:
        tail = ""
    elif usa_rollback:
        tail = (
            "\n  IF v_rollback__ THEN\n"
            "    RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1', DETAIL = '0';\n"
            "  END IF;\n  RETURN 0;"
        )
    else:
        tail = "\n  RETURN 0;"
    return (
        f'CREATE OR REPLACE FUNCTION "{schema}"."{name}"({sig})\n'
        f"{returns}LANGUAGE plpgsql\n"
        f'SET search_path TO "{schema}", mssql, public, pg_temp\n'
        f"AS $PROC$\n"
        f"DECLARE\n  {decl_text}\nBEGIN\n{body}{tail}\nEND;\n$PROC$;"
    )


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="crates/aden-db/sql")
    ap.add_argument("--only")
    args = ap.parse_args()
    out = Path(args.out)
    total = 0
    total_fora = 0
    for pend in sorted(out.glob("*/pendente/procedure.sql")):
        schema = pend.parent.parent.name
        text = pend.read_text(encoding="utf-8", errors="replace")
        procs = parse(text)
        rowset = set()
        for name, _, b in procs:
            if re.search(r"(?im)^\s*SELECT\s+(?!@)(?![a-z_0-9]+\s*=)", b):
                rowset.add(name.lower())
        sqls = []
        fora = []
        for name, p, b in procs:
            if args.only and args.only.lower() != name.lower():
                continue
            if name.lower() in FORA_DE_ESCOPO:
                fora.append((name, FORA_DE_ESCOPO[name.lower()], b))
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
        if fora:
            (out / schema / "9_fora_de_escopo.sql").write_text(
                f"-- {schema}: {len(fora)} procedure(s) do MSSQL que NAO entram no porte.\n"
                "-- Criterio: nenhum binario oficial as nomeia (crates/aden-db/sql/xref.tsv) e\n"
                "-- dependem de recurso exclusivo do MSSQL. O T-SQL original fica aqui, comentado,\n"
                "-- para quem quiser conferir.\n\n"
                + "\n\n".join(
                    f"-- {n}: {motivo}\n"
                    + "\n".join("-- " + l for l in corpo.strip().split("\n"))
                    for n, motivo, corpo in fora
                )
                + "\n"
            )
        print(
            f"{schema:<14} {len(sqls):>4} procedures ({len(rowset)} com rowset)"
            + (f"  [{len(fora)} fora de escopo]" if fora else "")
        )
        total += len(sqls)
        total_fora += len(fora)
    print(f"{'TOTAL':<14} {total:>4} procedures portadas, {total_fora} fora de escopo")


if __name__ == "__main__":
    main()
