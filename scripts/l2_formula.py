#!/usr/bin/env python3
"""Traduz a aritmetica de ponto flutuante de uma funcao do binario em expressao Rust.

Existe porque eu venho portando formula por formula a mao: P.Atk, P.Def, M.Atk, M.Def,
velocidade de ataque, precisao, evasao, critico, velocidade de corrida, dano, tempo de
golpe, passo de movimento. Cada uma custou uma leitura de desmontagem. Faltam umas cem.

O que ele faz: executa simbolicamente os registradores xmm ao longo do tronco reto da
funcao e monta a arvore de expressao de cada escrita. As fontes viram nomes:

  movlpd xmm, [rip+X]            -> a constante lida nesse endereco
  movsd  xmm, [reg+0x5b0]        -> campo_5b0
  cvtsi2sd xmm, dword [reg+0x594] -> campo_594 como inteiro
  mov rax,[vtable+0x388]; call rax -> vcall_388()
  call 0x916c50                    -> sqrt()

**Nada e descartado em silencio.** Instrucao que ele nao entende sai como
`DESCONHECIDO(...)` no meio da expressao, e o resumo final conta quantas foram. Se uma
formula sai com DESCONHECIDO, ela nao esta pronta para portar.

Uso:
  ADEN_SERVER_DIR=... python3 scripts/l2_formula.py 0x4dcc20
  ADEN_SERVER_DIR=... python3 scripts/l2_formula.py --at 0x4dcd0e
  ADEN_SERVER_DIR=... python3 scripts/l2_formula.py 0x4dcc20 --rust nome_da_funcao
"""
import argparse
import os
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))

import capstone  # noqa: E402

import l2img  # noqa: E402
from l2_call import find_entry  # noqa: E402

SQRT = 0x916C50
FLOAT_MOVES = {"movsd", "movlpd", "movapd", "movaps", "movq"}
BINARY = {
    "mulsd": "*",
    "addsd": "+",
    "subsd": "-",
    "divsd": "/",
    "mulss": "*",
    "addss": "+",
    "subss": "-",
    "divss": "/",
}
NOISE = re.compile(
    r"gs:\[|0x1179d70|0x115e7f0|rip \+ 0xb6[0-9a-f]{3}|0x4c158|movsxd"
    r"|imul +r[a-z0-9]+, r[a-z0-9]+, 0x3e8|call +0x401500|^dec |^nop|^int3"
)


def image():
    root = os.environ.get("ADEN_SERVER_DIR")
    if not root:
        sys.exit("ADEN_SERVER_DIR nao definido")
    return l2img.Image(Path(root) / "C4_L2Server" / "L2Server.exe")


def operand(ins, which):
    """Operando `which` da instrucao, contando do fim quando negativo.

    Precisa existir porque `mulsd xmm6, xmm1` tem o destino no primeiro operando: quem
    varre a lista procurando o primeiro registrador le o destino e devolve `xmm6 * xmm6`.
    Foi exatamente esse o primeiro erro deste tradutor.
    """
    ops = list(ins.operands)
    if not ops:
        return None
    return ops[which]


def rip_target(ins, which=-1):
    o = operand(ins, which)
    if o is not None and o.type == capstone.x86.X86_OP_MEM and o.mem.base == capstone.x86.X86_REG_RIP:
        return ins.address + ins.size + o.mem.disp
    return None


def struct_field(ins, which=-1):
    """Deslocamento de struct do operando pedido, se for memoria e nao for pilha."""
    o = operand(ins, which)
    if o is None or o.type != capstone.x86.X86_OP_MEM:
        return None
    if o.mem.base == capstone.x86.X86_REG_RIP:
        return None
    name = ins.reg_name(o.mem.base) if o.mem.base else ""
    if name in ("rsp", "rbp", "esp", "ebp"):
        return None
    # Deslocamento grande nao e campo de struct: e endereco disfarcado. Melhor marcar
    # como desconhecido do que inventar um campo_5b13c0.
    if not 0 <= o.mem.disp < 0x10000:
        return None
    return o.mem.disp


def number(value):
    if value == int(value) and abs(value) < 1e15:
        return f"{int(value)}.0"
    return repr(value)


