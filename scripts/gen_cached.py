#!/usr/bin/env python3
"""Gera os dois lados do protocolo l2server <-> CacheD a partir do Cached.exe.

O Cached.exe e autoritativo para as duas direcoes do canal: ele le o request (Disassemble,
0x43f450) e monta a resposta (Send, 0x467370). O binario e x86, entao os argumentos vao na
pilha por `push`, e o formato e um `push <imm>` antes da chamada.

Saida:
  cached_readers.rs.txt   leitores dos 251 requests (lado CacheD)
  cached_writers.rs.txt   escritores das respostas (lado CacheD), com o opcode de cada uma
  cached_coverage.tsv     opcode, handler, formatos de entrada e de saida

Uso: ADEN_SERVER_DIR=... python3 scripts/gen_cached.py [--out DIR]
"""
import argparse
import os
import re
import struct
import sys
from pathlib import Path

import capstone
import pefile

DISASSEMBLE = 0x43F450
SEND = 0x467370
SPEC = {
    "c": ("u8", "read_c", "write_c"),
    "h": ("u16", "read_h", "write_h"),
    "d": ("i32", "read_d", "write_d"),
    "f": ("f64", "read_f", "write_f"),
    "S": ("String", "read_s", "write_s"),
    "s": ("String", "read_s", "write_s"),
    "b": ("Vec<u8>", "read_b", "write_b"),
}
COND = set("je jne jz jnz jl jle jg jge jb jbe ja jae js jns jo jno jp jnp".split())


class X86:
    def __init__(self, path):
        self.pe = pefile.PE(str(path), fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        for s in self.pe.sections:
            if s.Name.rstrip(b"\x00") == b".text":
                self.va = s.VirtualAddress + self.base
                self.text = s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize, s.SizeOfRawData))
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

    def read(self, va, n):
        rva = va - self.base
        for s in self.pe.sections:
            span = max(s.Misc_VirtualSize, s.SizeOfRawData)
            if s.VirtualAddress <= rva < s.VirtualAddress + span:
                return s.get_data(rva, n)
        return b""

    def cstring(self, va):
        raw = self.read(va, 120)
        end = raw.find(b"\0")
        text = raw[: end if end >= 0 else 0]
        if text and all(32 <= c < 127 for c in text):
            return text.decode("ascii")
        return None

    def blocks(self, entry, cap=4000):
        seen = {}
        todo = [entry]
        while todo and len(seen) < cap:
            a = todo.pop()
            if a in seen:
                continue
            try:
                ins = next(self.md.disasm(self.text[a - self.va : a - self.va + 0x20], a))
            except Exception:
                continue
            seen[a] = ins
            if ins.mnemonic == "ret" or ins.mnemonic.startswith("int"):
                continue
            if ins.mnemonic == "jmp":
                if ins.op_str.startswith("0x"):
                    todo.append(int(ins.op_str, 16))
                continue
            if ins.mnemonic in COND:
                todo.append(ins.address + ins.size)
                if ins.op_str.startswith("0x"):
                    todo.append(int(ins.op_str, 16))
                continue
            todo.append(ins.address + ins.size)
        return seen


def table(path):
    rows = []
    with open(path) as fh:
        next(fh)
        for line in fh:
            p = line.rstrip("\n").split("\t")
            if len(p) >= 2 and p[1]:
                rows.append((int(p[0], 16), int(p[1], 16), p[2] if len(p) > 2 else ""))
    return rows


def pushes_before(seen, order, at, limit=14):
    out = []
    for a in order:
        if a >= at:
            break
        if seen[a].mnemonic == "push":
            out.append((a, seen[a].op_str))
    return out[-limit:]


def callees(img, entry, depth=1):
    """Funcoes que o handler chama, para achar Send/Assemble dentro de helper."""
    level = {entry}
    everything = {entry}
    for _ in range(depth):
        nxt = set()
        for fn in level:
            seen = img.blocks(fn)
            for a in sorted(seen):
                ins = seen[a]
                if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
                    t = int(ins.op_str, 16)
                    if t not in everything and img.va <= t < img.va + len(img.text):
                        nxt.add(t)
        everything |= nxt
        level = nxt
    return everything


def calls_with_format(img, entry, target, fmt_slot, depth=0):
    if depth:
        out = []
        for fn in callees(img, entry, depth):
            out += calls_with_format(img, fn, target, fmt_slot)
        return sorted(set(out))
    seen = img.blocks(entry)
    order = sorted(seen)
    out = []
    for a in order:
        ins = seen[a]
        if ins.mnemonic != "call" or not ins.op_str.startswith("0x"):
            continue
        if int(ins.op_str, 16) != target:
            continue
        pushes = pushes_before(seen, order, a)
        fmt = None
        opcode = None
        if len(pushes) >= fmt_slot:
            cand = pushes[-fmt_slot][1]
            if cand.startswith("0x"):
                text = img.cstring(int(cand, 16))
                if text and set(text) <= set("cdhfSsb") and text:
                    fmt = text
        if fmt and fmt_slot == 2 and len(pushes) >= 3:
            op = pushes[-3][1]
            if re.fullmatch(r"0x[0-9a-f]+|\d+", op):
                opcode = int(op, 16 if "0x" in op else 10)
        if fmt:
            out.append((a, fmt, opcode))
    return out


