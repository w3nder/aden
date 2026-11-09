#!/usr/bin/env python3
"""Indexa o ai.obj do C4: classe, heranca, parametros e o handler de cada evento.

O ai.obj (145 MiB) nao e binario: e a listagem do NASC montado, em UTF-16, com a
estrutura

    class <id> <nome> : <pai>
    parameter_define_begin
        string fnHi "chi.htm"
        int    ...
    parameter_define_end
    handler <a> <b>  //  TALK_SELECTED
        variable_begin ... variable_end
        push_event  //  myself
        push_const 704
        ...
        push_string S0
        func_call 184680516  //  func[ShowPage]
    handler_end
    class_end

Isso quer dizer que a IA inteira esta legivel e portavel. Este script e o primeiro
passo: extrai o mapa de classes e, para cada uma, as paginas que o handler de fala
mostra, resolvendo os parametros `string` herdados do pai.

Uso:
  python3 scripts/ai_index.py --obj /caminho/Script/ai.obj [--out docs/evidence/ai]
  python3 scripts/ai_index.py --obj ... --class citizen     (despeja uma classe)
"""
import argparse
import re
from pathlib import Path

CLASS = re.compile(r"^class (\d+) (\S+) : (\S+)\s*$", re.M)
HANDLER = re.compile(r"^handler (\d+) (\d+)\s*(?://\s*(\S+))?\s*$", re.M)
STRING_PARAM = re.compile(r'^\s*string (\w+) "([^"]*)"\s*$', re.M)
LITERAL = re.compile(r'^S(\d+)\.\s*"([^"]*)"\s*$', re.M)
PUSH_STRING = re.compile(r"^\s*push_string S(\d+)\s*$", re.M)
PUSH_PARAM = re.compile(r"^\s*push_parameter (\w+)\s*$", re.M)
FUNC = re.compile(r"^\s*func_call \d+\s*//\s*func\[(\w+)\]\s*$", re.M)


def load(path):
    raw = Path(path).read_bytes()
    if raw[:2] in (b"\xff\xfe", b"\xfe\xff"):
        raw = raw[2:]
    return raw.decode("utf-16-le", errors="replace").replace("\x00", "\n")


def classes(text):
    marks = [(m.start(), int(m.group(1)), m.group(2), m.group(3)) for m in CLASS.finditer(text)]
    for i, (at, cid, name, parent) in enumerate(marks):
        end = marks[i + 1][0] if i + 1 < len(marks) else len(text)
        yield cid, name, parent, text[at:end]


def handlers(body):
    marks = [(m.start(), m.group(3) or f"{m.group(1)}_{m.group(2)}") for m in HANDLER.finditer(body)]
    out = {}
    for i, (at, name) in enumerate(marks):
        end = marks[i + 1][0] if i + 1 < len(marks) else len(body)
        out[name] = body[at:end]
    return out


SHOW = re.compile(
    r"(?:push_string S(?P<lit>\d+)|push_parameter (?P<param>\w+))\s*\n"
    r"\s*func_call \d+\s*//\s*func\[ShowPage\]"
)


def pages_in(chunk, literals):
    """De onde vem a pagina de cada ShowPage, na ordem em que aparecem.

    Importa a ORIGEM, nao o valor: quando e um parametro, o valor real vem do
    `npc_ai={...}` do npcdata.txt, que sobrescreve por NPC. Ex.: a classe `citizen`
    mostra `fnHi`, e o npcdata do `roien` define `{[fnHi]=[roien001.htm]}`.
    """
    out = []
    for m in SHOW.finditer(chunk):
        if m.group("param"):
            out.append("param:" + m.group("param"))
        else:
            out.append("lit:" + literals.get(m.group("lit"), ""))
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--obj", required=True)
    ap.add_argument("--out", default="docs/evidence/ai")
    ap.add_argument("--class", dest="only")
    a = ap.parse_args()
    text = load(a.obj)

    table = {}
    for cid, name, parent, body in classes(text):
        if a.only and name != a.only:
            continue
        if a.only:
            print(body[:8000])
            return
        params = {m.group(1): m.group(2) for m in STRING_PARAM.finditer(body)}
        literals = {m.group(1): m.group(2) for m in LITERAL.finditer(body)}
        hs = handlers(body)
        funcs = sorted({m.group(1) for m in FUNC.finditer(body)})
        table[name] = {
            "id": cid,
            "parent": parent,
            "params": params,
            "handlers": sorted(hs),
            "funcs": funcs,
            "talk": pages_in(hs.get("TALKED", ""), literals),
            "talk_selected": pages_in(hs.get("TALK_SELECTED", ""), literals),
        }

    def resolved(name, seen=()):
        node = table.get(name)
        if node is None or name in seen:
            return []
        if node["talk"]:
            return node["talk"]
        return resolved(node["parent"], seen + (name,))

    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    lines = ["classe\tpai\tpaginas_de_fala\tparametros_padrao\thandlers"]
    for name in sorted(table):
        node = table[name]
        pages = resolved(name)
        lines.append(
            "\t".join(
                [
                    name,
                    node["parent"],
                    ",".join(dict.fromkeys(pages)),
                    ";".join(f"{k}={v}" for k, v in sorted(node["params"].items())),
                    ",".join(node["handlers"]),
                ]
            )
        )
    (out / "classes.tsv").write_text("\n".join(lines) + "\n")

    every = sorted({f for n in table.values() for f in n["funcs"]})
    (out / "functions.txt").write_text("\n".join(every) + "\n")
    with_talk = sum(1 for n in table if resolved(n))
    print(f"{len(table)} classes, {with_talk} com pagina de fala, {len(every)} funcoes de host")


if __name__ == "__main__":
    main()