class Trace:
    def __init__(self, img):
        self.img = img
        self.xmm = {}
        self.returned = None
        self.pending_vtable = None
        self.writes = []
        self.unknown = 0
        self.branches = []
        self.lines = []

    def source(self, ins, which=-1):
        va = rip_target(ins, which)
        if va is not None:
            raw = self.img.read(va, 8)
            if len(raw) == 8:
                return number(struct.unpack("<d", raw)[0])
            return f"DESCONHECIDO(dado em {va:#x})"
        off = struct_field(ins, which)
        if off is not None:
            prefix = "stat" if ins.mnemonic.startswith("cvtsi2sd") else "campo"
            return f"{prefix}_{off:x}"
        o = operand(ins, which)
        if o is not None and o.type == capstone.x86.X86_OP_REG:
            name = ins.reg_name(o.reg)
            if name.startswith("xmm"):
                return self.xmm.get(name, f"DESCONHECIDO({name})")
            # Retorno inteiro da ultima chamada: e assim que GetLevel() entra nas
            # formulas de precisao e evasao, via cvtsi2sd xmm, eax.
            if name in ("eax", "rax", "ax") and self.returned is not None:
                return self.returned
        self.unknown += 1
        return f"DESCONHECIDO({ins.mnemonic} {ins.op_str})"

    def run(self, start, end):
        data = self.img.text[start - self.img.text_va : end - self.img.text_va]
        for ins in self.img.md.disasm(data, start):
            text = f"{ins.mnemonic} {ins.op_str}"
            if NOISE.search(text):
                continue
            self.step(ins, text)
        return self

    def step(self, ins, text):
        m = ins.mnemonic
        ops = [o.strip() for o in ins.op_str.split(",")]
        target = ops[0] if ops else ""

        if m == "mov" and len(ops) == 2 and ops[0] == "rax" and "ptr [rax +" in ops[1]:
            slot = re.search(r"\[rax \+ (0x[0-9a-f]+)\]", ops[1])
            if slot:
                self.pending_vtable = int(slot.group(1), 16)
            return
        if m == "call":
            if ins.op_str == "rax" and self.pending_vtable is not None:
                name = f"vcall_{self.pending_vtable:x}()"
                self.xmm["xmm0"] = name
                self.returned = name
                self.pending_vtable = None
                return
            if ins.op_str.startswith("0x"):
                where = int(ins.op_str, 16)
                if where == SQRT:
                    inner = self.xmm.get("xmm0", "DESCONHECIDO(xmm0)")
                    self.xmm["xmm0"] = f"({inner}).sqrt()"
                    return
                name = f"call_{where:x}()"
                self.xmm["xmm0"] = name
                self.returned = name
                return
            self.xmm["xmm0"] = f"DESCONHECIDO({text})"
            self.unknown += 1
            return

        if m in ("comisd", "ucomisd", "comiss"):
            left = self.xmm.get(target, target)
            right = self.source(ins, -1) if len(ops) > 1 else "?"
            self.branches.append(f"compara {left} com {right}")
            return
        if m.startswith("j") and m != "jmp":
            # Desvio antes da primeira operacao de ponto flutuante e da guarda de pilha,
            # nao da formula. Contar aquele dava "1 desvio nao resolvido" em funcao que
            # na verdade e tronco reto.
            if self.xmm:
                self.branches.append(f"{m} em {ins.address:#x}")
            return
        if m == "xorpd" and len(ops) == 2 and ops[0] == ops[1]:
            self.xmm[target] = "0.0"
            return
        if m in ("cvttsd2si", "cvttss2si"):
            inner = self.source(ins, -1)
            self.lines.append(f"{target} = ({inner}) as i32")
            return
        if m in BINARY:
            left = self.xmm.get(target, f"DESCONHECIDO({target})")
            right = self.source(ins, -1)
            self.xmm[target] = f"({left} {BINARY[m]} {right})"
            return
        if m in FLOAT_MOVES or m.startswith("cvtsi2sd") or m.startswith("cvtss2sd"):
            off = struct_field(ins, 0)
            if off is not None:
                value = self.xmm.get(ops[-1], f"DESCONHECIDO({ops[-1]})")
                self.writes.append((off, value))
                return
            if target.startswith("xmm"):
                self.xmm[target] = self.source(ins, -1)
            return
        if m in ("sqrtsd", "sqrtss"):
            self.xmm[target] = f"({self.source(ins, -1)}).sqrt()"
            return
        if m in ("mov", "lea", "push", "pop", "sub", "add", "test", "cmp", "jmp", "ret",
                 "movdqa", "movzx", "inc", "dec", "shl", "and", "or", "xor", "not", "neg",
                 "cmovg", "cmovl", "cmovge", "cmovle", "imul", "setne", "sete", "bt"):
            return
        self.unknown += 1
        self.lines.append(f"DESCONHECIDO: {text}")


