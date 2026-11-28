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
venceu, e avisa o servidor com `FriendRemoveInfo` (0x2e) para eles sairem das listas de amigo.

**O prazo e 604800 s = 7 dias, constante no binario, nao configuracao.** Aparece duas vezes: como
imediato em `cmp esi, 0x93a80` (0x49793f, a decisao de purgar) e como o double em 0x53a488, usado
pelo `min` dentro de `CUser::GetDeletedElapsedSecond` (0x4a1d64). O `l2cache.ini` oficial
(654 bytes) nao tem nenhuma chave de prazo, e a comparacao e contra imediato e `.rdata`, nao
contra variavel global — nao ha como arquivo influenciar.

`CUser::GetDeletedElapsedSecond` (0x4a1c30) em detalhe: se o ano do `temp_delete_date` e zero
devolve **-86400** (`mov eax, 0xfffeae80` em 0x4a1cc4); senao devolve
`min(604800, now - temp_delete_date)` — o `min` esta em 0x4a1d64..0x4a1d7b
(`fld [0x53a488]; fcom st(1); fnstsw ax; test ah,5; jp`).

A cadeia do delete real: `CAccount::DeleteCharacter(nCharID, true)` (0x403ec0) ->
`CUserDb::DeleteChar` (0x4ae3f0) -> `CUser::Delete()` (0x4a74e0), que roda
`EXEC lin_DeleteChar %d` (0x4a762b) e devolve os `item_id` orfaos. Depois
`CFriendsDb` roda `EXEC lin_DeleteFriends %d` (0x4349ea), que devolve os `friend_char_id` e apaga
os dois lados.

O pacote: **`c(0x2e) d(char_id apagado) d(count) b(count x int32)`**, emitido em 0x497c6b, um por
personagem purgado, e **mesmo quando `count` e zero** (nao ha teste). O receptor
(L2Server 0x578e20) le `"dd"` e depois `count` vezes `"d"` — casa exatamente.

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
| 66 | d | **segundos que FALTAM** para o delete real, com o bit 31 como flag de ban | — | de `temp_delete_date` e `user_ban` |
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
- Campo 66 (**corrigido**): a primeira versao deste documento dizia "segundos desde o pedido de
  delete". Esta errado. O codigo em 0x4986f2..0x49875d faz:
  `elapsed = GetDeletedElapsedSecond()`; se `elapsed <= -86400` o campo e **0**
  (0x4986f7/0x4986fc); senao e `604800 - elapsed` (`mov edi, 0x93a80; sub edi, eax` em
  0x498702/0x498707). Depois, se o personagem esta banido, liga o **bit 31** com
  `or edi, 0x80000000` (0x498757 para ban eterno, `[CUser+0x554] == 2`; 0x4987ba para ban
  temporario ainda vigente, `== 1` com prazo em `[CUser+0x558]`). As duas strings de log confirmam
  que sao grandezas diferentes: `deleted elapsed sec [%d]` (0x5382e0) na decisao de purga e
  `deleted left sec [%d]` (0x538210) no campo. Como o getter satura em 604800, o campo fica em
  `[0, 604800]`. `[CUser+0x554]`/`[+0x558]` sao `coalesce(ub.status,0)` e `coalesce(ub.ban_end,0)`
  do `lin_GetUserDataByCharId`, isto e a tabela `user_ban`.
- Campo 68: `cmp [esp+0xc0], ecx; sete al`, com `ecx = [esi+0xc4]` (char_id).
- Campo 69: unica chamada a `CItem::Enchant()` no handler.

## Ciclo de vida do personagem

### `CreateCharacterPacket` (0x02, handler 0x4689a0)

O request e `"SSddddddddffdddd"` (16 campos, string em 0x52bff4) mas `lin_CreateChar` quer 24
parametros. A conta fecha assim: **15 campos** vao para a procedure, **1 campo** e o socket,
**1 valor vem do banco** e **8 sao constantes**.

Isso foi estabelecido rastreando `esp` entre a chamada a `Disassemble` (0x468b1d) e a chamada a
`CUserDb::CreateUser` (0x468d57) — as duas falam do mesmo quadro de pilha, mas com `esp`
deslocado por cada `push` no meio. A ferramenta e `scripts/cached/stack_args.py`, que normaliza
todo `[esp+X]` para um offset fixo do quadro. Casando os ponteiros de saida do `Disassemble` com
os slots lidos no `CreateUser`:

