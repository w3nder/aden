#!/usr/bin/env python3
"""Roda EncPwd do L2AuthD.exe no Unicorn e imprime o resultado, para conferir o porte.

A funcao e pura: le e escreve os 16 bytes do buffer, sem chamar nada. Entao basta mapear
as secoes do PE, por o argumento na pilha (cdecl) e executar ate o retorno.

Uso: ADEN_SERVER_DIR=... python3 scripts/enc_pwd_oracle.py [--variante l2|shalo] <senha>...
     ADEN_SERVER_DIR=... python3 scripts/enc_pwd_oracle.py --tsv   (vetores para o teste Rust)
"""
import argparse
import importlib.util
import os
import sys
from pathlib import Path

from unicorn import UC_ARCH_X86, UC_MODE_32, Uc
from unicorn.x86_const import UC_X86_REG_EIP, UC_X86_REG_ESP

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("pe_probe", HERE / "pe_probe.py")
probe = importlib.util.module_from_spec(spec)
spec.loader.exec_module(probe)

ENDERECOS = {"l2": 0x43AB0C, "shalo": 0x43AA2B, "dev": 0x43ABED}
PILHA = 0x0010_0000
BUF = 0x0020_0000
RETORNO = 0x0030_0000


def carrega():
    img = probe.Image(probe.server_dir() / probe.BINS["L2AuthD"])
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    for _, va, vsize, data in img.sections:
        base = va & ~0xFFF
        fim = (va + max(vsize, len(data)) + 0xFFF) & ~0xFFF
        uc.mem_map(base, fim - base)
        uc.mem_write(va, bytes(data[:vsize]) if vsize else bytes(data))
    uc.mem_map(PILHA - 0x10000, 0x20000)
    uc.mem_map(BUF, 0x1000)
    uc.mem_map(RETORNO, 0x1000)
    return uc, img


def roda(uc, endereco, entrada):
    buf = bytearray(16)
    buf[: min(16, len(entrada))] = entrada[:16]
    uc.mem_write(BUF, bytes(buf))
    uc.mem_write(PILHA, RETORNO.to_bytes(4, "little") + BUF.to_bytes(4, "little"))
    uc.reg_write(UC_X86_REG_ESP, PILHA)
    uc.reg_write(UC_X86_REG_EIP, endereco)
    uc.emu_start(endereco, RETORNO, count=10000)
    return bytes(uc.mem_read(BUF, 16))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--variante", default="l2", choices=sorted(ENDERECOS))
    ap.add_argument("--tsv", action="store_true")
    ap.add_argument("senhas", nargs="*")
    args = ap.parse_args()
    uc, _ = carrega()
    endereco = ENDERECOS[args.variante]
    senhas = args.senhas or [
        "",
        "a",
        "ab",
        "senha",
        "123456",
        "0123456789abcde",
        "0123456789abcdef",
        "ADMIN",
        "admin",
        "\x01\x02\x03\x04",
    ]
    for senha in senhas:
        bruto = senha.encode("latin1", "replace")
        saida = roda(uc, endereco, bruto)
        if args.tsv:
            print(f"{bruto.hex()}\t{saida.hex()}")
        else:
            print(f"{senha!r:<22} -> {saida.hex()}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
