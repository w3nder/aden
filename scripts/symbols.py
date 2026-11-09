#!/usr/bin/env python3
"""Extrai a tabela de simbolos embutida nos binarios oficiais C4.

Cada funcao instrumentada carrega a propria assinatura C++ com um `lea reg, [rip+N]`
no corpo. Casando o alvo desse lea com os limites de funcao do `.pdata` (x64) sai
`endereco -> assinatura`.

Uso: ADEN_SERVER_DIR=... python3 scripts/symbols.py [--bin L2Server] [--out docs/evidence/symbols]
"""

import argparse
import importlib.util
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("pe_probe", HERE / "pe_probe.py")
probe = importlib.util.module_from_spec(spec)
spec.loader.exec_module(probe)

DECL = re.compile(
    r"^(?:[A-Za-z_][\w:<>,\*&\[\] ]*?[ \*&]+)?"
    r"(?:[A-Za-z_]\w*::)*[~A-Za-z_]\w*\s*\([^;{}]*\)?\s*(?:\(exit\))?$"
)
BANNED = ("%s", "%d", "Error", "error", "ERROR", "\n", "\t")


def looks_like_decl(text: str) -> bool:
    text = text.strip()
    if not (8 <= len(text) <= 240) or "(" not in text:
        return False
    if any(b in text for b in BANNED):
        return False
    if not text[0].isalpha() and text[0] != "_":
        return False
    return bool(DECL.match(text))


def collect_strings(img):
    out = {}
    for sec, sva, vsize, data in img.sections:
        if sec not in (".rdata", ".data"):
            continue
        end = min(vsize, len(data))
        blob = bytes(data[:end])
        pos = 0
        while pos < end:
            stop = blob.find(b"\x00", pos)
            if stop < 0:
                break
            if stop > pos:
                try:
                    text = blob[pos:stop].decode("ascii")
                except UnicodeDecodeError:
                    text = ""
                if looks_like_decl(text):
                    out[sva + pos] = text.strip()
            pos = stop + 1
        start = None
        chars = []
        for off in range(0, end - 1, 2):
            unit = blob[off] | (blob[off + 1] << 8)
            if unit == 0 or unit > 0x7E or (unit < 0x20 and unit not in (9,)):
                if start is not None and chars:
                    text = "".join(chars)
                    if looks_like_decl(text):
                        out.setdefault(start, text.strip())
                start = None
                chars = []
                continue
            if start is None:
                start = sva + off
            chars.append(chr(unit))
        if start is not None and chars:
            text = "".join(chars)
            if looks_like_decl(text):
                out.setdefault(start, text.strip())
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--bin", action="append", choices=sorted(probe.BINS))
    ap.add_argument("--out", default="docs/evidence/symbols")
    args = ap.parse_args()
    root = probe.server_dir()
    out_dir = Path(args.out)
    out_dir.mkdir(parents=True, exist_ok=True)
    targets = args.bin or sorted(probe.BINS)
    summary = []
    for name in targets:
        path = root / probe.BINS[name]
        if not path.exists():
            continue
        img = probe.Image(path)
        strings = collect_strings(img)
        if not strings:
            summary.append((name, 0, 0))
            continue
        funcs = sorted(probe.runtime_functions(img)) if img.x64 else []
        found = {}
        orphan = {}
        if img.x64:
            starts = [b for b, _ in funcs]
            spans = funcs
        else:
            starts = []
            refs = []
            for ins in probe.sweep(img):
                if ins.mnemonic == "call" and ins.operands:
                    op = ins.operands[0]
                    if op.type == probe.capstone.x86.X86_OP_IMM:
                        starts.append(op.imm)
                for op in ins.operands:
                    if op.type == probe.capstone.x86.X86_OP_IMM and op.imm in strings:
                        refs.append((ins.address, strings[op.imm]))
                    elif (
                        op.type == probe.capstone.x86.X86_OP_MEM
                        and op.mem.base == 0
                        and op.mem.index == 0
                        and op.mem.disp in strings
                    ):
                        refs.append((ins.address, strings[op.mem.disp]))
            starts = sorted(set(starts))
            import bisect

            for addr, text in refs:
                i = bisect.bisect_right(starts, addr) - 1
                if i >= 0 and addr - starts[i] < 0x400:
                    found.setdefault(starts[i], text)
                else:
                    orphan.setdefault(addr, text)
            spans = []
        if img.x64:
            for ins in probe.sweep(img):
                tgt = probe.rip_target(ins)
                if tgt is None or tgt not in strings:
                    continue
                span = None
                for begin, fin in spans:
                    if begin <= ins.address < fin:
                        span = begin
                        break
                if span is None:
                    orphan.setdefault(ins.address, strings[tgt])
                else:
                    found.setdefault(span, strings[tgt])
        lines = [f"# {name} base=0x{img.base:x} {'x64' if img.x64 else 'x86'}"]
        for addr in sorted(found):
            lines.append(f"0x{addr:x}\t{found[addr]}")
        for addr in sorted(orphan):
            lines.append(f"0x{addr:x}\t?\t{orphan[addr]}")
        (out_dir / f"{name}.tsv").write_text("\n".join(lines) + "\n")
        summary.append((name, len(found), len(orphan)))
        print(f"{name}: {len(found)} funcoes nomeadas, {len(orphan)} referencias sem funcao", file=sys.stderr)
    print()
    for name, n, o in summary:
        print(f"{name:<10} {n:>6} funcoes nomeadas  {o:>6} orfas")


if __name__ == "__main__":
    main()