| campo | tipo | slot | parametro do `lin_CreateChar` |
|---|---|---|---|
| 1 | S (max 0x30) | +0x4a8 | `@char_name` |
| 2 | S (max 0x30) | +0x4d8 | `@account_name` |
| 3 | d | +0x4c | `@account_id` |
| 4 | d | +0x5c | `@gender` |
| 5 | d | +0x7c | `@race` |
| 6 | d | +0x50 | `@class` (e tambem `subjob0_class`) |
| 7 | d | +0x80 | `@world` |
| 8 | d | +0x58 | `@xloc` |
| 9 | d | +0x78 | `@yloc` |
| 10 | d | +0x68 | `@zloc` |
| 11 | f | +0x8c | `@HP` |
| 12 | f | +0x84 | `@MP` |
| 13 | d | +0x74 | `@FaceIndex` |
| 14 | d | +0x6c | `@HairShapeIndex` |
| 15 | d | +0x70 | `@HairColorIndex` |
| 16 | d | +0x3c | **nao vai para a procedure: e o socket_id**, usado so nas respostas |

O que o CacheD preenche sozinho:

- `@builder` ← `EXEC lin_GetBuilderAccount N'%s'` (query em 0x468c9c), isto e
  `select top 1 default_builder from builder_account where account_name = @account_name`.
- `@pledge_id`, `@SP`, `@Exp`, `@align`, `@PK`, `@Duel`, `@PKPardon` = **0** (registro zerado).
- `@Lev` = **1**, constante empilhada em 0x468cf9.

Validacoes, em ordem, com a resposta de cada uma:

| passo | onde | falha |
|---|---|---|
| `CheckCharacterName(nome, code)` | 0x468b34 | `c(4) d(3) d(socket)`, log `Uncreatable name. [%s]` |
| conta tem menos de **7** personagens | `cmp eax, 7; jb` em 0x468ba0 | `c(4) d(3) d(socket)`, log `can not create char. too many chars [%d]` |
| conta valida | 0x468c2f | `c(4) d(3) d(socket)`, log `can not create char. account is not valid[%s][%d]` |
| insert deu certo | — | sucesso `c(3) d(char_id) d(class) d(socket)`, log `Create character Success~ %d` |
| insert falhou | — | `c(4) d(2) d(socket)`, log `Create character fail~ %s` |

**Atencao a ordem invertida:** na falha de criacao o motivo vem **antes** do socket, ao contrario
do delete. Confere dos dois lados: o emissor em 0x468b68 manda `"cdd", 4, 3, socket`, e o
`CreateCharacterFailurePacket` do L2Server faz `Disassemble("dd")` em 0x5751ab e usa o
**segundo** campo para achar o socket (0x5751ba).

`CheckCharacterName` (0x4b0990) mede o nome como UTF-16. O limite é 16
(24 para código 5), com peso 1 para `0–9`, `A–Z`, `a–z` e peso 2 para
as demais unidades aceitas. O salto em 0x4b0aa1 usa a tabela 0x4b0b64:

| Código | Faixas adicionais inclusivas | Instruções |
|---|---|---|
| 0 | U+AC00–U+D7A3 | 0x4b0aa8–0x4b0ab1 |
| 1 | nenhuma | 0x4b0b0d |
| 2, 3, 4 | U+3041–U+3096, U+30A1–U+30FC, U+4E00–U+9FA5 | 0x4b0abe–0x4b0adf |
| 5 | U+0E01–U+0E7F | 0x4b0ab3–0x4b0abc |

Códigos fora da tabela também só aceitam alfanuméricos ASCII.
O Aden aplica as faixas a partir de `name_charset_code`. O L2Server oficial
repete a validação em 0x899ec0, com um filtro adicional de glifos quando
o global em 0xc6b8a4 está habilitado. A configuração C4 disponível traz
`[FONTCHECK] fontcheck=0` e referencia `smallfont.gly`, ausente do pacote.
O filtro opcional permanece nos alvos `NFontCheck::CheckCode` 0x5c2ac0 e
`NFontCheck::Init` 0x5c2d20.

