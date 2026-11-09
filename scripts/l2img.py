#!/usr/bin/env python3
"""Peças comuns dos geradores: imagem PE, CFG, strings e resolucao de argumentos.

Nada aqui decide conteudo de pacote. So le o binario.
"""
import bisect
import csv
import re
import struct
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



def call_sites(img, target):
    out = []
    for off in range(len(img.text) - 5):
        if img.text[off] == 0xE8:
            rel = struct.unpack_from("<i", img.text, off + 1)[0]
            if img.text_va + off + 5 + rel == target:
                out.append(img.text_va + off)
    return out


def symbol_owner(path):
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


def rust_ident(text, index, used, prefix="field"):
    m = re.match(r"at_([0-9a-f]+)$", text or "")
    if m:
        base = f"at_{m.group(1)}"
    elif text and re.fullmatch(r"0x[0-9a-f]+|-?\d+", text):
        base = "literal_" + text.replace("0x", "").replace("-", "neg")
    elif text and re.fullmatch(r"[a-z][a-z0-9_]*", text):
        base = text
    else:
        base = f"{prefix}_{index}"
    base = re.sub(r"[^a-z0-9_]", "_", base.lower()).strip("_") or f"{prefix}_{index}"
    name, n = base, 2
    while name in used:
        name = f"{base}_{n}"
        n += 1
    used.add(name)
    return name
