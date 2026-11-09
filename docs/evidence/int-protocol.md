# Canal AuthD ↔ L2Server: a entrega de sessão

Portado em `crates/aden-proto/src/gs.rs`, `crates/aden-auth/src/gs.rs` e `apps/authd/src/gslink.rs`.

## Qual canal é qual

O `config.txt` oficial abre três portas no AuthD, e cada uma é uma classe diferente:

| Porta | Config | Classe | O que é |
|---|---|---|---|
| 2106 | `serverExPort` | `CSocketServerEx` / `CPacketServerEx` | o **cliente** |
| 2104 | `serverPort` | `CSocketServer` / `CPacketServer` | o **game server** |
| 2108 | `serverIntPort` | `CSocketInt` | monitoramento: protocolo de **texto**, linhas terminadas em `\n`, comando lido por `sscanf` |

Há ainda `CIPSocket` / `CIPSessionDB`, que **não** é o game server: os métodos são
`StartIPCharge`, `StopIPCharge`, `ReadyToIPCharge`, `ConfirmIPCharge` — é o canal de **cobrança
por IP** (PC-room), e o AuthD **conecta** nele, não escuta. Os nomes
`AcquireSessionRequest`/`ReleaseSessionRequest` ali são de sessão de cobrança, não de login.
Anotado porque a semelhança de nome engana.

## Enquadramento

De `CSocketServer::OnRead` (0x410e7a):

```
size = buf[0] + 1 + buf[1] * 0x100 - DAT_00478558
```

Cabeçalho de 2 bytes little-endian; o **tamanho do payload é o cabeçalho + 1**, menos um
deslocamento de configuração. Esse deslocamento é o `PacketSizeType` do `config.txt`, que nesta
distribuição vale **3** — e com 3 a conta vira `cabeçalho = payload + 2`, isto é, "o tamanho
inclui o cabeçalho", a mesma regra do canal do cliente. A prova de que o valor é 3 está em
`FUN_438da3`, o handler do `RequestServerList`, que escreve o cabeçalho como
`DAT_00478558 + tamanho_do_quadro`. Fora de `1..=0x2000` a conexão fecha com
`"%d: bad packet size %d"`.

De `CIPSocket::Send` (0x4262fa), o lado emissor confirma: escreve `tamanho - 1` nos dois bytes e
manda `tamanho + 2` no total.

O primeiro byte do payload é o opcode. `CSocketServer::OnRead` recusa opcode **acima de 0x15**
(`"unknown protocol %d"`), e o `L2Server` recusa acima de 0x0d — são duas tabelas de tamanhos
diferentes, uma por sentido.

## Montagem dos campos: `Assemble` (0x43a690)

Toda a família `Send` do servidor usa uma string de formato e varargs. O alfabeto, lido da função:

| letra | no fio |
|---|---|
| `c` | 1 byte (byte baixo de uma palavra de 4 bytes na pilha) |
| `h` | 2 bytes little-endian |
| `d` | 4 bytes little-endian |
| `s` | ASCII terminado em NUL; ponteiro nulo escreve **um** byte 0 |
| `S` | UTF-16LE terminado em NUL (dois bytes 0); ponteiro nulo escreve dois bytes 0 |
| `b` | **dois** argumentos: tamanho (4 bytes na pilha) e ponteiro; copia o buffer cru, sem escrever o tamanho |

Devolve quantos bytes escreveu, ou 0 se não couber em `0x1ffe`.

**Conferido byte a byte.** `scripts/assemble_oracle.py` roda o `Assemble` do `L2AuthD.exe` no
Unicorn com 12 entradas cobrindo as seis letras (inclusive o `cdsdddd` do `AboutToPlay` e o
`cddc` do `PlayOk`); `crates/aden-proto/tests/assemble_parity.rs` tem esses vetores, **gerados,
não escritos à mão**, e exige igualdade exata. O porte usa um enum tipado em vez de varargs — é
porte de comportamento, não de sintaxe.