O `lin_CreateChar` original tem uma troca entre colunas e valores que vale registrar: as colunas
sao `PK, PKpardon, duel` e os valores `@PK, @Duel, @PKPardon`, nessa ordem. Como o CacheD manda
zero nos tres, a troca nao e observavel; o porte mantem o mapeamento do original.

### `DeleteCharacterPacket` (0x0a, handler 0x468f40)

Request `"ddd"`. A ordem dos tres sai do proprio corpo: `Disassemble` preenche
`local_2c, local_30, local_34`; `CAccount::Load(local_2c)` prova que o **primeiro e o
account_id**, e `Send("cd", 6, local_34)` prova que o **terceiro e o socket_id** — logo o
do meio e o char_id.

A arvore de decisao:

| condicao | o que acontece | resposta |
|---|---|---|
| personagem nao esta no cache | log `Cannot find user, id[%d]` | `c(7) d(socket) d(1)` |
| `CUser::GetPledgeID() != 0` | nao apaga | `c(7) d(socket) d(2)` |
| `CUser::GetBuilder() >= 1` | apaga de verdade (`lin_DeleteChar`) | `c(6) d(socket)` |
| idem, mas `CAccount::Load` falha | nao apaga | `c(7) d(socket) d(3)` |
| `GetBuilder() < 1`, `SetDeleted` ok | marca `temp_delete_date` | `c(6) d(socket)` |
| `GetBuilder() < 1`, `SetDeleted` falha | log `Cannot delete, id[%d]` | `c(7) d(socket) d(1)` |

Os codigos 1, 2 e 3 foram casados aos seus logs pela ordem das chamadas a `CSocket::Send`
(0x467370) no `.text`: 0x46925f vem depois de `Cannot delete` e 0x4692a9 depois de
`Cannot find user`, os dois com 1.

O delete normal e **adiado**: `lin_SetCharacterDelete` so grava `temp_delete_date`. Quem mata de
verdade e o `LoadCharacterPacket`, quando o prazo vence. `lin_DeleteChar` renomeia para
`<nome>_<account_id>_<char_id>`, poe `account_id = -1`, zera o pledge, registra em `user_deleted`
e devolve os `item_id` orfaos.

### `RequestRestoreCharacter` (0x3b, handler 0x4997d0)

Request `"d"` (char_id). Efeito: `lin_SetCharacterDeleteRestore`, ou seja
`temp_delete_date = NULL`. Nao responde nada.

### `RequestCharacterLogin` (0x16) e `RequestCharacterLogout` (0x17)

Request `"ddddd"` e `"dddbdddd"` (o `b` tem 16 bytes). Nenhum dos dois responde.

O efeito no banco e `EXEC lin_CharLogin %d` (0x524cc4) e `EXEC lin_CharLogout %d, %d`
(0x524c8c). O segundo parametro do logout **nao vem do pacote**: em 0x4a7ef0 o CacheD calcula
`(GetTickCount() - login_tick) / 1000` (a divisao por mil aparece como
`mov eax, 0x10624dd3; mul; shr 6`) e acumula no proprio `CUser` em +0x550. Por isso o porte
guarda o instante do login em memoria e calcula o tempo jogado no logout.

## O lobby visto do cliente

Os opcodes do cliente para o lobby foram identificados **pelo que cada handler chama**, nao pelo
nome: `scripts/cached/l2s_dbtable.py` da a tabela, e cruzar com as funcoes `CDB::` resolve quem e
quem.

| opcode do cliente | handler | pede ao CacheD | request do cliente |
|---|---|---|---|
| 0x0b | 0x85edc0 | `CDB::RequestCreateChar` (0x85f417) | `Sdddddddddddd` |
| 0x0d | 0x85e9b0 | `CDB::LoadSelectedCharacter` (0x85ec9d) | `d` |
| 0x0c | 0x85f720 | `CDB::RequestDeleteChar` (0x85f870) | `d` (**indice do slot**) |
| 0x03 | 0x888510 | `CDB::RequestLoadItems` (0x888cbe) | — |
| 0x62 | 0x8651a0 | `CDB::RestoreCharacter` (0x865283) | `d` (**indice do slot**) |

