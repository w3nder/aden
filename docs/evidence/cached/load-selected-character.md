# Entrar no mundo: o caminho do `0x0d` (CharacterSelected)

Tudo abaixo saiu de `C4_L2Server/L2Server.exe` (x64) e `C4_L2CacheD/Cached.exe` (x86).
Endereco = VA no proprio binario.

## 1. Cliente -> l2server: `0x0d`

Handler `CharacterSelectPacket`, **0x85e9b0** (nome em wide em 0xa8a1a8).

### Guarda de sequencia (0x85ea66)

```
mov  esi, 0xd
xchg dword [rbx + 0x40c], esi      ; esi = opcode do pacote anterior
xor  ecx, ecx
call 0x912790
mov  dword [rbx + 0x404], eax      ; timestamp do ultimo pacote
cmp  esi, 0xe  / je aceita
cmp  esi, 0xb  / je aceita
cmp  esi, 8    / je aceita
```

`CUser + 0x40c` guarda o opcode do ultimo pacote do cliente e `CUser + 0x404` o
instante. **`0x0d` so e aceito se o anterior foi `0x08` (AuthLogin), `0x0b`
(CharacterCreate) ou `0x0e` (NewCharacter).** Fora disso o oficial loga e ignora,
devolvendo `true` (conexao fica viva):

- 0x85eabf, linha 446: `[%S][%d]Try hack ? char_db[%d] last use packet [%d]`
  (quando o slot e valido e tem personagem)
- 0x85eb10, linha 451: `Try hack ? char index[%d] last use packet [%d]`
  (quando o slot e >= 7)

Isso explica a enxurrada de `0x0d` que o cliente manda: depois do primeiro, o
anterior passa a ser `0x0d` e **o proprio oficial recusa os seguintes**. O
mesmo mecanismo esta no handler de `0x0b` (0x85ee81), com a mesma tripla.

### Request

`Disassemble(pkt, "dh", &slot, &flag)` em 0x85eb76 (formato em 0xa503f8).
Se `flag != 0`, um segundo `Disassemble(resto, "ddd", &c, &b, &a)` em 0x85eba5
(formato "ddd" em 0x981748), com os ponteiros em ordem r8, r9, pilha -- ou seja
o primeiro `d` cai no slot mais alto.

Bytes reais do cliente C4 (protocolo 656), capturados do jogo:

```
0d 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
   ^slot=1     ^flag=0   ^resto zerado (19 bytes de corpo)
```

### Validacoes (na ordem)

| Onde | Condicao | Se falha |
| --- | --- | --- |
| 0x85ebb4 | `slot < 7` | ignora (sem log) |
| 0x85ebbd | `CUser[0x1e0 + slot*4] > 0` (char_id do slot) | ignora (sem log) |
| 0x85ebcc | `CUser[0x454] != 0` | log linha 468, ignora |
| 0x85ec22 | `CUser[0x450] != 0` (account id) | log linha 476, ignora |

`CUser + 0x1e0` e o vetor de 7 char_ids do lobby; `CUser + 0x41c` e a contagem.

### O que o handler faz quando aceita

```
0x85ec9d  call 0x522ff0   ; CDB::LoadSelectedCharacter(g_db, char_id, pUser, flag, a, b, c)
0x85eca2  mov dword [rbx + 0x19c], 1
0x85ece8  call 0x7d5f10   ; SendPacket(pUser, "ccc", 0xf8, X, 1)
          ; X = 0 salvo quando o singleton 0x7d6130 tem [[rax+0x58]+4] == 3,
          ; e nesse caso vem de 0x443ae0
0x85ed08  xor al, al      ; retorna false (os caminhos que ignoram retornam true)
```

Formato `ccc` em 0x99b0dc. Nenhum outro pacote vai pro cliente aqui: o resto
vem da resposta do CacheD.

## 2. l2server -> CacheD: `0x39`

`CDB::LoadSelectedCharacter`, **0x522ff0**. O socket id sai de
`pUser->vtable[0xd8]()`.

- `flag == 0`: `Send("cddh", 0x39, char_id, socket_id, 0)` (formato em 0x9bdf48)
- `flag != 0`: `Send("cddhddd", 0x39, char_id, socket_id, flag, a, b, c)`
  (formato em 0x9bdf50)

