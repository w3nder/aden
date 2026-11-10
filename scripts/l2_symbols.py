#!/usr/bin/env python3
"""Mapa de simbolos do L2Server.exe, tirado das strings de guarda.

Cada funcao do L2OFF abre com o macro L2_GUARD, que carrega um ponteiro para uma string
larga com a assinatura C++ da propria funcao. Juntando isso com os limites exatos que a
tabela .pdata da (26069 funcoes), sai um mapa de endereco para nome: o inventario do
servidor oficial, que diz o que existe para portar em vez de eu descobrir subsistema por
bug reportado.

Uso:
  python3 scripts/l2_symbols.py                 # cobertura e contagem por classe
  python3 scripts/l2_symbols.py --json saida.json
  python3 scripts/l2_symbols.py --grep Inventory
"""
import argparse
import collections
import json
import re
import sys
from pathlib import Path

import capstone

sys.path.insert(0, str(Path(__file__).resolve().parent))

from l2_funcs import Image  # noqa: E402

SIGNATURE = re.compile(
    r'^(?:(?:void|bool|int|double|float|char|short|long|unsigned|const|static|virtual|'
    r'struct|class|enum|[A-Za-z_][A-Za-z_0-9]*\s*[*&]?)\s+)?'
    r'[A-Za-z_][A-Za-z_0-9:<>, *&]*\('
)


def looks_like_signature(text: str) -> bool:
    if len(text) < 5 or '(' not in text:
        return False
    if '::' in text:
        return True
    return bool(SIGNATURE.match(text))


class Symbols:
    def __init__(self, image: Image, window: int = 0x200):
        self.image = image
        self.window = window
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        self.md.detail = True
        self.by_address = {}
        self._scan()

    def _wide(self, va):
        raw = self.image.read(va, 512)
        if len(raw) < 6:
            return None
        end = raw.find(b'\x00\x00')
        if end <= 0:
            return None
        if end % 2:
            end += 1
        try:
            text = raw[:end].decode('utf-16-le')
        except Exception:
            return None
        if not all(32 <= ord(c) < 127 for c in text):
            return None
        return text

    def _scan(self):
        for start, end in self.image.funcs:
            size = min(end - start, self.window)
            code = self.image.read(start, size)
            if not code:
                continue
            for insn in self.md.disasm(code, start):
                if insn.mnemonic != 'lea' or 'rip' not in insn.op_str:
                    continue
                try:
                    disp = insn.operands[1].mem.disp
                except Exception:
                    continue
                text = self._wide(insn.address + insn.size + disp)
                if text and looks_like_signature(text):
                    self.by_address[start] = ' '.join(text.split())
                    break

    def owner_class(self, signature: str) -> str:
        found = re.search(r'([A-Za-z_][A-Za-z_0-9]*)::', signature)
        return found.group(1) if found else '(livre)'

    def by_class(self):
        out = collections.defaultdict(list)
        for va, sig in sorted(self.by_address.items()):
            out[self.owner_class(sig)].append((va, sig))
        return out


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--json')
    parser.add_argument('--grep')
    parser.add_argument('--window', type=lambda v: int(v, 0), default=0x200)
    args = parser.parse_args()

    image = Image()
    symbols = Symbols(image, args.window)
    total = len(image.funcs)
    named = len(symbols.by_address)
    print(f'funcoes em .pdata: {total}')
    print(f'com nome de guarda: {named}  ({100.0 * named / total:.1f}%)')

    if args.grep:
        pattern = re.compile(args.grep, re.I)
        rows = [(va, s) for va, s in sorted(symbols.by_address.items()) if pattern.search(s)]
        print(f'\n{len(rows)} funcao(oes) casando com {args.grep!r}:')
        for va, sig in rows:
            print(f'  {va:#x}  {sig}')
    else:
        print(f'\nclasses: {len(symbols.by_class())}')
        for name, rows in sorted(symbols.by_class().items(), key=lambda kv: -len(kv[1]))[:30]:
            print(f'  {len(rows):5d}  {name}')

    if args.json:
        payload = {f'{va:#x}': sig for va, sig in sorted(symbols.by_address.items())}
        Path(args.json).write_text(json.dumps(payload, ensure_ascii=False, indent=0))
        print(f'\n{len(payload)} nome(s) em {args.json}')


if __name__ == '__main__':
    main()