Respostas ao cliente:

| situacao | pacote | onde |
|---|---|---|
| criou | `c(0x19) d(1)` | 0x575a93..0x575aa4, dentro do `CreateInitItemsPacket` |
| nao criou | `c(0x1a) d(motivo)` | 0x57525c |
| apagou | `c(0x23)` (um byte) | 0x5754e0 |
| nao apagou | `c(0x24) d(motivo)` | 0x5757cc |
| lista | `c(0x13) d(count) b(bloco)` | 0x574c31 |

Dois detalhes que mudam o comportamento:

- O cliente manda **indice do slot**, nao `char_id`. Quem traduz e o L2Server, com a lista que
  guardou ao repassar o `CharSelectInfo` — e por isso que o `LoadCharacterPacket` do L2Server
  varre o bloco so para extrair o `char_id` de cada entrada.
- O restore (0x62) **nao responde nada** ao cliente e **nao** pede a lista de novo: o handler
  0x8651a0 so chama `CDB::RestoreCharacter`, sem nenhum `CSocket::Send` nem
  `CDB::RequestLoadChar` no corpo. O nome `RestoreCharacter` que aparece no opcode 0x5d e
  vazamento da heuristica de proximidade; quem restaura e o 0x62, provado pela chamada.
- Depois do delete, **nos dois casos**, o L2Server pede a lista de novo: ha uma chamada a
  `CDB::RequestLoadChar` dentro do `DeleteCharacterSuccessPacket` (0x575536) e outra dentro do
  `DeleteCharacterFailurePacket` (0x575822). O mesmo vale depois do `CreateInitItemsPacket`
  (0x575afa). Como o delete normal e adiado, a lista volta com o mesmo numero de personagens.

## `SaveCharacterPacket` (0x08, handler 0x469830)

Request `"ddddddddffffffddddddddddddddddddddddddddddddddd"` (0x52c3ec): 8 `d`, 6 `f`, 33 `d` = 47
campos, 212 bytes de payload. O `add esp, 0xc4` em 0x469b48 confirma os 47 ponteiros.

A ordem saiu do caminho **pacote -> setter (0x49dcf0) -> offset do `CUser` -> parametro do
`lin_SaveCharacter`**, com endereco nos tres pontos de cada campo. Em ordem: char_id,
*nao usado*, builder, class, world, xloc, yloc, zloc, HP, MP, max_HP, max_MP, CP, max_CP, SP,
Exp, Lev, align, PK, duel, pkpardon, os 15 slots `st_underware`..`st_both_hand`, st_hair,
face_index, hair_shape_index, hair_color_index, IsInVehicle, subjob_id, subjob0..3_class,
ssq_dawn_round.

Validacao (0x469b28..0x469bad): rejeita o pacote **inteiro** se qualquer um destes for negativo —
HP, MP, max_HP, max_MP (via `fldz`/`fcom`), Lev, align, PK. **Nao** checa CP, max_CP, SP, Exp,
duel, pkpardon, coordenadas nem ids de equipamento.

`lin_SaveCharacter` e um `UPDATE` de **44 colunas**, sem transacao. Nao toca `pledge_id` — a
procedure **declara `@pledge_id` e nao o usa no corpo** — e nao tem parametro de `builder`, o que
significa que o campo 3 do pacote escreve o builder **so no cache** e nunca e persistido.

**Nao responde nada**: nenhum `CSocket::Send` nem `Assemble` no corpo, nem dentro do
`CUser::Save` (0x4a77f0) ou do setter. Em caso de erro o unico sinal e o log.

Outras anomalias deste par, todas com endereco no relatorio de origem: o campo 2 e lixo (o
emissor manda literal zero, L2Server 0x53a8db); o campo 5 (`world`) tambem e literal 1 no emissor
(0x53a8bc) mas e gravado como valor real; `max_hp`/`max_mp` viajam como `f` de 8 bytes, a
procedure os declara `FLOAT` e a coluna e `int`, entao a parte fracionaria se perde; e
`CUser::Save()` **devolve `true` sempre**, mesmo com o `UPDATE` falhando (`mov ebx,1` em 0x4a7821,
sem nenhuma escrita em `ebx` ate o `ret`).