## 3. CacheD: handler `0x39`

`LoadSelectedCharacter`, **0x473020**. Le `"ddh"` (0x52f384) e, se o short nao
e zero, `"ddd"` (0x5063ac). Responde `Send("cdb", 0x32, socket_id, len, buf)`
em 0x47416a (formato em 0x508950).

O buffer e montado em tres etapas sobre um vetor de 0x2000 bytes:

1. `Assemble(buf, 0x2000, fmt, ...95 dwords...)` em 0x4740b2, com o formato de
   **87 campos** em 0x52f1c8:
   `SdSdddddddddddffddddddddddddddddddddddddddddddddddddddddddffSdddddddddbddddddddffdbdddd`
   (3 `S`, 76 `d`, 6 `f`, 2 `b` -> 95 dwords de argumento, o que confere com o
   `add esp, 0x188` = 380 bytes de args + 12 dos tres primeiros)
2. um append em 0x47410a (`0x4a5d10`)
3. outro em 0x474145 (`0x4b1a40`)

Estouro em qualquer etapa loga
`[%s][%d] Buffer overflow in LoadSelectedCharacter char id[%d]`
(linhas 0x161e e 0x1629 de `.\Socket.cpp`).

### Mapa dos 87 campos

Os argumentos sao empilhados em ordem inversa; a tabela abaixo ja esta na ordem
do fio, casada campo a campo (89 empilhamentos consumidos de 89, exato).

| # | spec | fonte | significado |
| --- | --- | --- | --- |
| 1 | S | `CUser::GetCharName` (0x4a00a0) | nome |
| 2 | d | `CUser::GetId` (0x49d850, +0xc4) | char_id |
| 3 | S | `CUser::GetAccountName` (0x4a0140) | conta |
| 4 | d | `GetAccountID` (+0xf8) | account_id |
| 5 | d | `GetPledgeID` (+0xfc) | pledge |
| 6 | d | `GetBuilder` (+0x100) | builder |
| 7 | d | `GetGender` (+0x104) | sexo |
| 8 | d | `GetRace` (+0x108) | raca |
| 9 | d | `GetClass` (+0x10c) | classe |
| 10 | d | `GetWorld` (+0x110) | world |
| 11 | d | `GetX` (+0x114) | x |
| 12 | d | `GetY` (+0x118) | y |
| 13 | d | `GetZ` (+0x11c) | z |
| 14 | d | local `[esp+0x268]` | **em aberto** |
| 15 | f | `GetHP` (+0x128) | hp |
| 16 | f | `GetMP` (+0x130) | mp |
| 17 | d | `GetSP` (+0x158) | sp |
| 18 | d | `GetExp` (+0x15c) | exp |
| 19 | d | `GetLevel` (+0x160) | nivel |
| 20 | d | `GetAlign` (+0x168) | align |
| 21 | d | `GetPK` (+0x16c) | pk |
| 22 | d | `GetDuel` (+0x170) | duel |
| 23 | d | `GetPKPardon` (+0x174) | pk_pardon |
| 24..39 | d | `GetUnderware`..`GetHair` (+0x178..+0x1b4) | os 16 slots do paperdoll, na ordem das colunas `st_*` da procedure oficial |
| 40..58 | d | locais | **em aberto** (19 campos) |
| 59 | f | 0x463060 | **em aberto** |
| 60 | f | 0x463090 | **em aberto** |
| 61 | S | ponteiro CUser + 0x3d4 em 0x473cc4 | apelido |
| 62..68 | d | locais | **em aberto** |
| 69 | d | `GetSociality` (0x4a3820) | sociality |
| 70 | d | `GetUsedSulffrageCount` (0x4a38e0) | votos usados |
| 71 | b | 16 bytes de `GetSocialityLastCheck` (0x4a3760) | `SYSTEMTIME` |
| 72..79 | d | `CUser[0x3b8]`, `[0x3bc]`, `[0x3c0]`, local `[esp+0x190]`, `[0x3c4]`, `[0x3c8]`, `[0x3cc]`, `[0x3d0]` | **em aberto** |
| 80 | f | `GetCP` (+0x138) | cp |
| 81 | f | 0x4630c0 | CP máximo, com os valores de retorno alternativos do getter |
| 82 | d | `CItem::ItemType` (0x442f30, +0x20) | **em aberto** |
| 83 | b | 32 bytes a partir de CUser + 0x404, ponteiro em 0x473b80 e comprimento em 0x473b95 | privilégios do clã (user_data.power_flag) |
| 84..87 | d | locais (ecx, ebx, edi, esi de 0x473b7c) | **em aberto** |

