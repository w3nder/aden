#!/usr/bin/env python3
"""Tabela de SystemMessage que o servidor manda, tirada do binario.

O servidor manda SystemMessage por tres helpers em L2Server.exe:

  0x410920  void SendSystemMessage(unsigned int nMsgNo)
  0x423fb0  void SendSystemMessage_d(unsigned int nMsgNo, int nParam)
  0x439950  void SendSystemMessage_S(unsigned int nMsgNo, const WCHAR *sParam)

O id vai em edx. Varrendo as chamadas diretas e lendo o `mov edx, imm` que as precede,
sai o id junto com a funcao que o manda. Isso responde "qual mensagem eu mando aqui"
sem chutar: por exemplo o id 24 aparece em CSkillAction2::OnStart, logo depois da
comparacao do MP corrente contra o custo da skill, o que o identifica como o
"nao tem MP suficiente".

Uso:
  python3 scripts/l2_sysmsg.py                 # tudo, ordenado por id
  python3 scripts/l2_sysmsg.py --grep Skill    # so os mandados por funcao que casa
  python3 scripts/l2_sysmsg.py --id 24
"""
import argparse
import re
import sys
from pathlib import Path

import capstone

sys.path.insert(0, str(Path(__file__).resolve().parent))

from l2_funcs import Image  # noqa: E402
from l2_symbols import Symbols  # noqa: E402

HELPERS = {
    0x410920: 'SendSystemMessage',
    0x423FB0: 'SendSystemMessage_d',
    0x439950: 'SendSystemMessage_S',
}
def collect(image, symbols):
    """Desmonta cada funcao a partir do inicio que o .pdata da.

    Nao se pode desmontar de `site - N`: x86 tem instrucao de tamanho variavel, entao um
    ponto de partida arbitrario cai no meio de uma e o decodificador dessincroniza,
    perdendo justamente o `mov edx, imm` que carrega o id. Comecando do limite exato da
    funcao o alinhamento esta certo por construcao.
    """
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    md.detail = True
    out = []
    for start, end in image.funcs:
        code = image.read(start, end - start)
        if not code:
            continue
        name = symbols.by_address.get(start, '')
        pending = None
        for insn in md.disasm(code, start):
            if insn.mnemonic == 'mov' and insn.op_str.startswith('edx, 0x'):
                try:
                    pending = int(insn.op_str.split(', ')[1], 16)
                except ValueError:
                    pending = None
                continue
            if insn.mnemonic != 'call':
                continue
            try:
                helper = HELPERS.get(int(insn.op_str, 16))
            except ValueError:
                helper = None
            if helper and pending is not None:
                out.append((pending, insn.address, helper, ' '.join(name.split())))
    return out


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--grep')
    parser.add_argument('--id', type=lambda v: int(v, 0))
    args = parser.parse_args()

    image = Image()
    symbols = Symbols(image)
    rows = collect(image, symbols)
    ids = {m for m, _, _, _ in rows}
    print(f'{len(rows)} envio(s) com id constante, {len(ids)} id(s) distinto(s)\n')

    if args.id is not None:
        rows = [r for r in rows if r[0] == args.id]
    if args.grep:
        pattern = re.compile(args.grep, re.I)
        rows = [r for r in rows if pattern.search(r[3])]
    for message, site, helper, name in sorted(rows):
        print(f'  {message:5d} ({message:#06x})  {helper:<22} {site:#x}  {name[:78]}')


if __name__ == '__main__':
    main()