def emit_reader(name, opcode, stages):
    lines = []
    first = None
    for n, (_, fmt, _) in enumerate(stages):
        sname = name + ("" if len(stages) == 1 else f"Stage{n + 1}")
        first = first or sname
        lines.append(f"pub struct {sname} {{")
        for i, spec in enumerate(fmt, 1):
            lines.append(f"    pub field_{i}: {SPEC[spec][0]},")
        lines.append("}")
        lines.append("")
    fn = "read_" + re.sub(r"(?<!^)(?=[A-Z])", "_", name).lower()
    lines.append(f"pub fn {fn}(payload: &[u8]) -> Result<{first}, GameError> {{")
    lines.append("    let mut r = aden_proto::Reader::new(&payload[1..]);")
    lines.append(f"    Ok({first} {{")
    for i, spec in enumerate(stages[0][1], 1):
        if spec == "b":
            lines.append(f"        field_{i}: r.read_b(0)?.to_vec(),")
        else:
            lines.append(f"        field_{i}: r.{SPEC[spec][1]}()?,")
    lines.append("    })")
    lines.append("}")
    return "\n".join(lines)


def emit_writer(name, opcode, fmt):
    lines = [f"pub struct {name} {{"]
    for i, spec in enumerate(fmt[1:], 2):
        lines.append(f"    pub field_{i}: {SPEC[spec][0]},")
    lines.append("}")
    lines.append("")
    fn = re.sub(r"(?<!^)(?=[A-Z])", "_", name).lower()
    lines.append(f"pub fn {fn}(p: &{name}) -> Vec<u8> {{")
    lines.append("    gs::assemble(&[")
    lines.append(f"        Field::C({opcode:#04x}),")
    for i, spec in enumerate(fmt[1:], 2):
        if spec == "b":
            lines.append(f"        Field::Bytes(&p.field_{i}),")
        elif spec in ("S", "s"):
            lines.append(f"        Field::Wide(&p.field_{i}),")
        elif spec == "f":
            lines.append(f"        Field::F(p.field_{i}),")
        elif spec == "h":
            lines.append(f"        Field::H(p.field_{i}),")
        elif spec == "c":
            # O `else` pegava `c` junto com `d` e emitia Field::D num campo declarado
            # como u8. O struct estava certo e o escritor errado: pacote de formato
            # 'cdcb' saia com o terceiro campo de 4 bytes em vez de 1.
            lines.append(f"        Field::C(p.field_{i}),")
        else:
            lines.append(f"        Field::D(p.field_{i}),")
    lines.append("    ])")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="docs/evidence/generated")
    args = ap.parse_args()
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    img = X86(Path(root) / "C4_L2CacheD" / "Cached.exe")
    rows = table("docs/evidence/cached/opcodes.tsv")

    readers, writers, report = [], [], []
    nread = nwrite = 0
    for opcode, entry, known in rows:
        name = re.sub(r"[^A-Za-z0-9]", "", known or f"Cached{opcode:02x}") or f"Cached{opcode:02x}"
        ins = calls_with_format(img, entry, DISASSEMBLE, 2)
        outs = calls_with_format(img, entry, SEND, 2, depth=1)
        if ins:
            readers.append(
                f"// request {opcode:#04x}, handler {entry:#x} ({name})\n"
                f"// {' + '.join(repr(f) for _, f, _ in ins)}\n{emit_reader(name, opcode, ins)}\n"
            )
            nread += 1
        seen_ops = set()
        for a, fmt, op in outs:
            if op is None or op in seen_ops:
                continue
            seen_ops.add(op)
            writers.append(
                f"// reply {op:#04x} em {a:#x}, de {name}\n// formato {fmt!r}\n"
                f"{emit_writer(f'{name}Reply{op:02x}', op, fmt)}\n"
            )
            nwrite += 1
        report.append(
            (
                opcode,
                entry,
                name,
                " + ".join(f for _, f, _ in ins) or "-",
                " ".join(f"{op:#04x}:{fmt}" for _, fmt, op in outs if op is not None) or "-",
            )
        )

    outdir = Path(args.out)
    outdir.mkdir(parents=True, exist_ok=True)
    (outdir / "cached_readers.rs.txt").write_text("\n".join(readers))
    (outdir / "cached_writers.rs.txt").write_text("\n".join(writers))
    with open(outdir / "cached_coverage.tsv", "w") as fh:
        fh.write("opcode\thandler\tnome\trequest\treplies\n")
        for opcode, entry, name, req, rep in report:
            fh.write(f"{opcode:#04x}\t{entry:#x}\t{name}\t{req}\t{rep}\n")
    print(f"{nread} leitores de request e {nwrite} escritores de reply gerados de {len(rows)} opcodes")
    print(f"saida em {outdir}")


if __name__ == "__main__":
    main()
