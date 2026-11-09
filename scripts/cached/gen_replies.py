"""Gera apps/cached/src/replies.rs: a tabela de opcodes que o CacheD emite.

Lado do L2Server, preenchida em runtime por `lea rax,[handler]; mov [slot],rax`
a partir de 0xbefc70. Extraida por scripts/cached/l2s_dbtable.py.
"""

import csv
import re
from pathlib import Path

TSV = Path("docs/evidence/cached/replies.tsv")
OUT = Path("apps/cached/src/replies.rs")


def rust_name(name):
    s = re.sub(r"(?<!^)(?=[A-Z])", "_", name).upper()
    return re.sub(r"[^A-Z0-9_]", "_", s)


def main():
    rows = list(csv.DictReader(TSV.open(), delimiter="\t"))
    lines = [
        "// Gerado por scripts/cached/gen_replies.py a partir de",
        "// docs/evidence/cached/replies.tsv. Nao editar a mao.",
        "",
        "// A tabela inteira existe de proposito: nenhum opcode do oficial fica anonimo,",
        "// mesmo os que ainda nao tem handler portado.",
        "#![allow(dead_code)]",
        "",
        "#[derive(Debug, Clone, Copy, PartialEq, Eq)]",
        "pub struct Entry {",
        "    pub opcode: u8,",
        "    pub name: &'static str,",
        "    pub address: u64,",
        "}",
        "",
        f"pub const COUNT: usize = {len(rows)};",
        "",
        "pub const TABLE: [Entry; COUNT] = [",
    ]
    seen = {}
    consts = []
    for row in rows:
        op = int(row["opcode"], 16)
        lines.append(
            f'    Entry {{ opcode: {op:#04x}, name: "{row["nome"]}", '
            f'address: {int(row["handler"], 16):#x} }},'
        )
        ident = rust_name(row["nome"])
        if ident in seen:
            ident = f"{ident}_{op:02X}"
        seen[ident] = op
        consts.append(f"pub const {ident}: u8 = {op:#04x};")
    lines.append("];")
    lines.append("")
    lines.extend(consts)
    lines += [
        "",
        "pub fn name_of(opcode: u8) -> &'static str {",
        "    TABLE",
        "        .iter()",
        "        .find(|e| e.opcode == opcode)",
        '        .map(|e| e.name)',
        '        .unwrap_or("nao tratado pelo L2Server")',
        "}",
        "",
        "#[cfg(test)]",
        "mod tests {",
        "    use super::*;",
        "",
        "    #[test]",
        "    fn the_table_matches_what_the_server_registers() {",
        f"        assert_eq!(TABLE.len(), {len(rows)});",
        "        for e in TABLE {",
        "            assert!(!e.name.is_empty());",
        "            assert!(e.address > 0x400000);",
        "        }",
        '        assert_eq!(name_of(CACHE_VERSION_PACKET), "CacheVersionPacket");',
        '        assert_eq!(name_of(LOAD_CHARACTER_PACKET), "LoadCharacterPacket");',
        '        assert_eq!(name_of(0x12), "nao tratado pelo L2Server");',
        "    }",
        "}",
        "",
    ]
    OUT.write_text("\n".join(lines), encoding="utf-8")
    print(f"{len(rows)} opcodes de resposta -> {OUT}")


if __name__ == "__main__":
    main()
