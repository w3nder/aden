# O tradutor de formulas

Portei nove formulas a mao antes disto: P.Atk, P.Def, M.Atk, M.Def, velocidade de ataque,
critico, precisao, evasao, velocidade de corrida. Cada uma custou uma leitura de
desmontagem. Faltam mais de cem.

`scripts/l2_formula.py` executa simbolicamente os registradores `xmm` ao longo de uma
funcao e monta a arvore de expressao de cada escrita. Entrada: um endereco. Saida: a
formula.

## Como sei que da para confiar

Rodei contra as nove que eu ja tinha portado a mao. **As nove saem identicas**, com os
mesmos parenteses, e com **zero instrucoes nao entendidas**:

| endereco | o tradutor devolve | o que eu tinha escrito a mao |
| --- | --- | --- |
| `0x4dcc20` | `(vcall_388 * (vcall_668 * stat_594)) * campo_6c8 + campo_6d0` | `level * (str * org) * per + diff` |
| `0x4dcdb0` | `(vcall_388 * (stat_598 + campo_6a0)) * campo_6d8 + campo_6e0` | `level * (org + add) * per + diff` |
| `0x4e7cb0` | `vcall_388 * (vcall_388 * (vcall_648 * (vcall_648 * stat_5a4))) * ...` | `level² * int² * org * per + diff` |
| `0x4dcf20` | `vcall_388 * (vcall_658 * (stat_5a8 + campo_6a8)) * ...` | `level * (men * (org + add)) * per + diff` |
| `0x4dd0a0` | `vcall_650 * stat_59c * campo_738 * campo_820 + campo_828` | `dex * org * mod * per + diff` |
| `0x4dc130` | `vcall_650 * vcall_318 * campo_760 + campo_768`, teto 50.0 | igual, com o teto |
| `0x4e3c20` | `(penalidade + (arma + (vcall_678 + sqrt(stat_42c) * 6.0))) * per + diff` | igual |
| `0x4e3de0` | `(armadura + ((vcall_678 + sqrt(stat_42c) * 6.0) + add)) - penalidade` | igual |
| `0x4e4340` | `vcall_650 * (campo_508 + campo_6c0) * (stat_574 * 0.5 + 1.0) / ...` | igual |

Um tradutor que reproduz nove portes feitos a mao, com a mesma estrutura de parenteses,
nao esta adivinhando.

## O que ele nao faz, e aparece

**Nada e descartado em silencio.** Instrucao que ele nao entende sai como
`DESCONHECIDO(...)` dentro da propria expressao, e o resumo conta quantas foram. Uma
formula com `DESCONHECIDO` **nao esta pronta para portar**.

Dois erros que ele ja pegou de mim, e que estao no codigo como comentario para nao
voltarem:

- `mulsd xmm6, xmm1` tem o **destino** no primeiro operando. Quem varre a lista
  procurando o primeiro registrador le o destino e devolve `xmm6 * xmm6`. Foi o primeiro
  resultado errado que ele deu, e aparecia como `vcall_388() * vcall_388()`.
- deslocamento grande nao e campo de struct: `[r12 + rax*8 + 0x5b13c0]` e tabela
  indexada. Agora sai como `DESCONHECIDO` em vez de inventar um `campo_5b13c0`.

O que ele continua sem fazer, e por isso o desvio e sempre listado no cabecalho da saida:

- **desvio nao e resolvido.** Ele percorre o tronco reto e lista as comparacoes e saltos
  separadamente. Teto, piso e ramo condicional sao trabalho humano. E por isso que
  `0x4dd0a0` sai com tres escritas em `campo_5d0`: as tres pernas do condicional.
- **funcao grande e com chamada de geodata** nao sai: a faixa de movimento da 0 de 2
  limpas, com 266 instrucoes nao entendidas. Essas eu li a mao mesmo.

## Rendimento

| faixa | funcoes | limpas |
| --- | --- | --- |
| atributos `0x4dc000..0x4f0000` | 16 | 12 |
| movimento `0x690000..0x6b0000` | 2 | 0 |
| dano e skill `0x7a0000..0x7c0000` | 43 | 37 |

**49 de 61**, com 111 formulas extraidas e 8 `DESCONHECIDO`, em
`docs/evidence/generated/formulas.txt`.

Formulas que apareceram ai e que eu ainda nao tinha portado, todas limpas:

```
campo_4f8 = (vcall_658 * (vcall_388 * campo_4e0)) * campo_718 + campo_720) * campo_b90
campo_4a0 = 34500.0 * vcall_660 * campo_930
campo_ba0 = (vcall_650 * campo_830) * campo_ba0
campo_188 = (campo_10 / 100.0) * campo_4c0 + campo_188
```

## Uso

```
ADEN_SERVER_DIR=... python3 scripts/l2_formula.py 0x4dcc20
ADEN_SERVER_DIR=... python3 scripts/l2_formula.py --at 0x4dcd0e
ADEN_SERVER_DIR=... python3 scripts/l2_formula.py --sweep 0x4dc000 0x4f0000
```

O fluxo que isto habilita: varrer uma faixa, pegar as formulas limpas, dar nome aos
campos com o `l2_field.py` (quem escreve e quem le cada deslocamento), escrever o Rust, e
conferir o resultado contra dado oficial. O caro era a primeira etapa.