## `CreateInitItems` (0x05, handler 0x469300)

Request: `"ddd"` (char_id, socket_id, count), depois `count` vezes `"d"` (item_type), depois um
`"b"` de **72 bytes** = 18 `item_type`, um por slot de equipamento, com `-1` marcando vazio.

O indice do bloco e o `SlotType` de `CUser::SetEquip` (0x49dff0). A tabela de salto em 0x49e1f0 da
o mapa, e tres slots sao **compostos**: 15 escreve peito+pernas (0x49e16c), 16 escreve cabelo, 17
escreve peito+pernas+pes+luvas (0x49e18a). Slot acima de 0x11 nao escreve nada.

Efeito: `lin_CreateItem` por item (com `amount=1` e todo o resto zero, `warehouse=0`), depois
`GetItemByType` + `SetEquip` pelo bloco, depois `lin_SaveCharacter` (**so quando `count > 0`**,
pelo `jbe` em 0x4694d9), e por fim `CUser::RegisterInitialShortcut` (0x4aa430), que roda
**sempre**. A resposta `c(5) d(socket_id)` sai **antes** dos atalhos e **dentro** do write-lock.

Os atalhos iniciais, do corpo de 0x4aa430: slot 11 tipo 1 apontando para o item de tipo **5588**
(`tutorial_guide`), e so se ele existir; slot 0 tipo 3 id 2; slot 3 tipo 3 id 5; slot 10 tipo 3
id 0. Os de skill dependem da classe, pelo switch em 0x4aa6a8: classes **10, 25 e 38** (os tres
`*_magician`) ganham slot 1 id 1177 e slot 9 id 1216; classe **49** (`orc_shaman`) ganha slot 1
id 1001; qualquer outra nao ganha nenhum. O `macro` e a string vazia (0x503b38).

### De onde vem a lista de itens iniciais

**`Script/setting.txt`, bloco `initial_equipment_begin`/`_end`** — nao o `PC_parameter.txt` e nao
o banco. As tres provas: o `PC_parameter.txt` nao contem a substring "item" em lugar nenhum; nao
existe tabela nem procedure de item inicial no `dbscriptsSQL/`; e o bloco existe no `setting.txt`
com uma chave por classe-base (`human_fighter`, `human_magician`, ... `dwarf_apprentice`) e a
lista de itens por nome entre `[...]`.

Quem le e o **L2Server**, em `CSetting::Load` (0x786f00, que abre `"..\Script\setting.txt"`), e
quem consome e `CDB::RequestCreateInitItems` (0x51c910), lendo um `std::vector<int>` de um array
por classe em `g_Setting + 0x20` (0xE285FB0, com `g_Setting = 0xE285F90`). A tabela
nome-de-classe -> `ClassType` esta em 0xBFB5C0, e suas nove primeiras entradas sao exatamente as
nove chaves do bloco, com os ids 0, 10, 18, 25, 31, 38, 44, 49, 53.

**O que fica em aberto:** a instrucao que *escreve* nesse vetor nao foi localizada (nao ha
referencia absoluta nem rip-relative a 0xE285FB0 fora do `RequestCreateInitItems`, o que e o
esperado se a escrita e `this->m_arr[idx]` dentro do `CSetting::Load`). Resolve decompilando
0x786f00. Entao: esta provado que e o unico lugar onde a lista existe, que o indice e a contagem
de chaves batem, e que os ids de classe batem — mas nao ha prova direta da escrita.

### Anomalias do oficial neste handler

- **Leitura fora de limite.** O `count` vem do tamanho do vetor no emissor, fixado **antes** do
  laco (0x51ca06), mas o blob so cresce quando o item passa pelas validacoes (0x51cce3). Com um
  item invalido, o `count` fica maior que a lista enviada, e o CacheD — que le `count` vezes sem
  saber o tamanho do pacote, porque o `Disassemble` nao recebe tamanho — consome o bloco de
  equipamento como se fosse lista de itens e depois le 72 bytes **alem do fim**. **O porte recusa
  o pacote nesse caso** em vez de reproduzir a leitura fora de limite.