## AuthD → L2Server

Tabela de 14 entradas em `0xbefc10` no `L2Server.exe`, **com os nomes vindo do próprio binário**:

| opcode | handler | formato observado |
|---|---|---|
| `0x00` | `AuthRequestAboutToPlay` | `cdsdddd` (ou `cdsdddbd` com `UserData=true`) |
| `0x01` | `AuthRequestKickAccount` | — |
| `0x02` | `AuthRequestUserNum` | — |
| `0x03` | `AuthRequestServerVersion` | — |
| `0x04` | `AuthRequestPing` | `cd` |
| `0x05` | `AuthReplyReconnect` | — |
| `0x06`–`0x09` | `DummyPacket` | — |
| `0x0a` | `AuthReplyAgeForKoreanStyle` | — |
| `0x0b` | `AuthRequestNotifyRemainTime` | — |
| `0x0c` | `AuthRequestApplyNewChargeItem` | — |
| `0x0d` | `DummyPacket` | — |

O `AboutToPlay` sai de `AccountDB::AboutToPlay` (0x404a52), com formato `"cdsdddd"` (0x467588) e
os argumentos `(0, accountId, accountName, userTime, session1, session2, payStat)`. Com
`UserData=true` o formato é `"cdsdddbd"` (0x46757c) e entra um blob de 16 bytes lido de
`SELECT user_data FROM user_data WHERE ...` — esta distribuição tem `UserData=false`.

## L2Server → AuthD

Levantado isolando as chamadas a `CDBSocket::Send` cujo socket vem de `[reg+0x38]` (o socket do
auth) e lendo o imediato do opcode e a string de formato:

| opcode | emissor no `L2Server` | formato | handler no AuthD |
|---|---|---|---|
| `0x00` | `CDB::RequestLogin` | `cdd` | `FUN_40f680`, lê `dd` |
| `0x01` | `AuthPlayFail` | `ccd` | `FUN_40f7b1`, lê `cd` |
| `0x02` | `AuthPlayGame` | `cddd` | `FUN_40f8b2`, lê `d` |
| `0x03` | `AuthQuitGame` | `cdhdd` | `FUN_40f900`, lê `dhd` |
| `0x05` | `AuthUserNum` | `chh` | `FUN_40faf4`, lê `d` |
| `0x08` | `AuthPing` | `cd` | `FUN_40fb97`, lê `d` |
| `0x0a` | `CDB::SendAuthConnected`, `CDB::MakeOnReconnectedPlayerlist` | `c` | `FUN_40fc7a`, sem campos |
| `0x17` | `AuthRequestAgeKoreanStyle` | `cd` | **acima de 0x15**: este AuthD recusa |

Três casos pareciam divergir e não divergem:

- **`0x05`**: o emissor escreve `h h` e o AuthD lê **um `d` e o divide em dois shorts** —
  `CServerUserCountStatus::UpdateUserNum(serverId, (short)v, (short)(v >> 16))`. Mesmos bytes.
- **`0x08`**: o AuthD lê `d` e responde com **opcode 4** e o mesmo dword, que é o
  `AuthRequestPing` do `L2Server`. É um ping com eco de token.
- **`0x02`**: o emissor manda 3 dwords e o AuthD lê só o primeiro (o id da conta) para
  `AccountDB::recordGamePlayTime`. O avanço do buffer é pelo tamanho do quadro, então os dois
  dwords restantes este build simplesmente não usa.

## A sequência da entrega

```
cliente  → AuthD    (canal cliente, op 0x02)  RequestServerLogin: d(accountId) d(md5key) c(serverId)
AuthD                                          confere o md5key, escolhe o servidor
AuthD    → servidor (canal gs, op 0x00)        AboutToPlay  "cdsdddd"
servidor → AuthD    (canal gs, op 0x00)        CDB::RequestLogin  "cdd"
AuthD    → cliente  (canal cliente, op 0x07)   PlayOk  "cddc"
```

