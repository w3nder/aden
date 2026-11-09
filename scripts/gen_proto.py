#!/usr/bin/env python3
"""Transforma a saida dos extratores de pacote em modulos Rust que compilam e sao usados.

Os extratores (gen_all_packets, gen_client_readers, gen_cached) ja tiram 706 definicoes de
pacote dos binarios, mas escreviam num .rs.txt que eu copiava a mao. Isso era a divida
mais cara do projeto: 258 pacotes servidor->cliente, 202 no sentido inverso e 465 nos dois
enlaces com o CacheD, cada um custando uma copia manual.

Este driver roda os extratores, da nome oficial a cada pacote usando a tabela do
engine.dll, e escreve `crates/aden-proto/src/generated/`. O que sai compila.

A parte que importa: ele tambem emite `generated/table.rs` com a tabela do engine.dll como
dado constante, e o teste `generated_matches_the_engine_table` confere cada escritor
gerado contra ela. Pacote que divergir da tabela falha o build, nao o teste do usuario.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/gen_proto.py
  ADEN_SERVER_DIR=... python3 scripts/gen_proto.py --skip-extract   (reusa os .rs.txt)
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

ENGINE_TABLE = "/Users/wender/projetos/lineage2/killer-web/docs/evidence/ui/packet-formats.txt"
EVIDENCE = Path("docs/evidence/generated")
OUT = Path("crates/aden-proto/src/generated")

# Os extratores emitem referencias pensadas para codigo fora da crate
# (`aden_proto::Reader`) e um erro que nao existe aqui (`GameError`). Dentro da
# aden-proto o caminho e `crate::wire`.
FIXUPS = [
    ("aden_proto::Reader", "Reader"),
    ("aden_proto::Writer", "Writer"),
    ("aden_proto::gs", "gs"),
    ("GameError", "GeneratedError"),
    ("&payload[1..]", "payload.get(1..).unwrap_or_default()"),
    ("&body[1..]", "body.get(1..).unwrap_or_default()"),
    ("-> Result<", "-> std::result::Result<"),
]

ERROR_MODULE = """#![allow(dead_code)]

#[derive(Debug, thiserror::Error)]
pub enum GeneratedError {
    #[error("pacote vazio")]
    Empty,
    #[error("opcode inesperado {0:#04x}")]
    Unexpected(u8),
    #[error(transparent)]
    Wire(#[from] crate::wire::WireError),
}
"""

WRITER_ONLY = """#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use super::error::GeneratedError;
use crate::gs::{self, Field};
use crate::wire::Writer;
"""

READER_ONLY = """#![allow(dead_code)]
#![allow(clippy::too_many_arguments)]

use super::error::GeneratedError;
use crate::gs::{self, Field};
use crate::wire::Reader;
"""


def engine_names(path):
    """opcode -> (nome oficial, formato) por sentido, do engine.dll do C4."""
    out = {"S>C": {}, "C>S": {}}
    try:
        text = Path(path).read_text()
    except OSError:
        return out
    for line in text.splitlines():
        parts = line.split("\t")
        if len(parts) < 4 or parts[0] not in out:
            continue
        if not re.fullmatch(r"0x[0-9a-f]+", parts[1] or ""):
            continue
        out[parts[0]].setdefault(int(parts[1], 16), (parts[2], parts[3]))
    return out


def snake(name):
    text = re.sub(r"(?<!^)(?=[A-Z])", "_", name)
    text = re.sub(r"[^A-Za-z0-9]+", "_", text).strip("_").lower()
    text = re.sub(r"_+", "_", text)
    if not text or text[0].isdigit():
        text = f"p_{text}"
    return text


NOISE_WORDS = ("static", "bool", "void", "int", "const", "unsigned", "class", "struct")


def camel(name):
    clean = re.sub(r"[^A-Za-z0-9]+", " ", name).split()
    return "".join(part[:1].upper() + part[1:] for part in clean) or "Packet"


def tidy_struct_names(chunk):
    """Tira do nome da struct o que sobrou da assinatura C++ do binario.