- **As tres respostas sao identicas**: `c(5) d(socket_id)` sai igual em sucesso, usuario
  inexistente e armazem inexistente, e o caminho do armazem nulo **nao loga nada**. O
  `CreateInitItemsPacket` do L2Server manda ao cliente `c(0x19) d(1)` incondicionalmente, ou seja
  o cliente sempre ve sucesso.
- **`count` e tratado como unsigned e sem teto** (`jbe` em 0x4694d9, `jb` em 0x4695d4): um pacote
  forjado com `count = 0xFFFFFFFF` faria o oficial inserir em `user_item` em laco.
- **O buffer de 18 ints e inicializado de forma incoerente**: 0x4693a6 poe `-1` so no primeiro
  dword e o `memset` de 0x4693aa zera os outros 17. Com pacote curto os slots 1..17 ficam `0` em
  vez de `-1`, e o laco de equipar chama `GetItemByType(0,0)` dezessete vezes.

## `CreateItemPacket` (0x03) e `GetItemPacket` (0x07): codigo morto nesta build

Vale registrar porque economiza trabalho:

- **0x03** exige o formato `'c' + 11 'd'`. Essa string (`cddddddddddd`) existe **uma unica vez**
  no `L2Server.exe`, em 0x9C0B78, e o unico site que a referencia (0x528510) empilha o opcode
  **0x7e**, que no CacheD e o `RequestPing`. Nenhum lugar do L2Server manda opcode 3 ao CacheD.
- **0x07** so responde com o opcode **0x12**, e 0x12 e um dos tres slots (0x12, 0x22, 0x54) que o
  L2Server **nunca preenche** na tabela a partir de 0xbefc70. Todas as respostas do 0x07, erros
  inclusive, sao descartadas em silencio.

## Dois catalogos que aceleram o resto

### `l2server_requests.tsv` — 272 funcoes `CDB::` do L2Server

O `L2Server.exe` carrega a assinatura completa de cada pedido que faz ao CacheD, **com nome de
parametro**. Exemplo:

```
void CDB::RequestCreateChar(WCHAR* sCharName, int nRace, int nGender, int nClass,
    int nStr, int nDex, int nCon, int nInt, int nWit, int nMen,
    int nFaceIndex, int nHairShapeIndex, int nHairColorIndex, CUserSocket* pSocket) const
void CDB::RequestDeleteChar(unsigned int nAccountID, unsigned int nCharID,
    CUserSocket* pSocket) const
void CDB::ReqLogoutCharacter(int nUserDbId, int nUseTime, int nPlayTime,
    SYSTEMTIME * ptmLastSaveTime, in_addr ip)
```

Isto e o dicionario semantico do protocolo: para quase todo opcode do `opcodes.tsv` existe aqui a
funcao do outro lado com os campos nomeados. Vale como **conferencia cruzada**, nao como fonte
unica — a ordem no fio e a do emissor, e o emissor do request e o L2Server mas quem define o
parse e o CacheD. A ordem dos parametros da funcao nao e necessariamente a ordem no pacote:
`RequestCreateChar` recebe `(nRace, nGender)` mas o pacote leva gender antes de race.

Repare tambem que `RequestCreateChar` recebe `nStr..nMen` e **nao os manda**: no C4 os atributos
vem da classe, nao do personagem. E recebe os atributos mas nao `world`/`x`/`y`/`z`/`HP`/`MP`,
que o L2Server calcula a partir da classe e coloca no pacote (campos 7 a 12).

### `client_opcodes.tsv` — 202 opcodes do cliente no L2Server

Mesma tecnica da tabela do CacheD: os handlers do cliente se registram em runtime com
`lea rax,[handler]; mov [0xbf88d0 + opcode*8], rax`. A base confirma pelo `LoginPacket`
(0x885f20) cair no opcode 0x08, que e o `AuthLogin` que o porte ja trata. 146 dos 202 tiveram o
nome recuperado da assinatura embutida; os 56 restantes nao carregam string de assinatura e vao
precisar de identificacao pelo que fazem.

## O que o porte usa

Decisao do projeto: o `apps/cached` fala SQL direto nas tabelas, nao chama as procedures
`lin_*`. As 754 procedures continuam portadas e aplicadas, como registro do que o original faz
(e foi lendo o T-SQL delas que o SQL do Rust foi escrito), mas nao estao no caminho de runtime.