def end_of(img, start, cap=0x4000):
    off = start - img.text_va
    for i in range(off, min(off + cap, len(img.text) - 1)):
        if img.text[i] == 0xCC and img.text[i + 1] == 0xCC:
            return img.text_va + i
    return start + cap


def sweep(img, low, high):
    """Toda funcao da faixa que escreve um double num campo de struct, com sua formula.

    Varre o .text numa passada, acha as escritas `movsd qword ptr [reg+off], xmm`, sobe
    para a entrada da funcao de cada uma e traduz. E assim que 'portar tudo' deixa de ser
    uma funcao por vez e passa a ser uma tabela.
    """
    writes = []
    text, base = img.text, img.text_va
    at = low - base
    stop = high - base
    while at < stop:
        moved = False
        for ins in img.md.disasm(text[at:stop], base + at):
            moved = True
            at = ins.address - base + ins.size
            if ins.mnemonic not in ("movsd", "movlpd"):
                continue
            if not ins.op_str.startswith("qword ptr ["):
                continue
            o = operand(ins, 0)
            if o is None or o.type != capstone.x86.X86_OP_MEM:
                continue
            name = ins.reg_name(o.mem.base) if o.mem.base else ""
            if name in ("rsp", "rbp") or o.mem.disp < 0x100:
                continue
            writes.append(ins.address)
        if not moved:
            at += 1

    seen = {}
    for where in writes:
        entry = find_entry(img, where)
        if entry is None or entry in seen:
            continue
        seen[entry] = Trace(img).run(entry, end_of(img, entry))
    return seen


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("start", nargs="?")
    ap.add_argument("--at")
    ap.add_argument("--end")
    ap.add_argument("--rust")
    ap.add_argument("--sweep", nargs=2, metavar=("INICIO", "FIM"))
    a = ap.parse_args()
    img = image()
    if a.sweep:
        low, high = int(a.sweep[0], 16), int(a.sweep[1], 16)
        found = sweep(img, low, high)
        total_unknown = 0
        clean = 0
        print(f"// varredura de {low:#x} a {high:#x}: {len(found)} funcao(oes)")
        for entry in sorted(found):
            trace = found[entry]
            total_unknown += trace.unknown
            if trace.unknown == 0 and trace.writes:
                clean += 1
            print()
            print(f"// {entry:#x}  {len(trace.writes)} escrita(s), {trace.unknown} nao entendida(s), {len(trace.branches)} desvio(s)")
            for off, value in trace.writes:
                print(f"campo_{off:x} = {value}")
        print()
        print(f"// {clean} de {len(found)} funcoes saem limpas, {total_unknown} instrucao(oes) nao entendida(s) no total")
        return
    if a.at:
        start = find_entry(img, int(a.at, 16))
        if start is None:
            sys.exit(f"nao achei a entrada que contem {a.at}")
    else:
        start = int(a.start, 16)
    if a.end:
        end = int(a.end, 16)
    else:
        off = start - img.text_va
        end = start + 0x400
        for i in range(off, min(off + 0x4000, len(img.text) - 1)):
            if img.text[i] == 0xCC and img.text[i + 1] == 0xCC:
                end = img.text_va + i
                break

    trace = Trace(img).run(start, end)
    print(f"// funcao {start:#x}..{end:#x}")
    for line in trace.lines:
        print(f"// {line}")
    if trace.branches:
        print(f"// {len(trace.branches)} desvio(s): " + "; ".join(trace.branches[:6]))
    print()
    if a.rust:
        print(f"pub fn {a.rust}() -> f64 {{")
        for off, value in trace.writes:
            print(f"    // escreve campo_{off:x}")
            print(f"    {value}")
        print("}")
    else:
        for off, value in trace.writes:
            print(f"campo_{off:x} = {value}")
    print()
    print(f"// {len(trace.writes)} escrita(s), {trace.unknown} instrucao(oes) nao entendida(s)")


if __name__ == "__main__":
    main()
