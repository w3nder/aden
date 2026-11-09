#!/usr/bin/env python3
"""Gera os leitores Rust dos pacotes cliente->servidor, a partir dos handlers do L2Server.

Para cada opcode da tabela de despacho do cliente, entra no handler, acha as chamadas a
Disassemble (0x61f510) e le o formato que ela recebe. A ordem e os tipos dos campos saem
dessa string; o `S` consome dois argumentos no lado do chamador (tamanho e buffer), como o
proprio Disassemble espera.

Um handler pode ter mais de um Disassemble (leitura condicional, como o CharacterSelect,
que le "dh" e depois "ddd" se o short nao e zero). Todos aparecem na saida, em ordem de
endereco, para a transcricao saber que a leitura e por etapas.

Uso: ADEN_SERVER_DIR=... python3 scripts/gen_client_readers.py [--out DIR]
"""
import argparse
import os
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import capstone  # noqa: E402

import l2img  # noqa: E402

DISASSEMBLE = 0x61F510
SPEC = {
    "c": ("u8", "read_c"),
    "h": ("u16", "read_h"),
    "d": ("i32", "read_d"),
    "f": ("f64", "read_f"),
    "S": ("String", "read_s"),
    "s": ("String", "read_s"),
    "b": ("Vec<u8>", "read_b"),
}


def opcode_table(path):
    rows = []
    with open(path) as fh:
        next(fh)
        for line in fh:
            parts = line.rstrip("\n").split("\t")
            if len(parts) >= 2 and parts[1]:
                rows.append((int(parts[0], 16), int(parts[1], 16), parts[2] if len(parts) > 2 else ""))
    return rows


def formats_in(img, entry):
    seen = img.blocks(entry, cap=4000)
    out = []
    for a in sorted(seen):
        ins = seen[a]
        if ins.mnemonic != "call" or not ins.op_str.startswith("0x"):
            continue
        if int(ins.op_str, 16) != DISASSEMBLE:
            continue
        fmt = None
        for b in sorted(seen):
            if b >= a or b < a - 0x120:
                continue
            p = seen[b]
            if p.mnemonic == "lea" and p.op_str.startswith("rdx, [rip"):
                for o in p.operands:
                    if o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
                        cand = img.cstring(p.address + p.size + o.mem.disp)
                        if cand and set(cand) <= set("cdhfSsb") and cand:
                            fmt = cand
        if fmt:
            out.append((a, fmt))
    return out


def handler_name(img, entry, fallback):
    for ins in img.md.disasm(img.text[entry - img.text_va : entry - img.text_va + 0xC0], entry):
        if ins.mnemonic == "lea":
            for o in ins.operands:
                if o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
                    s = img.wide(ins.address + ins.size + o.mem.disp)
                    if s and len(s) > 4 and s[0].isalpha():
                        return s.split("(")[0].split()[-1]
        if ins.mnemonic == "ret":
            break
    return fallback


def rust(name, opcode, stages):
    lines = []
    structs = []
    for n, (_, fmt) in enumerate(stages):
        suffix = "" if len(stages) == 1 else f"Stage{n + 1}"
        sname = f"{name}{suffix}"
        used = set()
        fields = []
        for spec in fmt:
            if spec not in SPEC:
                return None
            fields.append((spec, l2img.rust_ident(None, len(fields) + 1, used, "field")))
        structs.append((sname, fmt, fields))
    for sname, fmt, fields in structs:
        lines.append(f"pub struct {sname} {{")
        for spec, f in fields:
            lines.append(f"    pub {f}: {SPEC[spec][0]},")
        lines.append("}")
        lines.append("")
    first = structs[0][0]
    fn = "read_" + re.sub(r"(?<!^)(?=[A-Z])", "_", name).lower()
    lines.append(f"pub fn {fn}(body: &[u8]) -> Result<{first}, GameError> {{")
    lines.append("    let opcode = *body.first().ok_or(GameError::Empty)?;")
    lines.append(f"    if opcode != {opcode:#04x} {{")
    lines.append("        return Err(GameError::Unexpected(opcode));")
    lines.append("    }")
    lines.append("    let mut r = Reader::new(&body[1..]);")
    lines.append(f"    Ok({first} {{")
    for spec, f in structs[0][2]:
        if spec == "b":
            lines.append(f"        {f}: r.read_b(0)?.to_vec(),")
        else:
            lines.append(f"        {f}: r.{SPEC[spec][1]}()?,")
    lines.append("    })")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="docs/evidence/generated")
    ap.add_argument("--table", default="docs/evidence/cached/client_opcodes.tsv")
    ap.add_argument("--prefix", default="client")
    args = ap.parse_args()
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    img = l2img.Image(Path(root) / "C4_L2Server" / "L2Server.exe")
    rows = opcode_table(args.table)

    chunks = []
    report = []
    done = 0
    for opcode, entry, known in rows:
        stages = formats_in(img, entry)
        name = known or handler_name(img, entry, f"Client{opcode:02x}")
        name = re.sub(r"[^A-Za-z0-9]", "", name) or f"Client{opcode:02x}"
        if not stages:
            report.append((opcode, entry, name, "sem Disassemble (pacote sem corpo ou leitura indireta)", 0))
            continue
        code = rust(name, opcode, stages)
        if code is None:
            report.append((opcode, entry, name, "spec desconhecida", 0))
            continue
        etapas = " + ".join(f"{fmt!r}@{a:#x}" for a, fmt in stages)
        chunks.append(f"// opcode {opcode:#04x}, handler {entry:#x} ({name})\n// {etapas}\n{code}\n")
        report.append((opcode, entry, name, etapas, sum(len(f) for _, f in stages)))
        done += 1

    outdir = Path(args.out)
    outdir.mkdir(parents=True, exist_ok=True)
    (outdir / f"{args.prefix}_readers.rs.txt").write_text("\n".join(chunks))
    with open(outdir / "client_coverage.tsv", "w") as fh:
        fh.write("opcode\thandler\tnome\tformato\tcampos\n")
        for opcode, entry, name, etapas, n in report:
            fh.write(f"{opcode:#04x}\t{entry:#x}\t{name}\t{etapas}\t{n}\n")
    print(f"{done} leitores gerados de {len(rows)} opcodes na tabela")
    print(f"saida: {outdir}/{args.prefix}_readers.rs.txt")


if __name__ == "__main__":
    main()