Quem manda o `PlayOk` é o handler do opcode 0 do canal do game server (`FUN_40f680`), **não** o
handler do cliente: `AccountDB::AboutToPlay` só registra (`UpdateSocket`) e, em caso de falha,
manda `PlayFail`. Ou seja, **o game server é o portão do `PlayOk`** — se ele não responder, o
cliente não entra.

### A chave de sessão não é arbitrária

`FUN_438a69`, o handler de `RequestServerLogin`, lê `d d c` e faz
`AccountDB::FindAccount(db, primeiro_dword, nome, ...)`. O **primeiro dword é o id da conta**, e o
segundo é comparado com um valor guardado; quando difere, o log diz exatamente
**`"md5key does not matching"`**.

Então a chave que vai no `LoginOk` tem de ser `(id da conta, md5key)` — não dois números ao
acaso. O porte faz isso: `Sessions::open(conta, uid)` põe o `uid` que o `ap_GStat` devolveu em
`login_key.a` e sorteia o `md5key` em `login_key.b`. O teste de ponta a ponta confere o `uid`
contra a linha do banco.

### Recusas observadas

| Caminho | Pacote ao cliente |
|---|---|
| conta não encontrada, ou md5key diferente | `PlayFail` razão 10 |
| id de servidor fora da lista, ou servidor fora do ar | `PlayFail` razão 8 |
| `SendSocket` falhou | `PlayFail` razão 8 |
| game server respondeu `AuthPlayFail` | `PlayFail` com a razão que ele mandou |

## O servidor é identificado pelo IP

`CServerList::SetServerSocket(in_addr, uint)` e `SetServerUserNum(in_addr, int, char)` recebem o
endereço, não um id no pacote: o AuthD casa a conexão com a entrada da lista pelo IP de origem.
O porte faz igual — a conexão só é aceita se o IP de origem bate com um `[[servers]]` da config.

## Teste de ponta a ponta

`apps/authd/tests/login_e2e.rs` sobe o `authd` de verdade, o PostgreSQL e um game server falso:

| Teste | Confere |
|---|---|
| `the_game_server_gates_play_ok_and_the_login_key_carries_the_account_id` | `login_key.a` é o `uid` do banco; `ServerList` traz a carga reportada (37/5000) e o status online; o `AboutToPlay` chega com id, nome, tempo, as duas palavras de sessão e o pay stat; o `PlayOk` só vem depois do ACK e carrega exatamente as palavras enviadas |
| `the_game_server_can_refuse_and_the_reason_reaches_the_client` | `AuthPlayFail` razão 15 chega ao cliente como `PlayFail` 15 |
| `without_a_game_server_the_client_gets_server_down` | servidor offline na lista e `PlayFail` razão 8 |
| `the_game_server_ping_is_answered_with_the_same_token` | opcode 8 devolve opcode 4 com o mesmo dword |

## Os quatro dwords do `AboutToPlay`

`AccountDB::AboutToPlay` manda `(0, accountId, nome, param_3, param_4, param_5, param_9)`, e o
mesmo pacote sai de `AccountDB::RegAccount` como
`(0, accountId, nome, param_4, LoginUser+0x3c, LoginUser+0x40, LoginUser+0xc)`. Cruzando os dois,
os três últimos dwords são campos do `LoginUser` e o primeiro é um parâmetro do chamador — e
**nenhum deles é o md5key nem a chave de jogo**. O porte manda zero nos quatro e isso está
anotado: a semântica fecha lendo `AccountDB::FindAccount` e o layout do `LoginUser`.

O game server não precisa do md5key: quem confere o md5key é o AuthD, em `FUN_438a69`. O que o
game server valida é o token que ele mesmo emitiu no `CDB::RequestLogin`.

## O lado do `L2Server`, e a ordem que ainda nao fecha

Levantado do `L2Server.exe`:

