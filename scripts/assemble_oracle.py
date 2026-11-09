#!/usr/bin/env python3
"""Roda Assemble (0x43a690) do L2AuthD.exe no Unicorn e imprime o pacote montado.

Assemble(char *out, int max, const char *fmt, char *args) e puro: le o formato e a area
de argumentos (uma palavra de 4 bytes por item, como a pilha do cdecl) e escreve os bytes.

Uso: ADEN_SERVER_DIR=... python3 scripts/assemble_oracle.py --tsv
"""
import argparse
import importlib.util
import struct
import sys
from pathlib import Path

from unicorn import UC_ARCH_X86, UC_MODE_32, Uc
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP, UC_X86_REG_EAX

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("pe_probe", HERE / "pe_probe.py")
probe = importlib.util.module_from_spec(spec)
spec.loader.exec_module(probe)

ASSEMBLE = 0x43A690
STACK = 0x00100000
OUT = 0x00200000
ARGS = 0x00210000
FMT = 0x00220000
DATA = 0x00230000
RET = 0x00300000

CASES = [
    ("c", [("c", 0x00)]),
    ("cdd", [("c", 0x00), ("d", 0x11223344), ("d", -1)]),
    ("cddd", [("c", 0x02), ("d", 1), ("d", 2), ("d", 3)]),
    ("ccd", [("c", 0x01), ("c", 0x0a), ("d", 990001)]),
    ("chh", [("c", 0x05), ("h", 37), ("h", 5000)]),
    ("cd", [("c", 0x08), ("d", 0x7fffffff)]),
    ("cdsdddd", [("c", 0x00), ("d", 990001), ("s", b"aden_e2e"), ("d", 0), ("d", 7), ("d", 9), ("d", 11)]),
    ("cddc", [("c", 0x07), ("d", 0xdeadbeef), ("d", 0x12345678), ("c", 1)]),
    ("cdhdd", [("c", 0x03), ("d", 5), ("h", 2), ("d", 3), ("d", 4)]),
    ("cs", [("c", 0x00), ("s", b"")]),
    ("cS", [("c", 0x00), ("S", "Giran")]),
    ("cb", [("c", 0x00), ("b", bytes(range(16)))]),
]


def load():
    img = probe.Image(probe.server_dir() / probe.BINS["L2AuthD"])
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    for _, va, vsize, data in img.sections:
        base = va & ~0xFFF
        end = (va + max(vsize, len(data)) + 0xFFF) & ~0xFFF
        uc.mem_map(base, end - base)
        uc.mem_write(va, bytes(data[:vsize]) if vsize else bytes(data))
    uc.mem_map(STACK - 0x10000, 0x20000)
    for base in (OUT, ARGS, FMT, DATA, RET):
        uc.mem_map(base, 0x10000)
    return uc


def run(uc, fmt, items):
    words = b""
    blob = b""
    for kind, value in items:
        if kind in ("c", "h", "d"):
            words += struct.pack("<i", value if value < 0x80000000 else value - 0x100000000)
        elif kind == "s":
            addr = DATA + len(blob)
            blob += value + b"\x00"
            words += struct.pack("<I", addr)
        elif kind == "S":
            addr = DATA + len(blob)
            blob += value.encode("utf-16-le") + b"\x00\x00"
            words += struct.pack("<I", addr)
        elif kind == "b":
            addr = DATA + len(blob)
            blob += value
            words += struct.pack("<I", len(value)) + struct.pack("<I", addr)
    uc.mem_write(DATA, blob or b"\x00")
    uc.mem_write(ARGS, words)
    uc.mem_write(FMT, fmt.encode("ascii") + b"\x00")
    uc.mem_write(OUT, b"\x00" * 0x400)
    frame = struct.pack("<IIIII", RET, OUT, 0x1FFE, FMT, ARGS)
    uc.mem_write(STACK, frame)
    uc.reg_write(UC_X86_REG_ESP, STACK)
    uc.reg_write(UC_X86_REG_EIP, ASSEMBLE)
    uc.emu_start(ASSEMBLE, RET, count=200000)
    n = uc.reg_read(UC_X86_REG_EAX)
    return bytes(uc.mem_read(OUT, n))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--tsv", action="store_true")
    args = ap.parse_args()
    uc = load()
    for fmt, items in CASES:
        out = run(uc, fmt, items)
        spec_txt = ";".join(
            f"{k}:{v.hex() if isinstance(v, bytes) else (v if not isinstance(v, str) else v)}"
            for k, v in items
        )
        if args.tsv:
            print(f"{fmt}\t{spec_txt}\t{out.hex()}")
        else:
            print(f"{fmt:<10} {spec_txt[:46]:<46} -> {out.hex()}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