O leitor Aden chega ao CP atual e máximo após o campo 61 (`S`), os nove
dwords 62–70, o `SYSTEMTIME` de 16 bytes e os oito dwords 72–79.
O getter 0x4630c0 lê +0x148 quando o estado em +0x150 permite e tem
retornos alternativos baseados em +0x138 ou 1.0. O leitor recebe o
resultado já resolvido pelo CacheD. Na gravação, o L2Server extrai
CP atual e máximo de +0x198 e +0x4d0 no emissor 0x53a250.

No emissor Rust de 0x32, o primeiro dword após o apelido é a subclasse
ativa. Após CP máximo, seguem o dword de cor, os 32 bytes de privilégios do clã e
quatro dwords das classes persistidas. O teste alimenta o leitor do
mundo com o bloco emitido pelo CacheD e verifica os cinco valores e
a rejeição de uma cauda truncada. O mundo preserva esses valores no
save e consulta os atalhos com a subclasse ativa. A leitura dos quatro
dwords não muda a cauda do `CharSelected` enviado ao cliente. O
mapeamento original completo dos temporários 84–87 em Cached
0x473b7c permanece por conferir.

O CacheD confirma a origem dos 32 bytes em CUser::SavePledgePower
(0x49e3a0), que atualiza user_data.power_flag e copia oito dwords para
CUser+0x404. No L2Server, User::User (0x84abb0) copia os quatro qwords
para a área compartilhada do personagem em +0x8e8..+0x900.
O bit 2 do primeiro byte controla a visualização do depósito de clã
em 0x8a94f4.

## 4. CacheD -> l2server: `0x32`

`LoadSelectedCharacterPacket`, **0x589c10** na tabela de respostas do l2server.
Nao manda nada direto pro cliente.

## Em aberto

- os 31 campos marcados acima, todos vindos de locais que a primeira metade do
  handler (0x473020..0x473b00) preenche
- os dois blocos que `0x4a5d10` e `0x4b1a40` anexam depois dos 87 campos
- o que `CUser[0x454]` representa (a guarda de 0x85ebcc)
- o valor X do `SendPacket(pUser, "ccc", 0xf8, X, 1)` e o significado do 0xf8

## 5. A cadeia de entrada no mundo

Depois do `0x32` o l2server manda o `CharSelected` e o cliente sai da lobby. Confirmado
em teste com o cliente C4 real: ele aceita o pacote e responde `0x03`.

### `CharSelected` (opcode 0x15), enviado em 0x58b9f3

Formato de **66 campos** em 0x9dcdb0:
`cSdSddddddddddffddddddddddddddddddddddddddddddddddddddddddddbddddd`

Os 67 argumentos ocupam `[rsp+0x20..0x220]` em slots de 8 bytes (`argN -> 0x20 + 8*(N-3)`),
o que fecha a conta exata. O objeto que alimenta quase tudo e `CUser+0x588` (a base de
criatura), nao o `CUser`:

| campo | fonte |
|---|---|
| `c` | 0x15 |
| `S` | nome |
| `d` | `vtable[0x2c8]` = object id |
| `S` | **literal vazio** em 0x976b04 (title) |
| 10 `d` | `vtable[0x778]` (session), `[obj+0x318]` (clan), `[obj+0x618]`, `[obj+0xc4]` (sex), `[obj+0xbc]` (race), `[obj+0xac]` (class), **1** literal, x, y, z |
| x/y/z | `cvttsd2si` de doubles em `[obj+0x08]`, `[obj+0x10]`, `[obj+0x18]` |
| `ff` | doubles em `[obj+0x188]` e `[obj+0x190]` = hp, mp |
| 44 `d` | 11 reais + **32 zeros literais** + 1 |
| 11 reais | `[obj+0x120]` sp, `[obj+0x11c]` exp, `[obj+0x444]` level, `[obj+0x1d4]` karma, `[obj+0x1cc]`, `[obj+0x420]` INT, `[obj+0x42c]` STR, `[obj+0x424]` CON, `[obj+0x41c]` MEN, `[obj+0x430]` DEX, WIT |
| 32 zeros | `xor eax,eax` em 0x58b7bf e 32 `mov qword [rsp+0xe8..0x1e0], rax` |
| ultimo `d` | `0x646e90(global)` em 0x58b729 |
| `b` | laco sobre vetores do `CUser` (0x58b300..0x58b3b0); num personagem nivel 1 sai **vazio** |
| 5 `d` | `[obj+0xc0]` e os quatro dwords em `CUser+0x2c80..0x2c8c` |

