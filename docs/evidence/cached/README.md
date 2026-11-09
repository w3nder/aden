# CacheD: protocolo e carga de personagem

Tudo abaixo saiu de `C4_L2CacheD/Cached.exe` (x86) e de `C4_L2Server/L2Server.exe` (x64).
Endereco = VA no proprio binario.

## As duas tabelas de opcode

Nenhuma das duas e um array de dados; as duas sao preenchidas em runtime por codigo, o
que e o motivo de um dump de `.data` dar tudo zero.

**L2Server -> CacheD** (`opcodes.tsv`, 251 entradas, 0x00..0xfa). Cada handler se registra com
`push <handler>; push <opcode>; mov ecx, 0x56ce40; call 0x467510`. Extraido varrendo o `.text`
por esse padrao (`scripts/cached/cached_table.py`). O nome de cada um veio da propria string de
assinatura embutida no corpo (`scripts/cached/cached_sig.py`): **251 de 251 resolvidos**, sem
heuristica de proximidade. Os formatos de request e de resposta vieram de casar cada `push` de
format string com a chamada a `Disassemble` (0x43f450) e `CSocket::Send` (0x467370).

**CacheD -> L2Server** (`replies.tsv`, 214 entradas). Preenchida com
`lea rax,[handler]; mov [slot], rax` a partir de **0xbefc70**, logo depois da tabela do AuthD
(0xbefbf0). Extraida por `scripts/cached/l2s_dbtable.py`. Os slots 0x12, 0x22 e 0x54 nunca sao
preenchidos: o L2Server nao trata esses tres.

## Versao do protocolo do cache

`CacheVersionPacket` (0x490b40) le um `d` com a versao do servidor e responde
`Send("cd", 0, 447)`, onde 447 vem de
`sscanf("$Revision: 447 $", "%s %d", ...)`. Compara: se bate, adota aquele socket como o do
servidor (`DAT_01e94948`) e pede a lista de contas de builder; se nao bate, loga
`Cache protocol [SERVER:%d] [CACHED:%d],` e segue. **O CacheD responde a versao nos dois casos.**
Note que 447 e a revisao do CacheD e 656 a do L2Server: sao arquivos diferentes.

## Lista de personagem

`LoadCharacterPacket` (0x4974a0) le `"dd"` = `d(account_id) d(socket_id)`, chama
`CAccount::Load(account_id)` — que roda `EXEC lin_LoadAccount %d`, devolvendo ate 10 `char_id` —
e monta um bloco com uma entrada por personagem usando o formato de **69 campos** em 0x538168:

```
S d S d d d d d d d d d d f f d*48 f f d d d c
```

62 `d`, 4 `f`, 2 `S`, 1 `c` = 281 bytes fixos mais as duas strings. O **mesmo** formato esta em
0x9d9270 no L2Server, que so repassa o bloco byte por byte dentro de `c(0x13) d(count) b(bloco)`.

A resposta ao servidor e `Send("cdddbdb", 1, socket_id, count, week_play_time,
b(16: SYSTEMTIME de CAccount::GetWeekPlayTimeLastChanged), tamanho_do_bloco, b(bloco))`. Quando
nao ha o que mandar, sai pela versao curta `"cdddbd"`, sem o bloco.

Durante a montagem o CacheD tambem **apaga de verdade** os personagens cujo prazo de delete
venceu (`CUser::GetDeletedElapsedSecond` + `CAccount::DeleteCharacter(id, true)`) e avisa o
servidor com `Send("cddb", 0x2e, ...)` — opcode 0x2e = `FriendRemoveInfo`, para sair das listas
de amigo.

### Os 69 campos, um por um

Os argumentos do `Assemble` foram alinhados ao formato andando de tras para frente a partir da
chamada em 0x498ae1 (`scripts/cached/entry_fields.py`). Cada getter traz a propria assinatura
embutida, entao o nome nao e palpite. `scripts/cached/cuser_layout.py` monta o mapa
offset -> getter de todo o `CUser` (em `cuser_layout.tsv`).

