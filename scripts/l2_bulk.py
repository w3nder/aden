#!/usr/bin/env python3
"""Dump de varias funcoes de uma vez, com o boilerplate do L2OFF filtrado.

Cada funcao do L2OFF carrega o macro L2_GUARD (pilha de nomes para o callstack) e as
macros de lock (ReadLock/WriteLock sobre um array global de 0x4e208 bytes). Isso e a
maior parte do codigo e nao tem valor para o porte. Este script tira tudo isso e deixa
so o miolo, o que permite ler uma classe inteira por chamada em vez de uma funcao.

Uso:
  python3 scripts/l2_bulk.py 0x616ed0 0x617520
  python3 scripts/l2_bulk.py --grep 'CInventory::Check'
  python3 scripts/l2_bulk.py --grep 'CCreature::Validate' --max 12
"""
import argparse
import re
import struct
import sys
from pathlib import Path

import capstone

sys.path.insert(0, str(Path(__file__).resolve().parent))

from l2_funcs import Image  # noqa: E402
from l2_symbols import Symbols  # noqa: E402

# Marcas do boilerplate: pilha de callstack, array de locks, contador por thread.
NOISE = (
    'gs:[0x58]',
    '0x1179d70',
    '0x115e7f0',
    '0x4c158',
    '0x4e208',
    '0x4e200',
    '0x3e8',
)
NOISE_CALLS = {0x401500, 0x64dc60, 0x64db10, 0x912aa0, 0x627d10, 0x628010}
NOISE_STRINGS = (
    'Lock stack is small',
    'ThreadSafeLibrary.h',
    'NO WAY!!! trying to unlock',
    'd:\\work\\l2server',
)


class Bulk:
    def __init__(self):
        self.image = Image()
        self.md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        self.md.detail = True
        self._symbols = None

    @property
    def symbols(self):
        if self._symbols is None:
            self._symbols = Symbols(self.image)
        return self._symbols

    def annotate(self, insn):
        if 'rip' not in insn.op_str:
            return ''
        try:
            disp = insn.operands[-1].mem.disp
        except Exception:
            return ''
        target = insn.address + insn.size + disp
        if insn.mnemonic in ('movlpd', 'movsd', 'mulsd', 'addsd', 'subsd', 'divsd',
                             'comisd', 'movapd', 'sqrtsd'):
            raw = self.image.read(target, 8)
            if len(raw) == 8:
                return f'   ; {struct.unpack("<d", raw)[0]}'
            return ''
        raw = self.image.read(target, 200)
        if not raw:
            return ''
        end = raw.find(b'\x00')
        text = raw[:end].decode('latin1', 'replace') if end > 0 else ''
        if text and text.isprintable() and len(text) > 2:
            return f'   ; "{text}"'
        end = raw.find(b'\x00\x00')
        if end > 0:
            try:
                wide = raw[:end].decode('utf-16-le')
            except Exception:
                return ''
            if wide.isprintable() and len(wide) > 2:
                return f'   ; L"{wide}"'
        return ''

    def rip_target(self, insn):
        if 'rip' not in insn.op_str:
            return None
        for op in insn.operands:
            try:
                if op.mem.base == capstone.x86.X86_REG_RIP:
                    return insn.address + insn.size + op.mem.disp
            except Exception:
                continue
        return None

    def section_of(self, va):
        for name, start, data in self.image.secs:
            if start <= va < start + len(data):
                return name
        return None

    def interesting(self, insn, note):
        text = f'{insn.mnemonic} {insn.op_str}'
        if any(n in text for n in NOISE):
            return False
        if any(s in note for s in NOISE_STRINGS):
            return False
        if insn.mnemonic == 'call':
            try:
                if int(insn.op_str, 16) in NOISE_CALLS:
                    return False
            except ValueError:
                pass
        if insn.mnemonic in ('nop', 'int1'):
            return False
        # prologo e epilogo de salvar registradores
        if insn.mnemonic in ('mov', 'movdqa') and re.match(
            r'(qword|xmmword) ptr \[(rax|rsp) [-+] 0x[0-9a-f]+\], (r[a-z0-9]+|xmm\d+)$',
            insn.op_str,
        ):
            return False
        if insn.mnemonic in ('mov', 'movdqa') and re.match(
            r'(r[a-z0-9]+|xmm\d+), (qword|xmmword) ptr \[rsp \+ 0x[0-9a-f]+\]$', insn.op_str
        ):
            return False
        # O array de locks e a pilha de callstack vivem em .data e .tls. Uma referencia
        # rip para la, sem string nem double anotado, e boilerplate.
        target = self.rip_target(insn)
        if target is not None and not note:
            if self.section_of(target) in ('.data', '.tls', None):
                return False
        # Indexacao do array de locks: entrada de 0x4e208 bytes, slot de 32.
        if insn.mnemonic == 'imul' and '0x4e208' in insn.op_str:
            return False
        if insn.mnemonic == 'shl' and insn.op_str.endswith(', 5'):
            return False
        if insn.mnemonic == 'movsxd' and re.match(r'r[a-z0-9]+, dword ptr \[r[a-z0-9]+ \+ r[a-z0-9]+\]$', insn.op_str):
            return False
        # Escritas nos quatro campos do slot de lock.
        if insn.mnemonic == 'mov' and re.match(
            r'qword ptr \[rax \+ r[a-z0-9]+(?: \+ 0x[0-9a-f]+)?\], ', insn.op_str
        ):
            return False
        return True

    def dump(self, va, label=None):
        found = self.image.body(va)
        if not found:
            print(f'{va:#x}: sem entrada em .pdata')
            return
        start, end, code = found
        name = label or self.symbols.by_address.get(start, '')
        print(f'=== {start:#x}..{end:#x} ({end - start} bytes) {name}')
        kept = 0
        for insn in self.md.disasm(code, start):
            note = self.annotate(insn)
            if not self.interesting(insn, note):
                continue
            print(f'  {insn.address:x}  {insn.mnemonic} {insn.op_str}{note}')
            kept += 1
        print(f'  -- {kept} instrucao(oes) apos o filtro\n')


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('addresses', nargs='*')
    parser.add_argument('--grep')
    parser.add_argument('--max', type=int, default=8)
    args = parser.parse_args()

    bulk = Bulk()
    targets = [(int(a, 16), None) for a in args.addresses]
    if args.grep:
        pattern = re.compile(args.grep, re.I)
        rows = [(va, sig) for va, sig in sorted(bulk.symbols.by_address.items())
                if pattern.search(sig)]
        print(f'{len(rows)} funcao(oes) casando com {args.grep!r}'
              f'{f", mostrando {args.max}" if len(rows) > args.max else ""}\n')
        targets += rows[:args.max]
    for va, label in targets:
        bulk.dump(va, label)


if __name__ == '__main__':
    main()