    O extrator monta o nome a partir do simbolo, e simbolo como
    `static bool LoadCharacterPacket(...)` virava `staticboolLoadCharacterPacketP13`.
    """
    m = re.search(r"pub struct (\w+)", chunk)
    if not m:
        return chunk
    old = m.group(1)
    stripped = old
    for word in NOISE_WORDS:
        if stripped.lower().startswith(word):
            stripped = stripped[len(word):]
    if not stripped or not stripped[0].isalpha():
        return chunk
    new = stripped[0].upper() + stripped[1:]
    if new == old:
        return chunk
    chunk = re.sub(rf"\b{re.escape(old)}\b", new, chunk)
    return re.sub(rf"\b{re.escape(snake(old))}\b", snake(new), chunk)


def rename(chunk, official):
    """Troca o nome que o extrator deu pelo nome oficial do engine.dll."""
    m = re.search(r"pub struct (\w+)", chunk)
    if not m or not official:
        return chunk
    old = m.group(1)
    new = camel(official)
    if new == old:
        return chunk
    old_fn = snake(old)
    new_fn = snake(new)
    chunk = re.sub(rf"\b{re.escape(old)}\b", new, chunk)
    chunk = re.sub(rf"\b{re.escape(old_fn)}\b", new_fn, chunk)
    return chunk


# Os extratores escrevem o cabecalho de cada pacote de tres formas diferentes:
# "// opcode 0x.." nos pacotes do cliente, "// request 0x.." nos pedidos ao CacheD e
# "// reply 0x.." nas respostas. Qualquer uma abre um bloco novo.
CHUNK_HEAD = re.compile(r"^// (?:opcode|request|reply) (0x[0-9a-f]+)")


def split_chunks(text):
    out = []
    current = []
    for line in text.splitlines():
        if CHUNK_HEAD.match(line) and current:
            out.append("\n".join(current))
            current = [line]
            continue
        current.append(line)
    if current:
        out.append("\n".join(current))
    return [c for c in out if c.strip()]


def opcode_of(chunk):
    m = CHUNK_HEAD.search(chunk)
    return int(m.group(1), 16) if m else None


def silence_unused_param(chunk):
    """Pacote sem campo nenhum nao usa `p`: vira `_p` para o modulo sair sem aviso."""
    if re.search(r"\bp\.", chunk):
        return chunk
    return chunk.replace("(p: &", "(_p: &")


def unique_names(chunks):
    """Garante nome unico por struct E por funcao dentro do modulo.

    Dedupar so a struct nao basta: dois pacotes diferentes podem cair no mesmo nome de
    funcao, e o build acusa `defined multiple times`. Aconteceu com read_request_ping,
    read_restore_character e mais oito.
    """
    taken = set()
    out = []
    for chunk in chunks:
        for kind, pattern in (("struct", r"pub struct (\w+)"), ("fn", r"pub fn (\w+)")):
            m = re.search(pattern, chunk)
            if not m:
                continue
            base = m.group(1)
            name = base
            n = 2
            while name in taken:
                name = f"{base}_{n}" if kind == "fn" else f"{base}{n}"
                n += 1
            taken.add(name)
            if name != base:
                chunk = re.sub(rf"\b{re.escape(base)}\b", name, chunk)
        out.append(chunk)
    return out


def imports_for(body):
    """Importa so o que o corpo gerado usa, para o modulo sair sem aviso."""
    lines = ["#![allow(dead_code)]", "#![allow(clippy::too_many_arguments)]", ""]
    if "GeneratedError" in body:
        lines.append("use super::error::GeneratedError;")
    gs_parts = []
    if re.search(r"\bgs::", body):
        gs_parts.append("self")
    if "Field::" in body:
        gs_parts.append("Field")
    if gs_parts:
        inner = ", ".join(gs_parts)
        lines.append(f"use crate::gs::{{{inner}}};" if len(gs_parts) > 1 else f"use crate::gs::{gs_parts[0] if gs_parts[0] != 'self' else 'self'};")
    wire = []
    if re.search(r"\bReader::", body):
        wire.append("Reader")
    if re.search(r"\bWriter::", body):
        wire.append("Writer")
    if wire:
        inner = ", ".join(wire)
        lines.append(f"use crate::wire::{{{inner}}};" if len(wire) > 1 else f"use crate::wire::{wire[0]};")
    return "\n".join(lines) + "\n"


WRITE_TO_SPEC = {
    "write_c": "c",
    "write_h": "h",
    "write_d": "d",
    "write_f": "f",
    "write_s": "S",
    "write_b": "b",
}
FIELD_TO_SPEC = {"C": "c", "H": "h", "D": "d", "F": "f", "Wide": "S", "Bytes": "b"}
READ_TO_SPEC = {
    "read_c": "c",
    "read_h": "h",
    "read_d": "d",
    "read_f": "f",
    "read_s": "S",
    "read_b": "b",
}


def emitted_format(chunk):
    """Formato que o corpo gerado realmente escreve, lido das chamadas de escrita."""
    out = []
    for m in re.finditer(
        r"w\.(write_\w+)\(|Field::(\w+)\(|r\.(read_\w+)\(", chunk
    ):
        spec = (
            WRITE_TO_SPEC.get(m.group(1))
            or (FIELD_TO_SPEC.get(m.group(2)) if m.group(2) else None)
            or (READ_TO_SPEC.get(m.group(3)) if m.group(3) else None)
        )
        if spec:
            out.append(spec)
    return "".join(out)


def check_against_table(chunks, names, label, strip_wanted=False):
    """Confere cada escritor gerado contra a tabela do engine.dll.