| campo | tipo | fonte | offset no CUser | coluna |
|---|---|---|---|---|
| 1 | S | `CUser::GetCharName` | — | `char_name` |
| 2 | d | `CUser::GetId` | 0xc4 | `char_id` |
| 3 | S | `CUser::GetAccountName` | — | `account_name` |
| 4 | d | `CUser::GetAccountID` | 0xf8 | `account_id` |
| 5 | d | `CUser::GetPledgeID` | 0xfc | `pledge_id` |
| 6 | d | `CUser::GetBuilder` | 0x100 | `builder` |
| 7 | d | `CUser::GetGender` | 0x104 | `gender` |
| 8 | d | `CUser::GetRace` | 0x108 | `race` |
| 9 | d | class, de um local | 0x10c | `class` |
| 10 | d | `CUser::GetWorld` | 0x110 | `world` |
| 11..13 | d | `CUser::GetX/GetY/GetZ` | 0x114/0x118/0x11c | `xloc/yloc/zloc` |
| 14..15 | f | `CUser::GetHP/GetMP` | 0x128/0x130 | `hp/mp` |
| 16..18 | d | `CUser::GetSP/GetExp/GetLevel` | 0x158/0x15c/0x160 | `sp/exp/lev` |
| 19 | d | align, de um local | 0x168 | `align` |
| 20..22 | d | `CUser::GetPK/GetDuel/GetPKPardon` | 0x16c/0x170/0x174 | `pk/duel/pkpardon` |
| 23..28 | d | **seis zeros literais** (`push 0`) | — | — |
| 29..44 | d | os 16 slots de equipamento | 0x178..0x1b4 | `st_underware`..`st_hair` |
| 45..60 | d | `CItem::ItemType()` de cada objeto acima | — | `user_item.item_type` |
| 61 | d | face | 0x1c0 | `face_index` |
| 62 | d | forma do cabelo | 0x1bc | `hair_shape_index` |
| 63 | d | cor do cabelo | 0x1b8 | `hair_color_index` |
| 64..65 | f | Max_HP / Max_MP, com piso | 0x140/0x148 | `max_hp/max_mp` |
| 66 | d | segundos desde o pedido de delete | — | de `temp_delete_date` |
| 67 | d | `CUser::GetClass` | 0x10c | `class` |
| 68 | d | `1` se e o personagem usado por ultimo | — | de `login` |
| 69 | c | `CItem::Enchant()` da arma | 0x28 do CItem | `user_item.enchant` |

Como cada linha foi estabelecida:

- Campos 1..8, 10..18, 20..22, 29..44, 67: **getter nomeado**, com a assinatura lida do binario.
- Campos 9 e 19: o push vem de um local, nao de um getter. O offset sai por eliminacao dentro de
  uma sequencia de getters nomeados consecutivos: 0x10c e o unico furo entre `GetRace` (0x108) e
  `GetWorld` (0x110), e `CUser::GetClass` le exatamente 0x10c; 0x168 e o unico furo entre
  `GetLevel` (0x160) e `GetPK` (0x16c), e `CUser::GetAlign` le exatamente 0x168. A ordem das
  colunas da `lin_GetUserDataByCharId` confirma as duas posicoes.
- Campos 61..63: de `CUser::ModChar2Extern(nGender, nRace, nClass, nFace, nHairShape, nHairColor)`
  em 0x4a8c30, que escreve `nFace -> 0x1c0`, `nHairShape -> 0x1bc`, `nHairColor -> 0x1b8`
  (0x4a8d0b, 0x4a8d1f, 0x4a8d25). A ordem dos tres pushes em 0x49890a..0x49890c da a posicao.
- Campos 64..65: `CUser::GetCP` nomeia 0x138, o que fecha o bloco de doubles
  0x128=HP, 0x130=MP, 0x138=CP, 0x140=Max_HP, 0x148=Max_MP, 0x150=Max_CP. O codigo em
  0x498833..0x498892 compara 0x140 contra 0x128 e 0x148 contra 0x130 com `fld1`, isto e, aplica
  um piso de 1.0 nos maximos — e o que o porte faz.
- Campo 68: `cmp [esp+0xc0], ecx; sete al`, com `ecx = [esi+0xc4]` (char_id).
- Campo 69: unica chamada a `CItem::Enchant()` no handler.

## O que o porte usa

Decisao do projeto: o `apps/cached` fala SQL direto nas tabelas, nao chama as procedures
`lin_*`. As 754 procedures continuam portadas e aplicadas, como registro do que o original faz
(e foi lendo o T-SQL delas que o SQL do Rust foi escrito), mas nao estao no caminho de runtime.
