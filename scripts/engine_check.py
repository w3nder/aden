#!/usr/bin/env python3
"""Confere cada pacote que o aden emite contra a tabela extraida do engine.dll do C4.

A tabela (killer-web/docs/evidence/ui/packet-formats.txt) traz, por opcode, o nome real do
pacote e os formatos na ordem das chamadas de leitura do cliente, separados por ';'. O
primeiro grupo e o corpo fixo; os seguintes sao leituras subsequentes (blocos e lacos).

Compara so o corpo fixo, que e o que da desalinhamento silencioso. Divergencia aqui e
pacote que o cliente recusa.

Uso: python3 scripts/engine_check.py [--table CAMINHO]
"""
import argparse
import re
from pathlib import Path

FIELD_LEN = {
    "stats": "CREATE_STATS",
    "equip": "PAPERDOLL",
    "equip_type": "PAPERDOLL",
    "combat": "COMBAT_FIELDS",
    "speeds": "SPEED_FIELDS",
    "tail": "CHAR_SELECTED_TAIL",
    "cubics": None,
    "tokens": "ENTER_WORLD_TOKENS",
}
WRITE = {"write_c": "c", "write_h": "h", "write_d": "d", "write_f": "f", "write_s": "S", "write_b": "b"}


def engine_table(path):
    out = {}
    for line in Path(path).read_text().splitlines():
        if line.startswith("#"):
            continue
        p = line.split("\t")
        if len(p) >= 4 and p[0] == "S>C" and re.fullmatch(r"0x[0-9a-f]+", p[1] or ""):
            out.setdefault(int(p[1], 16), (p[2], p[3]))
    return out


def my_packets(path):
    text = Path(path).read_text()
    sizes = {
        m.group(1): int(m.group(2), 0)
        for m in re.finditer(r"pub const ([A-Z_0-9]+): usize = (0x[0-9a-f]+|\d+)", text)
    }
    consts = {}
    for m in re.finditer(r"pub const (S_[A-Z_0-9]+): u8 = (0x[0-9a-f]+)", text):
        consts[m.group(1)] = int(m.group(2), 16)
    out = {}
    for m in re.finditer(r"pub fn (\w+)\([^)]*\) -> Vec<u8> \{", text):
        name = m.group(1)
        body = text[m.end() :]
        body = body[: body.index("\n}\n")]
        head = re.search(r"w\.write_c\((S_[A-Z_0-9]+)\)", body) or re.search(
            r"vec!\[(S_[A-Z_0-9]+)", body
        )
        if head and head.group(0).startswith("vec!"):
            extra = body[body.index("vec![") :]
            extra = extra[: extra.index("]")]
            seq = "c" + "c" * (extra.count(",") )
            out[consts[head.group(1)]] = (name, seq)
            continue
        if not head or head.group(1) not in consts:
            continue
        out[consts[head.group(1)]] = (name, sequence(body, sizes))
    return out


def sequence(body, sizes):
    seq = []
    lines = body.splitlines()
    i = 0
    while i < len(lines):
        line = lines[i].strip()
        m = re.match(r"for (?:\w+) in (?:&)?(?:0\.\.)?(\S+?) \{$", line)
        if m:
            key = m.group(1)
            n = None
            if key.isdigit():
                n = int(key)
            elif key in sizes:
                n = sizes[key]
            else:
                field = key.split(".")[-1]
                named = FIELD_LEN.get(field)
                if named and named in sizes:
                    n = sizes[named]
                elif field == "cubics":
                    n = 0
            if n is None:
                seq.append("*")
                i += 1
                continue
            inner = []
            j = i + 1
            depth = 1
            while j < len(lines):
                t = lines[j].strip()
                if t.endswith("{"):
                    depth += 1
                if t == "}":
                    depth -= 1
                    if depth == 0:
                        break
                mm = re.search(r"w\.write_(\w+)\(", t)
                if mm:
                    inner.append(WRITE.get("write_" + mm.group(1), "?"))
                j += 1
            seq += inner * n
            i = j + 1
            continue
        mm = re.search(r"w\.write_(\w+)\(", line)
        if mm:
            seq.append(WRITE.get("write_" + mm.group(1), "?"))
        i += 1
    return "".join(seq)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument(
        "--table",
        default="/Users/wender/projetos/lineage2/killer-web/docs/evidence/ui/packet-formats.txt",
    )
    ap.add_argument("--game", default="crates/aden-proto/src/game.rs")
    args = ap.parse_args()
    ref = engine_table(args.table)
    mine = my_packets(args.game)

    ok = bad = absent = 0
    print(f"{'opcode':8} {'nome no engine.dll':28} {'estado':10} detalhe")
    for op in sorted(mine):
        fn, seq = mine[op]
        if op not in ref:
            absent += 1
            print(f"{op:#04x}    {'(ausente na tabela)':28} {'?':10} {fn}: {seq[:48]}")
            continue
        name, fmt = ref[op]
        body = fmt.split(";")[0].strip().replace(" ", "")
        got = seq[1:]
        if got.startswith(body):
            ok += 1
            extra = "" if len(got) == len(body) else f" (+{len(got) - len(body)} apos o corpo)"
            print(f"{op:#04x}    {name:28} {'igual':10} {len(body)} campos{extra}")
        else:
            bad += 1
            k = next((i for i in range(min(len(body), len(got))) if body[i] != got[i]), min(len(body), len(got)))
            print(f"{op:#04x}    {name:28} {'DIVERGE':10} campo {k + 2}")
            print(f"{'':8} {'':28} {'':10} engine: {body[:52]}")
            print(f"{'':8} {'':28} {'':10} aden:   {got[:52]}")
    print()
    print(f"{ok} iguais, {bad} divergentes, {absent} fora da tabela")


if __name__ == "__main__":
    main()