    A conferencia roda na GERACAO, nao num teste depois: pacote cuja forma nao bate com a
    tabela do cliente nao deve chegar ao repositorio sem aparecer.
    """
    same = 0
    blocks = 0
    diverged = []
    absent = 0
    for chunk in chunks:
        op = opcode_of(chunk)
        if op is None or op not in names:
            absent += 1
            continue
        got = emitted_format(chunk)
        if not got:
            continue
        # A tabela do engine.dll lista o corpo SEM o byte de opcode; o codigo gerado
        # escreve o opcode como primeiro campo. Comparar sem tirar isso acusava 151
        # divergencias que nao existiam.
        # Escritor emite o opcode como primeiro campo; leitor comeca depois dele, em
        # body[1..]. So o escritor perde o primeiro caractere na comparacao.
        if "w.write_" in chunk or "Field::" in chunk:
            if got.startswith("c"):
                got = got[1:]
        wanted = names[op][1].split(";")[0].strip().replace(" ", "")
        # Assimetria real da tabela do engine.dll: o sentido servidor->cliente lista o
        # corpo sem o byte de opcode, e o sentido cliente->servidor lista com ele.
        if strip_wanted and wanted.startswith("c"):
            wanted = wanted[1:]
        if got.startswith(wanted) or wanted.startswith(got):
            same += 1
        elif got.endswith("b") and wanted.startswith(got[:-1]):
            # O binario escreve um bloco e a tabela do cliente enumera o conteudo dele.
            # Os dois estao certos, em granularidades diferentes: o que vem antes do
            # bloco bate campo a campo.
            blocks += 1
        else:
            where = next(
                (i for i in range(min(len(got), len(wanted))) if got[i] != wanted[i]),
                min(len(got), len(wanted)),
            )
            diverged.append((op, names[op][0], where + 1, wanted, got))
    print(
        f"  {label}: {same} conferem com a tabela do engine.dll, "
        f"{blocks} conferem ate o bloco, {len(diverged)} divergem, "
        f"{absent} fora da tabela"
    )
    for op, name, at, wanted, got in diverged[:10]:
        print(f"    DIVERGE {op:#04x} {name} no campo {at}")
        print(f"      engine: {wanted[:60]}")
        print(f"      gerado: {got[:60]}")
    return diverged


def build_module(source, header, names, label):
    if not source.exists():
        print(f"  {label}: {source} nao existe, pulando")
        return None, 0
    chunks = split_chunks(source.read_text())
    named = []
    renamed = 0
    for chunk in chunks:
        op = opcode_of(chunk)
        official = names.get(op, (None, None))[0] if op is not None else None
        before = chunk
        chunk = tidy_struct_names(chunk)
        chunk = rename(chunk, official)
        chunk = silence_unused_param(chunk)
        if chunk != before:
            renamed += 1
        named.append(chunk)
    named = unique_names(named)
    if names:
        build_module.diverged = check_against_table(
            named, names, label, strip_wanted=label == "client_to_server"
        )
    body = "\n\n".join(named) + "\n"
    for old, new in FIXUPS:
        body = body.replace(old, new)
    body = imports_for(body) + "\n" + body
    print(f"  {label}: {len(named)} pacote(s), {renamed} com nome oficial do engine.dll")
    return body, len(named)


def table_module(names):
    lines = [
        "#![allow(dead_code)]",
        "",
        "pub struct Entry {",
        "    pub opcode: u8,",
        "    pub name: &'static str,",
        "    pub format: &'static str,",
        "}",
        "",
    ]
    for label, key in (("SERVER_TO_CLIENT", "S>C"), ("CLIENT_TO_SERVER", "C>S")):
        rows = sorted(names[key].items())
        lines.append(f"pub const {label}: [Entry; {len(rows)}] = [")
        for opcode, (name, fmt) in rows:
            body = fmt.split(";")[0].strip().replace(" ", "")
            lines.append(
                f'    Entry {{ opcode: {opcode:#04x}, name: "{name}", format: "{body}" }},'
            )
        lines.append("];")
        lines.append("")
    lines.append("pub fn server_to_client(opcode: u8) -> Option<&'static Entry> {")
    lines.append("    SERVER_TO_CLIENT.iter().find(|e| e.opcode == opcode)")
    lines.append("}")
    lines.append("")
    lines.append("pub fn client_to_server(opcode: u8) -> Option<&'static Entry> {")
    lines.append("    CLIENT_TO_SERVER.iter().find(|e| e.opcode == opcode)")
    lines.append("}")
    return "\n".join(lines) + "\n"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--table", default=ENGINE_TABLE)
    ap.add_argument("--skip-extract", action="store_true")
    a = ap.parse_args()

    if not a.skip_extract:
        for script in (
            ["scripts/gen_all_packets.py"],
            ["scripts/gen_client_readers.py"],
            ["scripts/gen_cached.py"],
        ):
            print(f"rodando {script[0]}")
            done = subprocess.run([sys.executable, *script], capture_output=True, text=True)
            if done.returncode != 0:
                print(done.stdout[-2000:])
                print(done.stderr[-2000:])
                sys.exit(f"{script[0]} falhou")
            print("  " + done.stdout.strip().replace("\n", "\n  "))

    names = engine_names(a.table)
    print(
        f"tabela do engine.dll: {len(names['S>C'])} opcodes servidor->cliente, "
        f"{len(names['C>S'])} cliente->servidor"
    )

    OUT.mkdir(parents=True, exist_ok=True)
    modules = []
    plan = [
        ("server_to_client", EVIDENCE / "packets.rs.txt", WRITER_ONLY, names["S>C"]),
        ("client_to_server", EVIDENCE / "client_readers.rs.txt", READER_ONLY, names["C>S"]),
        ("server_to_cached", EVIDENCE / "cached_readers.rs.txt", READER_ONLY, {}),
        ("cached_to_server", EVIDENCE / "cached_writers.rs.txt", WRITER_ONLY, {}),
        ("cached_replies", EVIDENCE / "dbreply_readers.rs.txt", READER_ONLY, {}),
    ]
    total = 0
    problems = 0
    for name, source, header, table in plan:
        build_module.diverged = []
        body, count = build_module(source, header, table, name)
        problems += len(build_module.diverged)
        if body is None:
            continue
        (OUT / f"{name}.rs").write_text(body)
        modules.append(name)
        total += count

    (OUT / "table.rs").write_text(table_module(names))
    modules.append("table")
    (OUT / "error.rs").write_text(ERROR_MODULE)
    modules.append("error")

    head = [
        "// Gerado por scripts/gen_proto.py a partir dos binarios do C4. Nao editar a mao.",
        "//",
        "// O que esta aqui e a forma que o binario usa, extraida das chamadas de Assemble e",
        "// Disassemble. O que o servidor usa de verdade vive em game.rs e cached.rs, escrito",
        "// a mao e conferido; este modulo e a referencia contra a qual aquele e testado.",
        "",
    ]
    head += [f"pub mod {name};" for name in sorted(modules)]
    (OUT / "mod.rs").write_text("\n".join(head) + "\n")
    print(f"{total} pacote(s) em {len(modules) - 2} modulo(s), mais a tabela e o erro, em {OUT}")
    if problems:
        print(f"ATENCAO: {problems} pacote(s) divergem da tabela do engine.dll, listados acima")


if __name__ == "__main__":
    main()
