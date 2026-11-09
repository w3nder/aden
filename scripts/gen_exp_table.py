#!/usr/bin/env python3
"""Extrai a tabela de experiencia por nivel do L2Server.exe do C4.

Nao existe no PC_parameter.txt nem em nenhum .txt do Script: esta no binario. Achei pela
assinatura da sequencia (0, 68, 363, 1168), que e a tabela classica do L2, em
0x98b4d0. Depois do nivel maximo os valores passam a crescer de 50000 em 50000, que e
enchimento, e por isso a extracao para ali.

Uso: ADEN_SERVER_DIR=... python3 scripts/gen_exp_table.py
"""
import argparse
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import l2_formula  # noqa: E402

SIGNATURE = (0, 68, 363, 1168)
FILLER_STEP = 50_000
OUT = Path("crates/aden-game/src/generated/experience.rs")


def main():
    ap = argparse.ArgumentParser()
    ap.parse_args()
    img = l2_formula.image()

    pattern = b"".join(struct.pack("<i", v) for v in SIGNATURE)
    found = None
    for section in img.pe.sections:
        data = section.get_data(
            section.VirtualAddress, max(section.Misc_VirtualSize, section.SizeOfRawData)
        )
        at = data.find(pattern)
        if at >= 0:
            found = (section.VirtualAddress + img.base + at, data, at)
            break
    if found is None:
        sys.exit("nao achei a assinatura da tabela de experiencia")
    va, data, at = found

    levels = []
    cursor = at
    while cursor + 4 <= len(data):
        value = struct.unpack_from("<i", data, cursor)[0]
        if levels and value <= levels[-1]:
            break
        if len(levels) >= 2 and value - levels[-1] == FILLER_STEP:
            break
        levels.append(value)
        cursor += 4

    OUT.parent.mkdir(parents=True, exist_ok=True)
    lines = [
        "// Gerado por scripts/gen_exp_table.py a partir do L2Server.exe do C4.",
        "// Nao editar a mao.",
        "//",
        f"// Tabela em {va:#x}, achada pela assinatura 0, 68, 363, 1168. O indice 0 e o",
        "// nivel 1. A extracao para onde os valores passam a crescer de 50000 em 50000,",
        "// que e enchimento depois do nivel maximo.",
        "",
        f"pub const EXPERIENCE_FOR_LEVEL: [i64; {len(levels)}] = [",
    ]
    for chunk in range(0, len(levels), 8):
        row = ", ".join(str(v) for v in levels[chunk : chunk + 8])
        lines.append(f"    {row},")
    lines.append("];")
    lines.append("")
    lines.append("pub const MAX_LEVEL: i32 = EXPERIENCE_FOR_LEVEL.len() as i32;")
    lines.append("")
    lines.append("/// Nivel que a experiencia dada alcanca, pela tabela do binario.")
    lines.append("pub fn level_for(experience: i64) -> i32 {")
    lines.append("    let mut level = 1;")
    lines.append("    for (index, needed) in EXPERIENCE_FOR_LEVEL.iter().enumerate() {")
    lines.append("        if experience >= *needed {")
    lines.append("            level = index as i32 + 1;")
    lines.append("        } else {")
    lines.append("            break;")
    lines.append("        }")
    lines.append("    }")
    lines.append("    level")
    lines.append("}")
    lines.append("")
    lines.append("pub fn experience_for(level: i32) -> i64 {")
    lines.append("    let index = (level - 1).clamp(0, MAX_LEVEL - 1) as usize;")
    lines.append("    EXPERIENCE_FOR_LEVEL[index]")
    lines.append("}")
    OUT.write_text("\n".join(lines) + "\n")
    print(f"{len(levels)} nivel(is) de {va:#x} para {OUT}")
    print(f"  nivel 2 precisa de {levels[1]}, nivel 10 de {levels[9]}, nivel {len(levels)} de {levels[-1]}")


if __name__ == "__main__":
    main()
