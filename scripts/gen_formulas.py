#!/usr/bin/env python3
"""Emite as formulas do binario como modulo Rust que compila.

O l2_formula.py traduz a aritmetica de uma funcao em expressao. Este driver varre faixas,
pega so as formulas LIMPAS (sem DESCONHECIDO e sem desvio nao resolvido), nomeia os
campos e escreve `crates/aden-game/src/generated/`.

Formula com DESCONHECIDO nao entra. Funcao com desvio entra com o desvio listado no
comentario e um aviso no nome, porque o tronco reto sozinho nao e a formula completa.

Uso: ADEN_SERVER_DIR=... python3 scripts/gen_formulas.py
"""
import argparse
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import l2_formula  # noqa: E402

OUT = Path("crates/aden-game/src/generated")

# Nomes que eu ja confirmei lendo a desmontagem e conferindo contra dado oficial.
# O resto sai com o deslocamento no nome, de proposito: nome inventado esconde que eu
# nao sei o que o campo e.
FIELDS = {
    0x538: "p_hit",
    0x540: "p_avoid",
    0x510: "speed",
    0x594: "org_p_attack",
    0x598: "org_p_defend",
    0x59C: "org_attack_speed",
    0x5A4: "org_m_attack",
    0x5A8: "org_m_defend",
    0x5B0: "p_attack",
    0x5B8: "p_defend",
    0x5C0: "m_attack",
    0x5C8: "m_defend",
    0x5D0: "attack_speed",
    0x5D8: "p_critical",
    0x5E8: "p_use_speed",
    0x5F0: "m_use_speed",
    0x508: "base_speed",
    0x42C: "dexterity",
}
VCALLS = {
    0x388: "level_bonus",
    0x648: "int_bonus",
    0x650: "dex_bonus",
    0x658: "men_bonus",
    0x660: "con_bonus",
    0x668: "str_bonus",
    0x670: "wit_bonus",
    0x678: "level",
    0x318: "org_p_critical",
}
RANGES = [
    ("atributos", 0x4DC000, 0x4F0000),
    ("dano_e_skill", 0x7A0000, 0x7C0000),
]


def pretty(expr):
    """Troca deslocamento por nome onde eu sei o que o campo e."""
    def field(m):
        off = int(m.group(1), 16)
        return FIELDS.get(off, f"campo_{m.group(1)}")

    def stat(m):
        off = int(m.group(1), 16)
        return FIELDS.get(off, f"stat_{m.group(1)}")

    def vcall(m):
        off = int(m.group(1), 16)
        return (VCALLS.get(off, f"vcall_{m.group(1)}")) + "()"

    expr = re.sub(r"\bcampo_([0-9a-f]+)\b", field, expr)
    expr = re.sub(r"\bstat_([0-9a-f]+)\b", stat, expr)
    expr = re.sub(r"\bvcall_([0-9a-f]+)\(\)", vcall, expr)
    return expr


def inputs_of(expr):
    """Nomes que a expressao consome, em ordem estavel, para virar parametros."""
    seen = []
    for name in re.findall(r"\b[a-z][a-z0-9_]*(?:\(\))?", expr):
        bare = name.removesuffix("()")
        if bare in ("sqrt", "as", "i32", "f64"):
            continue
        if name not in seen:
            seen.append(name)
    return seen


def main():
    ap = argparse.ArgumentParser()
    a = ap.parse_args()
    img = l2_formula.image()

    OUT.mkdir(parents=True, exist_ok=True)
    chunks = []
    taken = set()
    clean = dirty = 0
    for label, low, high in RANGES:
        found = l2_formula.sweep(img, low, high)
        chunks.append(f"// ================= {label} {low:#x}..{high:#x}")
        for entry in sorted(found):
            trace = found[entry]
            if not trace.writes:
                continue
            if trace.unknown:
                dirty += 1
                continue
            for off, raw in trace.writes:
                expr = pretty(raw)
                target = FIELDS.get(off, f"campo_{off:x}")
                args = inputs_of(expr)
                if not args:
                    continue
                params = ", ".join(f"{name.removesuffix('()')}: f64" for name in args)
                body = expr
                # A expressao vem toda parentizada da arvore; o par mais externo e
                # desnecessario como valor de retorno e o compilador avisa.
                if body.startswith("(") and body.endswith(")"):
                    depth = 0
                    outermost = True
                    for i, ch in enumerate(body):
                        if ch == "(":
                            depth += 1
                        elif ch == ")":
                            depth -= 1
                            if depth == 0 and i != len(body) - 1:
                                outermost = False
                                break
                    if outermost:
                        body = body[1:-1]
                for name in args:
                    if name.endswith("()"):
                        body = re.sub(rf"\b{re.escape(name)}", name[:-2], body)
                fn = f"{target}_at_{entry:x}"
                # Uma funcao pode escrever o mesmo campo em mais de um ramo: o nome
                # precisa de sufixo, senao o modulo nao compila.
                base = fn
                n = 2
                while fn in taken:
                    fn = f"{base}_{n}"
                    n += 1
                taken.add(fn)
                note = (
                    f"    // {len(trace.branches)} desvio(s) nao resolvido(s): o tronco reto"
                    f" sozinho nao e a formula completa"
                    if trace.branches
                    else ""
                )
                chunks.append(
                    f"// {entry:#x} escreve {target}\npub fn {fn}({params}) -> f64 {{\n"
                    + (note + "\n" if note else "")
                    + f"    {body}\n}}"
                )
                clean += 1
        chunks.append("")

    head = [
        "// Gerado por scripts/gen_formulas.py a partir do L2Server.exe do C4.",
        "// Nao editar a mao.",
        "//",
        "// Cada funcao e a aritmetica de ponto flutuante de um endereco do binario,",
        "// traduzida da desmontagem pelo scripts/l2_formula.py. Formula com instrucao nao",
        "// entendida NAO entra aqui. Formula cuja funcao tem desvio entra com o desvio",
        "// anotado, porque o tronco reto sozinho nao e a formula completa: teto, piso e",
        "// ramo condicional continuam sendo trabalho humano.",
        "//",
        "// O que o servidor usa de verdade vive em stats.rs, combat.rs e movement.rs,",
        "// escrito a mao e conferido. Isto e a referencia contra a qual aquilo e testado.",
        "",
        "#![allow(dead_code)]",
        "#![allow(clippy::too_many_arguments)]",
        "",
    ]
    (OUT / "formulas.rs").write_text("\n".join(head + chunks) + "\n")
    (OUT / "mod.rs").write_text(
        "// Gerado por scripts/gen_formulas.py. Nao editar a mao.\n\npub mod formulas;\n"
    )
    print(f"{clean} formula(s) limpa(s) emitida(s), {dirty} funcao(oes) descartada(s) por nao estarem entendidas")
    print(f"saida: {OUT / 'formulas.rs'}")


if __name__ == "__main__":
    main()
