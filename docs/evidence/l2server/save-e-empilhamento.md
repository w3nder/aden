# Empilhamento de item e persistencia do personagem

## O problema relatado

Dois sintomas, uma causa comum: nao existia camada de item nem de save do lado do
`l2server`. Cada pickup fazia um `INSERT` cego, e ninguem nunca mandava o pacote 0x08.

- "adena ta criando no inventario um slot para cada picup ao inves de somar"
- "o progresso da conta nao ficou salvo"

## Regra de empilhamento

Vem de `CWareHouse::MoveItemToChar` (L2CacheD, fonte revertido do C1) combinado com o
`Itemdata.txt` do C4. O enum esta em `CacheD/include/cached/model/ItemConsumeType.h`:

| valor | nome | empilha? |
|---|---|---|
| 0 | `ConsumeType_Invalid` | nao |
| 1 | `ConsumeType_Normal` | nao |
| 2 | `ConsumeType_Asset` | **sim** |
| 3 | `ConsumeType_Charge` | nao |
| 4 | `ConsumeType_Stackable` | **sim** |

O `switch` oficial trata `Asset` e `Stackable` juntos (soma no slot que ja existe, via
`GetItemByType(tipo, 0)`, e apaga o item movido) e `Normal`/`Charge` juntos (sempre
cria slot novo). A string em `Itemdata.txt` mapeia para o enum em `CItemData.cpp:65-80`.

Adena (tipo 57) e `consume_type=consume_type_asset`, portanto **soma**. O comentario do
fonte C1 que diz `ConsumeType_Charge = 3, // adena` esta errado; o arquivo de dados
decide. Distribuicao no `Script/Itemdata.txt` do C4: 5457 `stackable`, 2442 `normal`,
6 `asset`.

A gravacao do novo total usa `RequestChangeItemData` (0x31, handler 0x472540). O corpo
depois do `char_id` e lido por `CWareHouse::ChangeItemData` (L2CacheD 0x00467990): um
`d` com a contagem e, por item, `dddddddddd` = flag, item_id, item_type, amount,
enchant, damaged, bless, ident, wished, reservado. Flag 2 grava, flag 3 apaga, e
qualquer outro valor aborta o laco no servidor oficial. O gerador so tinha pego o `'d'`
inicial porque o resto e parseado dentro do `CWareHouse`, nao no handler.

## SaveCharacterPacket 0x08

Escritor oficial: `CDB::SendSaveCharacterInfo(User* pUser)`, **L2Server.exe
0x53a250..0x53aa44**. O formato esta em `0x9c9768`:

```
cddddddddffffffddddddddddddddddddddddddddddddddd
```

ou seja opcode + 47 campos (41 inteiros, 6 doubles, 213 bytes). O C1 tinha 38 campos
(`ddddddddffffdddddddddddddddddddddddddd`); o C4 somou **2 doubles** (cp, max_cp),
**1 slot de equipamento** (st_hair) e **6 campos no fim**. 47 - 38 = 9, e a conta fecha
exatamente, o que valida o mapeamento inteiro.

### Como os limites da funcao sairam

`.pdata` do `L2Server.exe` tem **26069 RUNTIME_FUNCTION** com inicio e fim exatos. Isso
acabou com o problema de ressincronizar o disassembler em offset arbitrario, que me
custou caro antes (o `l2_field.py` original perdia instrucoes por isso). Ferramenta
nova: `scripts/l2_funcs.py`. Ela reconfirmou as funcoes que eu ja tinha portado:
`CheckAttackable` 0x6960d0..0x696382 e `DecideDistance` 0x6aaa60..0x6aafa5.

### Offsets confirmados na struct `[User+0x588]`

| campo | offset |
|---|---|
| class | 0xc0 |
| face / hair_shape / hair_color | 0x110 / 0x114 / 0x118 |
| exp | 0x11c |
| sp | 0x120 |
| hp / mp / cp | 0x188 / 0x190 / 0x198 |
| duel / pk / pkpardon / align | 0x1c8 / 0x1cc / 0x1d0 / 0x1d4 |
| level | 0x444 |
| max_hp / max_mp / max_cp | 0x4c0 / 0x4c8 / 0x4d0 |
| builder | 0x618 |
| subclasses 0..3 | 0xac / 0xb0 / 0xb4 / 0xb8 |

`exp` 0x11c, `sp` 0x120 e `level` 0x444 aparecem lidos juntos tambem em
`0x58b929..0x58b943`, numa funcao diferente: confirmacao independente.

O array de paperdoll na pilha do escritor tem 18 slots, dos quais o pacote manda 16
(indices 0..14 e 16; 15 e 17 ficam de fora). Isso casa com o schema, que tem 15 colunas
`st_*` do C1 mais `st_hair`.

