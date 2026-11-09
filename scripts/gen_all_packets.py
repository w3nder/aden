#!/usr/bin/env python3
"""Gera, para todos os pacotes servidor->cliente do L2Server, o escritor Rust.

Varre cada call site de CUserSocket::SendPacket (0x7d5f10), resolve o formato e o opcode
pelo preambulo, mapeia cada argumento ate a instrucao que o define (seguindo o CFG da
funcao que contem o site) e emite o struct e a funcao de escrita.

Nenhum campo e escolha minha: ordem e tipos vem da string de formato, o nome vem da fonte
do argumento. Argumento nao resolvido vira `unresolved_<n>` para ficar visivel.

Uso: ADEN_SERVER_DIR=... python3 scripts/gen_all_packets.py [--out DIR]
"""
import argparse
import bisect
import csv
import os
import re
import struct
import sys
from pathlib import Path

import capstone
import pefile

SEND = 0x7D5F10
SPEC = {"c": ("u8", "write_c"), "h": ("u16", "write_h"), "d": ("i32", "write_d"),
        "f": ("f64", "write_f"), "S": ("String", "write_s")}
COND = set("je jne jz jnz jl jle jg jge jb jbe ja jae js jns jo jno jp jnp".split())
REG = re.compile(r"^(?:[re][a-z]{2}|r\d+[db]?|xmm\d+)$")


