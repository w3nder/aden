"""Gera apps/cached/src/opcodes.rs a partir de docs/evidence/cached/opcodes.tsv.

A tabela do CacheD oficial nao e um array de dados: os 251 handlers se registram
em runtime (push handler; push opcode; mov ecx, 0x56ce40; call 0x467510). O TSV
veio de varrer esse padrao no .text e de ler a assinatura embutida em cada um.
"""

import csv
import re
from pathlib import Path

TSV = Path("docs/evidence/cached/opcodes.tsv")
OUT = Path("apps/cached/src/opcodes.rs")


def rust_name(name):
    s = re.sub(r"(?<!^)(?=[A-Z])", "_", name).upper()
    return re.sub(r"[^A-Z0-9_]", "_", s)


def main():
    rows = []
    with TSV.open() as f:
        reader = csv.DictReader(f, delimiter="\t")
        for row in reader:
            rows.append(row)
    seen = {}
    lines = [
        "// Gerado por scripts/cached/gen_opcodes.py a partir de",
        "// docs/evidence/cached/opcodes.tsv. Nao editar a mao.",
        "",
        "// A tabela inteira existe de proposito: nenhum opcode do oficial fica anonimo,",
        "// mesmo os que ainda nao tem handler portado.",
        "#![allow(dead_code)]",
        "",
        "#[derive(Debug, Clone, Copy, PartialEq, Eq)]",
        "pub struct Entry {",
        "    pub opcode: u8,",
        "    pub name: &'static str,",
        "    pub address: u32,",
        "    pub request: &'static str,",
        "}",
        "",
        f"pub const COUNT: usize = {len(rows)};",
        "",
        f"pub const TABLE: [Entry; COUNT] = [",
    ]
    consts = []
    for row in rows:
        op = int(row["opcode"], 16)
        name = row["nome"]
        addr = int(row["handler"], 16)
        request = row["request"]
        lines.append(
            f'    Entry {{ opcode: {op:#04x}, name: "{name}", '
            f"address: {addr:#x}, request: \"{request}\" }},"
        )
        ident = rust_name(name)
        if ident in seen:
            ident = f"{ident}_{op:02X}"
        seen[ident] = op
        consts.append(f"pub const {ident}: u8 = {op:#04x};")
    lines.append("];")
    lines.append("")
    lines.extend(consts)
    lines += [
        "",
        "pub fn entry(opcode: u8) -> Option<&'static Entry> {",
        "    TABLE.iter().find(|e| e.opcode == opcode)",
        "}",
        "",
        "pub fn name_of(opcode: u8) -> &'static str {",
        '    entry(opcode).map(|e| e.name).unwrap_or("desconhecido")',
        "}",
        "",
        "#[cfg(test)]",
        "mod tests {",
        "    use super::*;",
        "",
        "    #[test]",
        "    fn the_table_holds_every_opcode_the_binary_registers() {",
        f"        assert_eq!(TABLE.len(), {len(rows)});",
        "        for (i, e) in TABLE.iter().enumerate() {",
        "            assert!(!e.name.is_empty(), \"opcode {:#04x} sem nome\", e.opcode);",
        "            assert!(e.address > 0x400000);",
        "            if i > 0 {",
        "                assert!(e.opcode > TABLE[i - 1].opcode, \"fora de ordem\");",
        "            }",
        "        }",
        "    }",
        "",
        "    #[test]",
        "    fn lookup_answers_for_a_known_opcode_and_refuses_the_rest() {",
        "        assert_eq!(name_of(LOAD_CHARACTER_PACKET), \"LoadCharacterPacket\");",
        "        assert_eq!(entry(0xff), None);",
        "        assert_eq!(name_of(0xff), \"desconhecido\");",
        "    }",
        "}",
        "",
    ]
    OUT.parent.mkdir(parents=True, exist_ok=True)
    OUT.write_text("\n".join(lines), encoding="utf-8")
    print(f"{len(rows)} opcodes -> {OUT}")


if __name__ == "__main__":
    main()
