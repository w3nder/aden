# L2Server: canal interno e entrada do cliente

Tudo abaixo saiu dos binarios oficiais (`C4_L2Server/L2Server.exe`, `C4_L2AuthD/L2AuthD.exe`,
`C4_L2CacheD/Cached.exe`). Endereco = VA no proprio binario.

## Versao do protocolo

`L2Server.exe` nao guarda `656` como constante: ele faz
`sscanf_s("$Revision: 656 $" @0x9ba9a8, "%s %d", buf, 0x50, &n)` em **0x85dc90** e usa o `n`.
O mesmo texto alimenta `AuthSendServerVersion` (0x51be90). Por isso
`aden_proto::game::PROTOCOL_VERSION = 656` e a revisao do binario, nao um palpite.

## Ordem real do login (resolvida por decompilacao)

O ponto que parecia contraditorio — quem manda `PlayOk` — fecha assim:

1. Cliente -> AuthD: `RequestServerLogin` (`FUN_438a69` @0x438a69) com `d(account_id) d(md5key) c(server_id)`.
   `md5key` diferente do guardado => `Send("cc", 6, 10)` + log `"md5key does not matching"`.
2. AuthD -> GS: `AccountDB::AboutToPlay` @0x404a52 manda `"cdsdddd"` (@0x467588):
   `c(0) d(account_id) s(nome) d(left_time) d(flags) d(extra) d(pay_stat)`.
   Em seguida `UpdateSocket` @0x402507 amarra a conta ao socket de login do cliente; se devolver
   codigo != 0 o cliente leva `PlayFail` (`"cc"`, opcode 6) com esse codigo (10 = conta nao achada,
   9 = md5key errada, 0x0e = ja jogando). **No caminho bom o AuthD nao manda nada ao cliente.**
3. GS: `AuthRequestAboutToPlay` @0x58df50 guarda o registro num `std::map` por `account_id`
   (`DAT_01110c48`) e chama `FUN_0053ea30` @0x53ea30, que incrementa o contador global
   `DAT_010488c0`, grava o valor no no do mapa `DAT_010488c8` e manda ao AuthD
   `CDBSocket::Send("cdd", 0, account_id, one_time_key)`.
   **O one-time key e um contador monotonico, nao aleatorio.**
4. AuthD: handler do opcode 0 (`FUN_40f680` @0x40f680) acha o socket de login via
   `AccountDB::FindSocket` e so entao emite `PlayOk` `"cddc"` (@0x46a194):
   `c(7) d(one_time_key) d(account_id) c(server_id)`. E o unico emissor de `PlayOk` do AuthD.
   Se o `FindSocket` disser que a conta ja esta em jogo, ele chuta (`KickAccount(.., 0x0e, true)`)
   em vez de autorizar.
5. Cliente -> GS: conecta, manda `ProtocolVersion`, recebe `KeyPacket`, liga o XOR e manda
   `AuthLogin` com `S(conta) d(account_id) d(one_time_key) d(session1) d(session2) [d(locale)]`
   (`LoginPacket` @0x885f20 faz `Disassemble("Sddddd", 0x1e, ...)`).
6. GS: `CDB::RequestLogin` @0x53e3c0 compara `one_time_key` com o valor do mapa. Diferente =>
   `CSocket::Send("c", 0x14)` (um unico byte, opcode 0x14) e pronto. Igual => `RequestLoadChar`,
   depois `AuthPlayGame`, depois registra o socket.

A seguranca nao esta no valor do key: esta em **quem** registrou o socket. O AuthD so confirma
porque foi ele mesmo que amarrou conta -> socket no passo 2.

## KeyPacket (emissor @0x8786bd)

```
seed = rand() % 0x7fff + 1
Send(sock, "ccddd" @0xa3438c, 0, (client_version == 656), seed, 1, [0xc6beb0])
chave do XOR = seed | (0x87546ca1 << 32)
```

Catorze bytes. O segundo byte **nao e constante**: e o resultado da comparacao de versao
(`xor r9d,r9d; cmp [rsp+0x70],ebp; sete r9b`). O quinto campo vem de `0xc6beb0`, que esta no `.bss`
(zero por padrao, ajustavel por configuracao) — e o `key_packet_tail` do `l2server.toml`.
A metade alta da chave e **sempre** `0x87546ca1` (`movabs rax, 0x87546ca100000000; or rdx, rax`,
com `mov edx, ebx` zero-estendendo o seed): nao existe ramo alternativo.

## Lista de personagens: o L2Server so repassa

- GS -> CacheD: `CDB::RequestLoadChar` @0x51c310 manda `"cdd"` (@0x979998): `c(1) d(account_id) d(socket_id)`.
- CacheD -> GS: `LoadCharacterPacket` @0x4974a0 (Cached.exe) responde `"cdddbdb"`:
  `c(1) d(socket_id) d(count) d(week_play_time) b(16: SYSTEMTIME de GetWeekPlayTimeLastChanged)
  d(tamanho do bloco) b(bloco)`.