class Image:
    def __init__(self, path: Path):
        self.pe = pefile.PE(str(path), fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        for s in self.pe.sections:
            if s.Name.rstrip(b"\x00") == b".text":
                self.text_va = s.VirtualAddress + self.base
                self.text = s.get_data(s.VirtualAddress, max(s.Misc_VirtualSize, s.SizeOfRawData))
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        self.md.detail = True

    def read(self, va, n):
        rva = va - self.base
        for s in self.pe.sections:
            span = max(s.Misc_VirtualSize, s.SizeOfRawData)
            if s.VirtualAddress <= rva < s.VirtualAddress + span:
                return s.get_data(rva, n)
        return b""

    def cstring(self, va):
        raw = self.read(va, 160)
        end = raw.find(b"\0")
        text = raw[: end if end >= 0 else 0]
        if text and all(32 <= c < 127 for c in text):
            return text.decode("ascii")
        return None

    def wide(self, va):
        raw = self.read(va, 300)
        out = bytearray()
        for i in range(0, len(raw) - 1, 2):
            if raw[i : i + 2] == b"\x00\x00":
                break
            out += raw[i : i + 1]
        try:
            return out.decode("ascii")
        except Exception:
            return None

    def one(self, va):
        try:
            return next(self.md.disasm(self.text[va - self.text_va : va - self.text_va + 0x40], va))
        except Exception:
            return None

    def blocks(self, entry, cap=6000):
        seen = {}
        todo = [entry]
        while todo and len(seen) < cap:
            a = todo.pop()
            if a in seen:
                continue
            ins = self.one(a)
            if ins is None:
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


def sites(img):
    out = []
    for off in range(len(img.text) - 5):
        if img.text[off] == 0xE8:
            rel = struct.unpack_from("<i", img.text, off + 1)[0]
            if img.text_va + off + 5 + rel == SEND:
                out.append(img.text_va + off)
    return out


def owners(path):
    syms = {}
    with open(path) as fh:
        for row in csv.reader(fh, delimiter="\t"):
            if len(row) >= 2:
                try:
                    syms[int(row[0], 16)] = row[-1]
                except ValueError:
                    pass
    keys = sorted(syms)

    def owner(a):
        i = bisect.bisect_right(keys, a) - 1
        if i >= 0 and a - keys[i] < 0x8000:
            return keys[i], syms[keys[i]]
        return None, None

    return owner


def preamble(img, entry, send, order, seen):
    fmt = opcode = None
    for a in order:
        if a > send:
            break
        ins = seen[a]
        if ins.mnemonic == "lea" and ins.op_str.startswith("rdx, [rip"):
            for o in ins.operands:
                if o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
                    cand = img.cstring(ins.address + ins.size + o.mem.disp)
                    if cand and cand and set(cand) <= set("cdhfSb"):
                        fmt = cand
        if ins.mnemonic == "mov" and re.match(r"r8d, (0x[0-9a-f]+|\d+)$", ins.op_str):
            opcode = int(ins.op_str.split(",")[1], 16 if "0x" in ins.op_str else 10)
        if ins.mnemonic == "lea" and re.match(r"r8d, \[\w+ [+-] (0x[0-9a-f]+|\d+)\]$", ins.op_str):
            opcode = None
    return fmt, opcode


def resolve(img, order, seen, send):
    idx = {a: i for i, a in enumerate(order)}
    sendi = next((i for i, a in enumerate(order) if a >= send), len(order))

    def slot_write(before, slot):
        for j in range(before - 1, -1, -1):
            ins = seen[order[j]]
            m = re.match(r"(?:dword|qword|xmmword) ptr \[rsp \+ (0x[0-9a-f]+)\], (\S+)$", ins.op_str)
            if m and int(m.group(1), 16) == slot and ins.mnemonic in ("mov", "movsd", "movlpd", "movdqa"):
                return j, m.group(2)
        return None

    def defin(before, reg):
        for j in range(before - 1, -1, -1):
            ins = seen[order[j]]
            if ins.mnemonic == "call" and reg in ("eax", "rax", "xmm0"):
                return ("call", ins.op_str, order[j])
            if "," not in ins.op_str:
                continue
            dst = ins.op_str.split(",")[0].strip()
            if dst == reg or dst.rstrip("d") == reg.rstrip("d"):
                return (ins.mnemonic, ins.op_str, order[j])
        return None

    def explain(before, src, depth=0):
        if depth > 4 or not REG.match(src):
            return src
        d = defin(before, src)
        if not d:
            return src
        mn, ops, at = d
        if mn == "xor" and len(set(ops.replace(",", " ").split())) == 1:
            return "0"
        if mn in ("mov", "movsxd", "movzx") and re.match(r"\S+, (0x[0-9a-f]+|\d+)$", ops):
            return ops.split(",")[1].strip()
        if mn == "lea" and re.match(r"\S+, \[(\w+) [+-] (0x[0-9a-f]+|\d+)\]$", ops):
            return "computed"
        if mn == "call":
            if ops.startswith("0x"):
                t = int(ops, 16)
                name = sig(img, t)
                return name or f"call_{t:x}"
            return "vcall"
        m = re.match(r"\S+, (?:dword|qword) ptr \[rsp \+ (0x[0-9a-f]+)\]$", ops)
        if m:
            w = slot_write(idx[at], int(m.group(1), 16))
            if w:
                return explain(w[0], w[1], depth + 1)
            return f"frame_{m.group(1)[2:]}"
        m = re.match(r"\S+, (?:dword|qword|byte|word) ptr \[(\w+) \+ (0x[0-9a-f]+)\]$", ops)
        if m:
            return f"at_{m.group(2)[2:]}"
        m = re.match(r"\S+, (\S+)$", ops)
        if m and REG.match(m.group(1)):
            return explain(idx[at], m.group(1), depth + 1)
        if m:
            return m.group(1)
        return ops

    out = {}
    for reg, n in (("r9d", 2), ("r9", 2)):
        d = defin(sendi, reg)
        if d and 2 not in out:
            mn, ops, at = d
            m = re.match(r"\S+, (\S+)$", ops)
            if mn == "mov" and m and REG.match(m.group(1)):
                out[2] = explain(idx[at], m.group(1))
            elif mn in ("movsxd", "movzx", "cvttsd2si", "mov"):
                mm = re.match(r"\S+, (?:dword|qword) ptr \[(\w+) \+ (0x[0-9a-f]+)\]$", ops)
                if mm:
                    out[2] = f"at_{mm.group(2)[2:]}"
                elif m and re.fullmatch(r"0x[0-9a-f]+|\d+", m.group(1)):
                    out[2] = m.group(1)
    for n in range(3, 260):
        slot = 0x20 + 8 * (n - 3)
        w = slot_write(sendi, slot)
        if not w:
            continue
        out[n] = explain(w[0], w[1])
    return out


_SIG_CACHE = {}


def sig(img, a):
    if a in _SIG_CACHE:
        return _SIG_CACHE[a]
    name = None
    for ins in img.md.disasm(img.text[a - img.text_va : a - img.text_va + 0xA0], a):
        if ins.mnemonic == "lea":
            for o in ins.operands:
                if o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
                    s = img.wide(ins.address + ins.size + o.mem.disp)
                    if s and len(s) > 4 and ("(" in s or "::" in s):
                        name = s
                        break
        if name or ins.mnemonic == "ret":
            break
    m = re.search(r"::Get(\w+)", name or "")
    out = re.sub(r"(?<!^)(?=[A-Z])", "_", m.group(1)).lower() if m else None
    _SIG_CACHE[a] = out
    return out


def ident(text, index, used):
    m = re.match(r"at_([0-9a-f]+)$", text or "")
    if m:
        base = f"at_{m.group(1)}"
    elif text and re.fullmatch(r"0x[0-9a-f]+|\d+|-?\d+", text):
        base = f"literal_{text.replace('0x', '').replace('-', 'neg')}"
    elif text and re.fullmatch(r"[a-z][a-z0-9_]*", text):
        base = text
    elif text == "0":
        base = "literal_0"
    elif text == "computed":
        base = f"computed_{index}"
    elif text and text.startswith("frame_"):
        base = text
    else:
        base = f"unresolved_{index}"
    base = re.sub(r"[^a-z0-9_]", "_", base.lower()).strip("_") or f"field_{index}"
    name, n = base, 2
    while name in used:
        name = f"{base}_{n}"
        n += 1
    used.add(name)
    return name


def rust(name, opcode, fmt, src):
    fields, used, arg = [], set(), 1
    for spec in fmt:
        if spec == "b":
            fields.append(("b", ident(src.get(arg + 1), arg, used)))
            arg += 2
            continue
        if spec not in SPEC:
            return None
        fields.append((spec, ident(src.get(arg) if arg >= 3 else None, arg, used)))
        arg += 1
    lines = [f"pub struct {name} {{"]
    for spec, f in fields[1:]:
        lines.append(f"    pub {f}: {'Vec<u8>' if spec == 'b' else SPEC[spec][0]},")
    lines.append("}")
    lines.append("")
    fn = re.sub(r"(?<!^)(?=[A-Z])", "_", name).lower()
    lines.append(f"pub fn {fn}(p: &{name}) -> Vec<u8> {{")
    lines.append("    let mut w = Writer::new();")
    for i, (spec, f) in enumerate(fields):
        if i == 0:
            lines.append(f"    w.write_c({opcode:#04x});")
        elif spec == "b":
            lines.append(f"    w.write_b(&p.{f});")
        elif spec == "S":
            lines.append(f"    w.write_s(&p.{f});")
        else:
            lines.append(f"    w.{SPEC[spec][1]}(p.{f});")
    lines.append("    w.into_bytes()")
    lines.append("}")
    unresolved = sum(
        1 for _, f in fields if f.startswith("unresolved_") or f.startswith("frame_")
    )
    return "\n".join(lines), len(fields), unresolved


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default="docs/evidence/generated")
    args = ap.parse_args()
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    img = Image(Path(root) / "C4_L2Server" / "L2Server.exe")
    owner = owners("docs/evidence/symbols/L2Server.tsv")

    by_opcode = {}
    todo = sites(img)
    cache = {}
    for site in todo:
        entry, fname = owner(site)
        if entry is None:
            continue
        if entry not in cache:
            seen = img.blocks(entry)
            cache[entry] = (seen, sorted(seen))
        seen, order = cache[entry]
        if site not in seen:
            continue
        fmt, opcode = preamble(img, entry, site, order, seen)
        if fmt is None or opcode is None:
            continue
        src = resolve(img, order, seen, site)
        best = by_opcode.get(opcode)
        score = sum(1 for v in src.values() if not v.startswith("frame_"))
        if best is None or score > best[0]:
            by_opcode[opcode] = (score, site, fmt, src, fname)

    outdir = Path(args.out)
    outdir.mkdir(parents=True, exist_ok=True)
    report = []
    emitted = 0
    chunks = []
    for opcode in sorted(by_opcode):
        _, site, fmt, src, fname = by_opcode[opcode]
        base = re.sub(r"[^A-Za-z0-9]", "", (fname or f"Op{opcode:02x}").split("(")[0].split("::")[-1])
        name = (base or f"Op{opcode:02x}") + f"P{opcode:02x}"
        made = rust(name, opcode, fmt, src)
        if made is None:
            report.append((opcode, fmt, "formato com spec desconhecida", fname))
            continue
        code, nfields, unresolved = made
        chunks.append(f"// opcode {opcode:#04x} em {site:#x} ({fname})\n// formato {fmt!r}\n{code}\n")
        report.append((opcode, fmt, f"{nfields} campos, {unresolved} nao resolvidos", fname))
        emitted += 1
    (outdir / "packets.rs.txt").write_text("\n".join(chunks))
    with open(outdir / "coverage.tsv", "w") as fh:
        fh.write("opcode\tformato\tstatus\tfuncao\n")
        for opcode, fmt, status, fname in report:
            fh.write(f"{opcode:#04x}\t{fmt}\t{status}\t{fname}\n")
    print(f"{emitted} pacotes gerados de {len(by_opcode)} opcodes com formato resolvido")
    print(f"saida: {outdir / 'packets.rs.txt'} e {outdir / 'coverage.tsv'}")


if __name__ == "__main__":
    main()
