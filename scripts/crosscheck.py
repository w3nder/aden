#!/usr/bin/env python3
"""Compara, para cada opcode, o formato que o binario do L2OFF usa com a sequencia de
campos que o parser do cliente de referencia le. Divergencia = pacote que o cliente vai
recusar, encontrada sem testar no jogo.

O binario e a especificacao. O cliente e so o detector: ele nao decide o que um campo
significa, so acusa quando a estrutura nao casa.

Uso:
  python3 scripts/crosscheck.py --client /caminho/do/killer-web
"""
import argparse
import itertools
import re
from pathlib import Path

READ = {
    "read_c": "c",
    "read_h": "h",
    "read_d": "d",
    "read_f": "f",
    "read_s": "S",
    "read_b": "b",
}


def client_opcodes(text):
    out = {}
    for m in re.finditer(r"pub const (OP_[A-Z_0-9]+): u8 = (0x[0-9a-f]+|\d+)", text):
        out[m.group(1)] = int(m.group(2), 16 if "0x" in m.group(2) else 10)
    return out


def client_dispatch(text):
    out = {}
    for line in text.splitlines():
        m = re.search(r"(OP_[A-Z_0-9]+) =>", line)
        if not m:
            continue
        inner = re.search(r"\b(read_\w+)\s*\(\s*(?:&mut\s+)?body", line)
        if inner:
            out.setdefault(m.group(1), inner.group(1))
    return out


def reader_bodies(text):
    out = {}
    for m in re.finditer(r"(?:pub(?:\(super\))? )?fn (read_\w+)\((?:[^)]*)\)[^{]*\{", text):
        name = m.group(1)
        start = m.end()
        depth = 1
        i = start
        while i < len(text) and depth:
            if text[i] == "{":
                depth += 1
            elif text[i] == "}":
                depth -= 1
            i += 1
        out[name] = text[start:i]
    return out


def sequence(body, bodies, depth=0):
    """Sequencia de specs lida pelo parser. Laco vira '*' e para a comparacao exata."""
    out = []
    i = 0
    lines = body.splitlines()
    while i < len(lines):
        line = lines[i].strip()
        if re.match(r"for .* \{$", line) or re.match(r"while .* \{$", line):
            out.append("*")
            break
        for call, spec in READ.items():
            if f"r.{call}(" in line:
                out.append(spec)
        m = re.search(r"(read_\w+)\(&mut r\)|(read_\w+)\(r\)", line)
        if m and depth < 3:
            inner = m.group(1) or m.group(2)
            if inner in bodies:
                out += sequence(bodies[inner], bodies, depth + 1)
        i += 1
    return out


def binary_formats(path):
    out = {}
    with open(path) as fh:
        next(fh)
        for line in fh:
            p = line.rstrip("\n").split("\t")
            if len(p) >= 2:
                out[int(p[0], 16)] = p[1]
    return out


def expand(fmt):
    """'b' no Assemble consome (tamanho, ponteiro) mas escreve bytes crus: trata como '*'."""
    out = []
    for spec in fmt:
        out.append("*" if spec == "b" else spec)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--client", default="/Users/wender/projetos/lineage2/killer-web")
    ap.add_argument("--coverage", default="docs/evidence/generated/coverage.tsv")
    args = ap.parse_args()

    pkts = Path(args.client) / "crates/l2-net/src/game/packets.rs"
    sess = Path(args.client) / "crates/killer-world/src/session.rs"
    text = pkts.read_text()
    ops = client_opcodes(text)
    disp = client_dispatch(sess.read_text() + text)
    bodies = reader_bodies(text)
    binfmt = binary_formats(args.coverage)

    same = diff = nocli = nobin = 0
    rows = []
    for const, fn in sorted(disp.items()):
        if const not in ops or fn not in bodies:
            continue
        opcode = ops[const]
        if opcode not in binfmt:
            nobin += 1
            continue
        cli = sequence(bodies[fn], bodies)
        if cli and cli[0] == "c":
            cli = cli[1:]
        bina = expand(binfmt[opcode])[1:]
        n = min(len(cli), len(bina))
        upto = next((k for k in range(n) if cli[k] == "*" or bina[k] == "*"), n)
        if cli[:upto] == bina[:upto] and (
            ("*" in cli) == ("*" in bina) or upto < n
        ):
            same += 1
            continue
        first = next((k for k in range(upto) if cli[k] != bina[k]), upto)
        diff += 1
        rows.append(
            (
                opcode,
                const,
                "".join(bina[:40]),
                "".join(cli[:40]),
                first + 2,
            )
        )
    print(f"{same} pacotes com estrutura igual, {diff} divergentes, {nobin} sem formato no binario")
    if rows:
        print()
        print(f"{'opcode':8} {'nome':34} {'campo':6} binario / cliente")
        for opcode, const, bina, cli, first in sorted(rows):
            print(f"{opcode:#04x}    {const[:34]:34} {first:<6} {bina}")
            print(f"{'':8} {'':34} {'':6} {cli}")


if __name__ == "__main__":
    main()
