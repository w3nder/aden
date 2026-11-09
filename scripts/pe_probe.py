#!/usr/bin/env python3
"""Sonda os PEs oficiais do servidor C4 sem abrir o Ghidra.

Uso (ADEN_SERVER_DIR aponta para a pasta C4L2OFF):
  pe_probe.py --bin L2Server string "skill_pch2"
  pe_probe.py --bin L2Server xref 0x14098abcd
  pe_probe.py --bin L2Server disasm 0x140123456 --len 0x120
  pe_probe.py --bin L2Server fn 0x140123456
"""

import argparse
import os
import sys
from pathlib import Path

import capstone
import pefile

BINS = {
    "L2Server": "C4_L2Server/L2Server.exe",
    "L2AuthD": "C4_L2AuthD/L2AuthD.exe",
    "Cached": "C4_L2CacheD/Cached.exe",
    "L2NPC": "C4_NpcExt/L2NPC.exe",
    "NPCExt": "C4_NpcExt/NPCExt.dll",
    "ExtC4": "C4_L2Server/ExtC4.dll",
    "L2LogD": "C4_L2logD/L2LogD.exe",
    "L2Comm": "C4_L2Comm/L2Comm.exe",
}


def server_dir() -> Path:
    d = os.environ.get("ADEN_SERVER_DIR")
    if not d:
        sys.exit("ADEN_SERVER_DIR nao definido")
    return Path(d)


class Image:
    def __init__(self, path: Path):
        self.path = path
        self.pe = pefile.PE(str(path), fast_load=True)
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.x64 = self.pe.FILE_HEADER.Machine == 0x8664
        self.sections = []
        for s in self.pe.sections:
            name = s.Name.rstrip(b"\x00").decode("latin1")
            va = self.base + s.VirtualAddress
            data = s.get_data()
            self.sections.append((name, va, s.Misc_VirtualSize, data))

    def read(self, va: int, size: int) -> bytes:
        for _, sva, vsize, data in self.sections:
            if sva <= va < sva + vsize:
                off = va - sva
                return data[off : off + size]
        return b""

    def section_of(self, va: int):
        for name, sva, vsize, _ in self.sections:
            if sva <= va < sva + vsize:
                return name
        return None

    def md(self):
        mode = capstone.CS_MODE_64 if self.x64 else capstone.CS_MODE_32
        md = capstone.Cs(capstone.CS_ARCH_X86, mode)
        md.detail = True
        return md

    def ptr_size(self) -> int:
        return 8 if self.x64 else 4


def runtime_functions(img: Image):
    for name, sva, vsize, data in img.sections:
        if name != ".pdata":
            continue
        end = min(vsize, len(data))
        for off in range(0, end - 11, 12):
            begin = int.from_bytes(data[off : off + 4], "little")
            fin = int.from_bytes(data[off + 4 : off + 8], "little")
            if begin == 0 and fin == 0:
                continue
            yield img.base + begin, img.base + fin
    return


def enclosing_function(img: Image, va: int):
    best = None
    for begin, fin in runtime_functions(img):
        if begin <= va < fin:
            if best is None or begin > best[0]:
                best = (begin, fin)
    return best


def find_bytes(img: Image, needle: bytes):
    hits = []
    for name, sva, _, data in img.sections:
        start = 0
        while True:
            i = data.find(needle, start)
            if i < 0:
                break
            hits.append((sva + i, name))
            start = i + 1
    return hits


def cmd_string(img: Image, args):
    text = args.text
    for label, needle in (
        ("ascii", text.encode("latin1")),
        ("utf16", text.encode("utf-16-le")),
    ):
        for va, section in find_bytes(img, needle):
            print(f"{label} 0x{va:x} [{section}]")


def sweep(img: Image, section=".text"):
    md = img.md()
    for name, sva, vsize, data in img.sections:
        if name != section:
            continue
        end = min(vsize, len(data))
        off = 0
        while off < end:
            produced = False
            for ins in md.disasm(data[off:end], sva + off):
                produced = True
                yield ins
                off = ins.address - sva + ins.size
            if not produced:
                off += 1


def rip_target(ins):
    for op in ins.operands:
        if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
            return ins.address + ins.size + op.mem.disp
    return None


def cmd_xref(img: Image, args):
    target = int(args.addr, 0)
    psize = img.ptr_size()
    for va, section in find_bytes(img, target.to_bytes(psize, "little")):
        print(f"ponteiro 0x{va:x} [{section}]")
    for ins in sweep(img):
        if rip_target(ins) == target:
            print(f"rip     0x{ins.address:x}  {ins.mnemonic} {ins.op_str}")
            continue
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_IMM and op.imm == target:
                print(f"imm     0x{ins.address:x}  {ins.mnemonic} {ins.op_str}")


def disasm(img: Image, va: int, length: int, stop_at_ret=False):
    data = img.read(va, length)
    md = img.md()
    out = []
    for ins in md.disasm(data, va):
        out.append(ins)
        if stop_at_ret and ins.mnemonic == "ret":
            break
    return out


def annotate(img: Image, ins):
    extra = ""
    for op in ins.operands:
        if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
            tgt = ins.address + ins.size + op.mem.disp
            raw = img.read(tgt, 64)
            txt = printable(raw)
            extra = f"   ; 0x{tgt:x}" + (f'  "{txt}"' if txt else "")
    return extra


def printable(raw: bytes):
    a = raw.split(b"\x00")[0]
    if len(a) >= 4 and all(32 <= c < 127 for c in a):
        return a.decode("latin1")
    try:
        u = raw.decode("utf-16-le", "ignore").split("\x00")[0]
    except Exception:
        return None
    if len(u) >= 4 and all(32 <= ord(c) < 127 for c in u):
        return u
    return None


def cmd_disasm(img: Image, args):
    va = int(args.addr, 0)
    length = int(args.len, 0) if args.len else 0x80
    for ins in disasm(img, va, length):
        print(f"0x{ins.address:x}  {ins.mnemonic:<8} {ins.op_str}{annotate(img, ins)}")


def cmd_fn(img: Image, args):
    va = int(args.addr, 0)
    span = enclosing_function(img, va) if img.x64 else None
    if span:
        begin, fin = span
        print(f"# funcao 0x{begin:x}..0x{fin:x} ({fin - begin} bytes)", file=sys.stderr)
        for ins in disasm(img, begin, fin - begin):
            mark = " <--" if ins.address == va else ""
            print(f"0x{ins.address:x}  {ins.mnemonic:<8} {ins.op_str}{annotate(img, ins)}{mark}")
        return
    for ins in disasm(img, va, int(args.len, 0) if args.len else 0x400, stop_at_ret=True):
        print(f"0x{ins.address:x}  {ins.mnemonic:<8} {ins.op_str}{annotate(img, ins)}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--bin", default="L2Server", choices=sorted(BINS))
    ap.add_argument("--path")
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("string")
    p.add_argument("text")
    p = sub.add_parser("xref")
    p.add_argument("addr")
    p = sub.add_parser("disasm")
    p.add_argument("addr")
    p.add_argument("--len")
    p = sub.add_parser("fn")
    p.add_argument("addr")
    p.add_argument("--len")
    args = ap.parse_args()
    path = Path(args.path) if args.path else server_dir() / BINS[args.bin]
    img = Image(path)
    print(f"# {path.name}  base=0x{img.base:x}  {'x64' if img.x64 else 'x86'}", file=sys.stderr)
    {"string": cmd_string, "xref": cmd_xref, "disasm": cmd_disasm, "fn": cmd_fn}[args.cmd](img, args)


if __name__ == "__main__":
    main()
