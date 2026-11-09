#!/usr/bin/env python3
"""Gera o escritor Rust de um pacote servidor->cliente a partir do binario.

Nada aqui e escolha minha: a ordem e os tipos dos campos saem da string de formato que o
proprio L2Server passa ao SendPacket, e o nome de cada campo sai da fonte do argumento
correspondente (offset no objeto, getter nomeado pela assinatura embutida, ou literal).
Argumento que eu nao consigo resolver vira um campo com o nome do offset cru, para ficar
visivel na revisao em vez de virar zero silencioso.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/gen_packet.py <entrada_hex> <send_hex> <NomeDoPacote>

Exemplo (UserInfo):
  python3 scripts/gen_packet.py 0x855740 0x85768e UserInfo
"""
import os
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent

SPEC_TYPE = {
    "c": ("u8", "write_c"),
    "h": ("u16", "write_h"),
    "d": ("i32", "write_d"),
    "f": ("f64", "write_f"),
    "S": ("String", "write_s"),
}


def binary() -> Path:
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    return Path(root) / "C4_L2Server" / "L2Server.exe"


def run(script: str, *args: str) -> str:
    out = subprocess.run(
        [sys.executable, str(HERE / script), *args],
        capture_output=True,
        text=True,
    )
    if out.returncode != 0:
        sys.exit(f"{script} falhou: {out.stderr.strip()}")
    return out.stdout


def cstring(va):
    import pefile

    pe = pefile.PE(str(binary()), fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    rva = va - base
    for sec in pe.sections:
        span = max(sec.Misc_VirtualSize, sec.SizeOfRawData)
        if sec.VirtualAddress <= rva < sec.VirtualAddress + span:
            raw = sec.get_data(rva, 160)
            end = raw.find(b"\0")
            text = raw[: end if end >= 0 else 0]
            if text and all(32 <= c < 127 for c in text):
                return text.decode("ascii")
    return None


def preamble(send: int) -> tuple[str, str]:
    start = run("l2_align.py", hex(send), "0x1400").strip()
    if not start:
        sys.exit(f"nao achei alinhamento para {send:#x}")
    text = run("l2_dis.py", str(binary()), start, hex(send + 6))
    fmt = None
    opcode = None
    for line in text.splitlines():
        m = re.match(r"(0x[0-9a-f]+)\s+lea\s+rdx, \[rip \+ (0x[0-9a-f]+)\]", line)
        if m:
            at = int(m.group(1), 16)
            disp = int(m.group(2), 16)
            length = 7
            candidate = cstring(at + length + disp)
            if candidate and set(candidate) <= set("cdhfSb"):
                fmt = candidate
        m = re.search(r"mov\s+r8d, (0x[0-9a-f]+|\d+)$", line)
        if m:
            opcode = m.group(1)
        m = re.search(r"lea\s+r8d, \[(\w+) \+ (0x[0-9a-f]+|\d+)\]$", line)
        if m:
            opcode = f"{m.group(1)}+{m.group(2)}"
    if fmt is None:
        sys.exit(f"formato de {send:#x} nao resolvido")
    return fmt, opcode or "?"


def sources(entry: int, send: int) -> dict[int, str]:
    out = {}
    for line in run("l2_args.py", hex(entry), hex(send)).splitlines():
        m = re.match(r"arg(\d+)\s+slot\s+(0x[0-9a-f]+)\s+(.*)$", line)
        if m:
            out[int(m.group(1))] = m.group(3).strip()
    return out


def field_name(source: str, index: int, used: set[str]) -> str:
    text = source
    m = re.search(r"::Get(\w+)", text)
    if m:
        base = re.sub(r"(?<!^)(?=[A-Z])", "_", m.group(1)).lower()
    else:
        m = re.match(r"\[(\w+)\+(0x[0-9a-f]+)\]$", text)
        if m:
            base = f"at_{m.group(2)[2:]}"
        elif re.fullmatch(r"0x[0-9a-f]+|\d+", text):
            base = f"literal_{text.replace('0x', '')}"
        elif text == "--":
            base = f"unset_{index}"
        else:
            base = f"unresolved_{index}"
    base = re.sub(r"[^a-z0-9_]", "_", base.lower()).strip("_") or f"field_{index}"
    name = base
    n = 2
    while name in used:
        name = f"{base}_{n}"
        n += 1
    used.add(name)
    return name


def main() -> None:
    if len(sys.argv) != 4:
        sys.exit(__doc__)
    entry = int(sys.argv[1], 16)
    send = int(sys.argv[2], 16)
    name = sys.argv[3]
    binary()

    fmt, opcode = preamble(send)
    src = sources(entry, send)

    fields = []
    used: set[str] = set()
    arg = 1
    for spec in fmt:
        if spec == "b":
            size_src = src.get(arg, "--")
            ptr_src = src.get(arg + 1, "--")
            fields.append(("b", field_name(ptr_src, arg, used), size_src, ptr_src))
            arg += 2
            continue
        if spec not in SPEC_TYPE:
            sys.exit(f"spec {spec!r} desconhecida no formato {fmt!r}")
        source = src.get(arg, "--") if arg >= 3 else ("opcode" if arg == 1 else "arg2")
        fields.append((spec, field_name(source, arg, used), source, None))
        arg += 1

    print(f"// formato {fmt!r} em {send:#x}, opcode {opcode}, {len(fields)} campos")
    print(f"pub struct {name} {{")
    for spec, fname, source, _ in fields[1:]:
        if spec == "b":
            print(f"    pub {fname}: Vec<u8>,")
        else:
            print(f"    pub {fname}: {SPEC_TYPE[spec][0]},")
    print("}")
    print()
    print(f"pub fn {re.sub(r'(?<!^)(?=[A-Z])', '_', name).lower()}(p: &{name}) -> Vec<u8> {{")
    print("    let mut w = Writer::new();")
    for i, (spec, fname, source, _) in enumerate(fields):
        if i == 0:
            print(f"    w.write_c({opcode});")
            continue
        if spec == "b":
            print(f"    w.write_b(&p.{fname});")
        elif spec == "S":
            print(f"    w.write_s(&p.{fname});")
        else:
            print(f"    w.{SPEC_TYPE[spec][1]}(p.{fname});")
    print("    w.into_bytes()")
    print("}")
    print()
    print("// procedencia de cada campo, para o evidence:")
    for i, (spec, fname, source, extra) in enumerate(fields):
        if spec == "b":
            print(f"//   {fname}: bloco, tamanho={source}, ponteiro={extra}")
        else:
            print(f"//   {fname}: {spec} <- {source}")


if __name__ == "__main__":
    main()