- GS -> cliente: `LoadCharacterPacket` @0x573ef0 le `"dddbd"` (@0x9d949c) e emite
  `CSocket::Send("cdb", 0x13, count, tamanho, ponteiro)` em 0x574c31 — ou seja
  **`c(0x13) d(count) b(bloco do CacheD byte por byte)`**. Ele so varre o bloco para extrair
  o `char_id` de cada entrada e guardar no proprio socket.

O formato de uma entrada (@0x9d9270) tem 69 campos exatos:

```
S d S d d d d d d d d d d f f d*48 f f d d d c
```

62 `d`, 4 `f`, 2 `S`, 1 `c` => 281 bytes fixos + as duas strings. Quem monta isso e o **CacheD**,
nao o L2Server; por isso `aden_proto::game::write_char_entry` existe para o CacheD e
`char_select_info(count, bloco)` para o L2Server.

## Tabelas de opcode

AuthD -> GS, tabela em **0xbefbf0** (indice = opcode):

| op | handler |
|----|---------|
| 0x00 | `AuthRequestAboutToPlay` @0x58df50 |
| 0x01 | `AuthRequestKickAccount` @0x588120 |
| 0x02 | `AuthRequestUserNum` @0x549d30 |
| 0x03 | `AuthRequestServerVersion` @0x549e50 |
| 0x04 | `AuthRequestPing` @0x549f60 |
| 0x05 | `AuthReplyReconnect` @0x54a0a0 |
| 0x06-0x09 | `DummyPacket` @0x5458b0 |
| 0x0a | `AuthReplyAgeForKoreanStyle` @0x5735c0 |
| 0x0b | `AuthRequestNotifyRemainTime` @0x5738b0 |
| 0x0c | `AuthRequestApplyNewChargeItem` @0x573be0 |
| 0x0d | `DummyPacket` |

GS -> AuthD, tabela em **0x46a12c** (22 entradas, `CSocketServer::OnRead` recusa opcode > 0x15).
Emissores encontrados varrendo todas as chamadas a `CDBSocket::Send` (0x54dc40):

| op | emissor | formato | o que o AuthD le |
|----|---------|---------|------------------|
| 0x00 | `FUN_0053ea30` @0x53ea30 | `cdd` | `d d` (`FUN_40f680`) |
| 0x01 | `AuthPlayFail` @0x51b9e0 | `ccd` | `c d` (`FUN_40f7b1`) |
| 0x02 | `AuthPlayGame` @0x51bb80 | `cddd` | **so o primeiro `d`** (`FUN_40f8b2`) |
| 0x03 | `AuthQuitGame` @0x53c620 | `cdhdd` | `d h d` (`FUN_40f900`) |
| 0x05 | `AuthUserNum` @0x51bd40 | `chh` | `d` (`FUN_40faf4`) |
| 0x05 | `AuthSendServerVersion` @0x51be90 | `cd` | `d` (`FUN_40faf4`) |
| 0x08 | `AuthPing` @0x51c010 | `cd` | `d`, responde `c(4) d(token)` (`FUN_40fb97`) |
| 0x0a | 0x51abd9 e 0x53c356 | `c` | `FUN_40fc7a` |
| 0x0b | 0x51a9af | `cdb` | `FUN_40fd0d` |
| 0x17 | `AuthRequestAgeKoreanStyle` @0x51b850 | `cd` | **fora da tabela** |

## Anomalias do oficial, mantidas e registradas

1. **Opcode 5 serve duas coisas.** `AuthUserNum` manda `c(5) h(atuais) h(maximo)` e
   `AuthSendServerVersion` manda `c(5) d(656)`. O handler do AuthD le um unico `d`, entao a versao
   chega como se fosse contagem de usuarios (656). `AuthSendServerVersion` chama `AuthUserNum`
   logo depois (0x51bf7c), que sobrescreve com o valor certo. O porte faz igual.
2. **`AuthPlayGame` manda 3 dwords, o AuthD le 1.** Do call site em 0x53e926 os tres sao
   `(account_id, session1, session2)`. Emitimos os tres.
3. **`AuthQuitGame` manda 4 campos, o AuthD le 3.**
4. **`AuthRequestAboutToPlay` le mais do que o AuthD manda.** O parse e
   `"dsddd"` + `"d"` + `"cd"` + `"dd"` (10 campos), mas o `AboutToPlay` do AuthD so emite 6
   (`cdsdddd`). Os quatro ultimos saem do buffer de leitura, ou seja lixo; o par `c d` e zerado
   logo depois quando `DAT_00c6b878 == 0` (o padrao). No porte eles valem zero, que e a unica
   escolha deterministica.
5. **`AuthRequestAgeKoreanStyle` usa opcode 0x17**, acima do limite 0x15 do
   `CSocketServer::OnRead` do AuthD: a conexao seria fechada com `"unknown protocol"`. So e
   alcancavel com `DAT_00c6b664 == 1`, que nao e o padrao desta distribuicao.