### Os dois campos que eram duvida

Campo 2 e constante zero no escritor, e o C1 ja o chamava de "always send 0 from
L2Server". Campo 42 vem de `[+0x98]`. Os nomes que sobram no procedure
`lin_SaveCharacter` sao `v_pledge_id` e `v_ssq_dawn_round`.

Resolvido contra o pledge: no C1 o CacheD pegava `character->GetPledgeID()` do
**proprio estado**, nao do pacote, e o C4 tem pacotes dedicados
`RequestUpdateUserPledge` (0x0b) e `RequestSetUserPledgeInfo` (0x48). Logo o pledge nao
viaja aqui. Campo 2 = `unused`, campo 42 = `subjob_id`, campo 47 (`[+0x660]`) =
`ssq_dawn_round`. Essa era a leitura que o `apps/cached` ja usava; a minha etiqueta
inicial (`pledge_id`) estava errada e foi corrigida.

## Quando o servidor oficial salva

Os 20 chamadores diretos de 0x53a250:

| funcao | gatilho |
|---|---|
| `CCreature::ValidateLevel` | mudanca de nivel |
| `User::LeaveWorld` | logout |
| `User::TimerExpired` | periodico |
| `User::Die` | morte |
| `User::Restart` | restart |
| `CCreature::ResurrectedBy` | ressurreicao |
| `User::IncreaseKarma`, `IncreaseKarma_KillSummon`, `IncreaseDuelCount` | karma e duelo |
| `User::SendAcquiredSkillToDB` | skill aprendida |
| `CSkillEffect_i_sp::Instant` | skill que da SP |
| `AtomicParamChange::Do` | mudanca de atributo |
| `COlympiadUser::SetObserver`, `ReadyForMatch` | olimpiada |
| `User::OnChangeSubJobEnd`, `ResetAllEnchantSkill` | subclasse e encantamento |

Detalhe que importa: **ganhar experiencia sem trocar de nivel nao salva** no servidor
oficial. Quem persiste exp sao a mudanca de nivel, a morte, o restart, o logout e o
timer. Portado: nivel e logout. Falta o timer periodico.

## Gravação periódica da ficha

`L2Server.exe`, `User::TimerExpired` (0x845090). O ramo em 0x846145 testa se a
sessão está conectada (`User+0x2950`) e a criatura está ativa
(`[User+0x588]+0x50`). O contador em `User+0xc94` começa em zero
(0x518e07). Em 0x846164–0x8461ab, o timer primeiro compara com 200.
Abaixo do limite, incrementa. Ao atingir o limite, zera e chama
`CDB::SendSaveCharacterInfo` em 0x84618a. São 201 ticks por gravação.

`CConfig::Load` grava 666 ms em 0xc6b5a0 (0x4cd1b0). A entrada da criatura
(0x519214–0x519258) agenda o primeiro tick com 666 ms mais
`rand() % 666 + 1` ms. `CCreature::TimerExpired` 0x50d680 rearma o tick
normal em 0x5116bb–0x5116c7. A ficha é gravada a cada 133.866 segundos, com
o deslocamento inicial de 1 a 666 ms por personagem.

No Aden, o timer começa após `EnterWorld` e termina com a sessão. Ele reutiliza
o emissor 0x08 e roda no mesmo loop do cliente. O loop mantém a leitura parcial
do pacote e seu timeout durante as gravações. Repetir `EnterWorld` mantém o
prazo já agendado.

O ramo oficial também chama `SaveSkillUsedTime` (0x4f19c0),
`SaveInfectedSkills` (0x842f60) e `CheckSocailityFaint` (0x831e20).
O segundo contador, em 0x8461b2–0x8461ea, dispara `SendSaveItemInfo`
(0x539760) e `RequestLogCharInfo` (0x5243c0) após 1.001 ticks.
Essas rotinas seguem pendentes no porte.

## O que ficou de fora, declarado

- A alocação de dano de jogadores e criaturas controladas em CP continua
  pendente em `CCreature::GotDamageBy` 0x513970. NPC sem mestre reduz HP diretamente. O carregamento e a gravação preservam
  CP e CP máximo, conforme os campos 80 e 81 da resposta 0x32 do CacheD.
- O Aden carrega `subjob_id` e `subjob0..3_class` do 0x32 do CacheD
  e conserva esses campos no 0x08 de save. O fluxo de troca durante o
  jogo continua em `CDB::RequestChangeSubJob` 0x533de0.
- O estado de equipamento atualizado por 0x10, 0x11 e 0x14 segue nas 16 colunas do save. A projeção dos slots compostos está em [equipamento.md](equipamento.md).