A ordem dos atributos e INT, STR, CON, MEN, DEX, WIT — a mesma do `setting.txt`.

### A cadeia depois do `EnterWorld`

```
cliente 0x03 EnterWorldPacket (0x888510)
   request: N x "d" em laco (N de um global, 0 por padrao) + "dddd"
            os 4 dwords vao para CUser+0x2c90..0x2c9c
   -> CDB::RequestLoadItems (0x51c490)   -> CacheD 0x04 "c d(char_id) d(socket_id)"
        CacheD 0x04 (0x4675f0) le "dd", carrega os itens nas estruturas dele
        (0x4a8650, 0x4a9d30, 0x4b1830, 0x4b8790, 0x4b18e0) e responde
        Send("cdd", 0x02, ...) -- so dois dwords, **o item list nao vem nessa resposta**
      <- l2server 0x02 LoadItemsPacket (0x5718d0), le "dd"
           -> CDB::RequestLoadSkill (0x521570)
           -> CDB::LoadInfectedSkills (0x528910)
```

### `UserInfo` (opcode **0x03**), enviado em 0x858e12 / 0x796f3b / 0x461801

O opcode sai de `lea r8d,[r14+3]` com `xor r14d,r14d` em 0x858b7f, logo **3**.
Formato de **74 campos** (75 argumentos, `[rsp+0x20..0x260]`):
`cdddddSddddddddddddddddddddddddddddffffdddSdddddccccccchbcdchdddccdcccdddd`

Provado:

| campo | fonte |
|---|---|
| `c` | 3 |
| `d` 1..3 | x, y, z (`cvttsd2si` dos doubles em `[rsp+0x340/0x348/0x350]`) |
| `d` 4 | `CContainerDB::GetVehicleID` (0x788790) |
| `d` 5 | `[CUser+0x24]` = object id |
| `S` | nome, buffer em `[rsp+0x3f8]` |
| `d` 6..8 | `[obj+0xbc]` race, `[obj+0xc4]` sex, `[obj+0xac]` class |
| `d` 9..19 | array local em `[rsp+0x360]`, preenchido por um laco em 0x85852b |
| `d` 21 | 0x4d9250, que le `[obj+0x1d4]` e satura em 0xf423f |
| `d` 24 | 0 literal (`r14d`) |
| `d` 26..33 | `[r9+0x68/0x58/0x6c/0x5c/0x74/0x64/0x70]` e `[rcx+0x60]`, com `r9` de um global |
| `ffff` | quatro doubles (xmm12, xmm11, xmm9, xmm10) |
| `b` | tamanho e um `Assemble` separado (0x61ef80) num buffer proprio |

**Em aberto no `UserInfo`**: o significado dos campos 9..19 (o array em `[rsp+0x360]`),
26..33 (o bloco de 8 dwords do global), a ordem dos quatro doubles, o conteudo do `b`,
e os 13 `c`/`h` do final.


## CP e MP na interface do mundo

No `User::SendUserInfo` 0x855740, os loads em 0x855977 e 0x855986
convertem CP máximo e atual dos offsets +0x4d0 e +0x198. Os valores
chegam aos argumentos do emissor via 0x8566b9–0x8566ce e
0x8570ae–0x8570c3. O leitor C4 consome o máximo antes do atual na
cauda do `UserInfo`, depois dos dois dwords que seguem o limite de
inventário.

No `StatusUpdate`, o cliente C4 interpreta HP atual/máximo como
0x09/0x0a, MP como 0x0b/0x0c e CP como 0x21/0x22. O Aden agora
carrega os vitais da sessão antes do primeiro `UserInfo` de entrada
e usa esses pares nas atualizações posteriores. Antes, os IDs de MP
escreviam na barra de CP.