| Fato | Onde |
|---|---|
| `AuthRequestAboutToPlay` le o pacote com `Disassemble("dsddd")` — usa **3** dos 4 dwords que o emissor manda | 0x58e095 |
| Ele converte o nome da conta com `AnsiToUnicode`: no fio vem ASCII (`s`), dentro do servidor vira UTF-16 | 0x58df50 |
| O handler do `AuthLogin` **do cliente** e a funcao sem nome em `0x885f20`, que le `Disassemble("Sddddd")` — `S` e **cinco** dwords | 0x88601d |
| E e ela que chama `CDB::RequestLogin`, que manda ao AuthD o `c(0) d(accountId) d(global 0x10488c0)` e tambem chama `CDB::RequestLoadChar` | 0x886286, 0x53e842 |
| `PlayOk` e emitido **uma unica vez em todo o AuthD**: so o handler do opcode 0 do canal do game server usa o formato `"cddc"` (0x46a194) | 0x40f79a |

Esses dois ultimos se contradizem na ordem, e **nao vou implementar enquanto nao fechar**:

- o `PlayOk` so sai quando o game server manda o opcode 0;
- o opcode 0 so sai quando o **cliente** manda `AuthLogin` ao game server;
- mas o cliente precisa do `PlayOk` para ter a chave que vai no `AuthLogin`.

Em `AccountDB::AboutToPlay` o caminho de sucesso chama `UpdateSocket(accountId, ip do cliente,
md5key, serverId)` e **nao manda nada ao cliente** — e e justamente esse registro que o
`FindSocket` do handler do opcode 0 usa depois para achar o socket do cliente, ainda ligado ao
servidor de login. Ou seja o desenho pressupoe que a conexao de login continua aberta.

Duas saidas possiveis, e as duas sao verificaveis:

1. O cliente C4 conecta no game server usando a chave do **`LoginOk`** (id da conta e md5key), e o
   `PlayOk` chega depois como confirmacao na conexao de login que ficou aberta. Nesse caso a
   ordem do `killer-web` (esperar `PlayOk` antes de conectar) e reconstrucao do cliente, nao a
   ordem do `engine.dll`. **Como fechar:** ler o fluxo de login no `engine.dll` e ver se ele
   conecta no game server antes ou depois do opcode 7.
2. O caminho de sucesso do `AuthRequestAboutToPlay` manda um ACK que eu nao achei. Ele chama
   `AuthRequestAgeKoreanStyle`, que emite o opcode **0x17** — e este AuthD recusa qualquer opcode
   acima de `0x15`. Com `CountryCode=1` no `config.txt` esse caminho esta ligado, o que sugere que
   a dupla de binarios desta distribuicao nao e a que o C4 original usava aqui. **Como fechar:**
   desmontar `0x58df50` inteiro e seguir cada ramo do caminho de sucesso.

O quinto dword do `AuthLogin` tambem fica anotado: o `killer-web` escreve quatro e o parser do
servidor le cinco. Fecha lendo o emissor no `engine.dll`, ou vendo se o `Disassemble` tolera
entrada curta.

## Em aberto, com o alvo nomeado

- **`AuthSendServerVersion`**: a varredura leu opcode `0x05` com formato `cd`, o mesmo opcode do
  `AuthUserNum` (`chh`). Um dos dois está errado na leitura do imediato por janela. Resolve-se
  desmontando `0x51be90` inteiro e lendo o `mov r8d` que realmente antecede o `call`.
- **`DAT_00478558`** (o deslocamento de tamanho) não é escrito por `mov imm`; vem do parser de
  config. Resolve-se achando o leitor de `PacketSizeType` na classe `Config`.
- Os campos que o `AuthRequestAboutToPlay` do `L2Server` extrai do pacote: o decompilado x64 não
  mostra `Get*FromPacket`, então o mapeamento dos 4 dwords para `(userTime, session1, session2,
  payStat)` vem do **emissor** (`AccountDB::AboutToPlay`), não do receptor. Para fechar, ler
  `0x58df50` no desmontador.
