# Instruções para agentes

Leia, nesta ordem:

1. `README.md` — o que é, autoridade das fontes, arquitetura.
2. `docs/plano.md` — **documento de retomada**: material disponível, fases, e o próximo passo.
3. A evidência da área em que vai mexer, em `docs/evidence/`.

## Regras de codigo (nao negociaveis)

1. **Rust em ingles.** Identificador, string de log, mensagem de erro, nome de teste, mensagem de
   assert: tudo em ingles. Portugues vive em `docs/`, em commit e na conversa — nunca em `.rs`.
2. **Zero comentario em `.rs`.** Nem `//`, nem `///`, nem `//!`. A evidencia de onde cada campo
   saiu vai para `docs/evidence/`, com endereco. Se o codigo precisa de comentario para ser
   entendido, o nome esta errado.
3. **Credencial so pelo ambiente.** Nunca no repo, nunca na linha de comando, nunca em log.
4. Depois de qualquer mudanca: `cargo fmt --all`, `cargo clippy --workspace --all-targets` sem
   nenhum aviso, e a suite inteira verde.

Varredura rapida antes de commitar:

```sh
grep -rn "//" --include="*.rs" crates apps | grep -v 'starts_with("//")' | grep -v '://'
```

## Regra número um: porte real, nada inventado

Ordem de autoridade, sem exceção:

1. **Para pacote que o servidor EMITE, manda o emissor do servidor.** O cliente só diz o que ele
   *tolera* ler, e os leitores do C4 aceitam corpo curto — então usar o cliente como fonte do
   layout de emissão deixa passar erro. Isso já custou três: `LoginOk` de 49 bytes quando o C4
   manda 37, entrada de `ServerList` de 21 bytes quando o `Frame3` tem 20, e deslocamento de
   tamanho 0 quando o `PacketSizeType` da config é 3.
2. **Cliente C4 656** (`engine.dll`) — o contrato de fio do que o servidor **recebe**, e
   conferência cruzada do resto.
3. **Binários oficiais C4** (`../C4L2OFF/`) — o comportamento. Cita endereço em `docs/evidence/`.
   Comece sempre por `docs/evidence/symbols/<binario>.tsv` e por
   `scripts/pe_probe.py --bin X string/xref/fn`. `L2AuthD.pdb` e `NPCExt.pdb` são PDBs reais.
4. **Dado oficial C4** (`../C4L2OFF/Script/`, `ai.obj`, `dbscriptsSQL/`) — lido como é.
5. **`../L2OFF162`** (fonte C++ oficial, Interlude) — mapa de arquitetura e nomes de função.

Oráculos, nunca verdade: L2J e forks, l2cpp, l2auth, NodeL2, `C4Extender`/`ExtC4.dll`.

- Nada de correção por sintoma: porte a função inteira, com todos os ramos.
- **Nada fica em aberto.** Os binários carregam a própria tabela de símbolos: 7.162 funções com
  assinatura C++ (`docs/evidence/symbols/*.tsv`, geradas por `scripts/symbols.py`), mais o PDB
  original do `L2AuthD`. Toda dúvida tem endereço. Um item não lido ainda se registra com **o
  binário e a função onde a resposta está** — nunca como "não se sabe", nunca como pendência sem
  alvo.
- Hipótese sobre o dado se **mede sobre o dado inteiro**, não se opina. Ex.: `c5 == effect_point`
  = 100,0% em 24.767 skills; `c10 == reuse_delay` = 24%, descartada.
- Anomalia no dado oficial (há várias) se **tolera e registra**, nunca se engole em silêncio.
- Divergência entre dois arquivos oficiais pode ser **defasagem de build** (o `skill_pch2.txt` é
  11 dias mais velho que o `skilldata.txt`). Confira a data antes de culpar o leitor.

## O contrato com o L2OFF

**Comportamento visível ao cliente: idêntico.** Pacote, ordem, timing, fórmula, mensagem de
sistema. **Encanação: moderna e portátil.** tokio no lugar do IOCP, PostgreSQL no lugar do MSSQL,
TOML no lugar do `.ini`, macOS/Linux/Windows nativo. O `ai.obj` e os `Script/*.txt` oficiais são
lidos como são — a AI e o mundo não se reescrevem.

Onde a plataforma puder mudar comportamento (ordem de `std::map`, arredondamento de float,
encoding, fuso), vale o original, e isso vira teste.

## Estilo e verificação

- Rust estável 1.95, edição 2024.
- **Código Rust em inglês**: identificador, nome de teste e mensagem de erro. Português fica na
  documentação, nos commits e na conversa.
- **Código sem comentários** — o que precisa de explicação vai para `docs/evidence/`.
- Sem `unsafe`; `unwrap()`/`expect()` só em testes; **sem warnings**
  (`cargo clippy -j2 --workspace --all-targets`).
- Testes que leem o dado oficial são `#[ignore]` e rodam com:
  `ADEN_SERVER_DIR=/Users/wender/projetos/lineage2/C4L2OFF cargo test --release -- --ignored`
- Cada entrega fecha com teste sobre o **dado inteiro**: todos os registros, todos os opcodes,
  todas as classes. Campo ou formato novo = falha, não aviso.
- Commits **em português**, sem trailer de coautoria. Não faça `push` sem pedido.

---

# Memória de sessão — porte do servidor de jogo (até 2026-11-26)

## Antes de qualquer coisa: o que já existe e eu redescobri do zero

`docs/evidence/symbols/L2Server.tsv` já tinha **4939 funções com assinatura C++** (e
`Cached.tsv` 1461, `L2NPC.tsv` 1383), geradas por `scripts/symbols.py`. A regra acima
manda começar por ali. Eu não li este arquivo numa sessão inteira e reinventei a mesma
coisa em `scripts/l2_symbols.py` (4996 funções, tiradas das strings de guarda do
`L2_GUARD`). **Leia o `.tsv` antes de escrever ferramenta nova.**

## O que o `.pdata` resolve, e por que importa

`L2Server.exe` tem `.pdata` com **26.069 `RUNTIME_FUNCTION`**: início e fim exatos de cada
função. Ferramenta: `scripts/l2_funcs.py`.

Isso acaba com o erro que mais custou nesta sessão: **nunca desmonte a partir de
`endereço - N`**. x86 tem instrução de tamanho variável, então um ponto de partida
arbitrário cai no meio de uma e o decodificador dessincroniza em silêncio. Já aconteceu
três vezes:

1. o `l2_field.py` original reiniciava a cada 0x400 e perdia instruções — não achava nem
   o `UserInfo` lendo P.Atk;
2. o `l2_sysmsg.py` na primeira versão olhava `site - 0x40` e **escondia 163 envios e 54
   ids** (952→1115, 474→528);
3. leituras manuais que voltaram `popfq` e `loopne` como se fossem código.

Com o `.tsv` dando o nome e o `.pdata` dando os limites, dá para ler a classe inteira.

## Ferramentas desta sessão

| script | o que faz |
|---|---|
| `l2_funcs.py` | limites exatos por `.pdata`, `owner()`, `body()`, `xrefs()`, `find_string()` |
| `l2_bulk.py` | dump de várias funções com o boilerplate de `L2_GUARD` e de lock filtrado; `--grep` por assinatura |
| `l2_sysmsg.py` | tabela de SystemMessage: **1115 envios pelos helpers + 384 inline, 528 ids**, cada um com a função de origem. Saída em `docs/evidence/l2server/systemmsg.txt` |
| `l2_symbols.py` | duplica `symbols.py`; só use se precisar da varredura por string de guarda |

O `l2_formula.py` (tradução simbólica SSE→Rust) é o que dá **volume com fidelidade**: as
fórmulas de `i_heal`, `i_hp_per_max`, `ValidateBaseHP/MP/CP` e `ValidateMAttack` saíram
dele, não de leitura à mão. Ele é de ponto flutuante: função inteira (`ValidateOrgMAttack`,
`IsShieldDefend`) ele não resolve, e aí é `l2_bulk.py`.

## Método que funciona

1. Ache a função pelo **nome** no `.tsv`, pelo **offset de campo** (`l2_field.py`) ou pela
   **constante** (`l2_const.py`).
2. Leia com `l2_bulk.py`; tente `l2_formula.py` primeiro se for aritmética.
3. Valide **sobre o dado inteiro**: 6724 alturas de spawn, 180 arquivos de geodata, 2701
   razões de npcdata, 24.808 skills, 13.627 entradas de skillacquire.
4. Lacuna fica declarada **com o endereço onde está a resposta**.

## Estado do porte

Medido contra o inventário nomeado: **218 de 4996 funções (4,4%)**, e a maior parte desses
218 são endereços que o gerador de pacotes citou em comentário, não comportamento. O
número é ruim e é o número certo.

Funciona ponta a ponta: login → lista/criação/seleção de personagem → entrar no mundo →
inventário → NPCs visíveis → alvo → movimento com geodata e pathfinding → combate corpo a
corpo → morte, corpo, respawn → drop no chão → XP e nível → diálogo de NPC pela VM do NASC
→ chat → **item empilhando** → **save em mudança de nível e logout** → **skills no Alt+T
por `auto_get`** → **cast com MP, dano mágico e crítico** → **buff com duração e ícone** →
**mob reagindo e batendo de volta**.

### Endereços que viraram código

| subsistema | funções |
|---|---|
| atributos | `ValidatePAttack` 0x4dcc20, `ValidateMAttack` 0x4e7cb0, `ValidateCriticalProb` 0x4dc130 (teto 50), `ValidateOrgPAttack` 0x4dc2e0 e `ValidateOrgMAttack` 0x4dc640 (caem no base da classe quando a arma dá zero), `ValidateBaseHP/MP/CP` 0x4db600/0x4db850/0x4dba50, `ValidateHP/MP/CPRegen` 0x4dbd90/0x4dbf60/0x4dbbd0, `ValidateSpeed` 0x4e4340 |
| alcance e movimento | `CheckAttackable` 0x6960d0, `DecideDistance` 0x6aaa60, `CalcMidDest` 0x69ec00 |
| persistência | `CDB::SendSaveCharacterInfo` 0x53a250 (opcode 0x08, 47 campos), `RequestChangeItemData` 0x31, `CDB::SendAcquiredSkill` 0x520a60 (0x27, `cdddd`) |
| item | `CInventory::CreateOrAddItem` 0x61c6d0, `GetAdenaAmount` 0x6130f0, `GetAdenaDBID` 0x613580 |
| skill | handler de `RequestMagicSkillUse` 0x87aee0 (`ddc`), `CSkillEffect_i_m_attack::Instant` 0x7a8c20, `i_heal` 0x7a7f70, `i_hp`/`i_mp` 0x7aa770/0x7aaa80, `i_hp_per_max`/`i_mp_per_max` 0x7ab970/0x7abb80, `GetAttributeBonus` 0x4e01f0 |
| buff | os 60 `CSkillEffect_p_*::Pump` (mapa em `docs/evidence/l2server/pump-offsets.md`), `User::SendAbnormalStatusInfo` 0x827c20 (0x7f, `chb`, registro `dhd`, máx 20) |
| concessão de skill | `CCreature::EnterWorld` 0x518910 (laço de `auto_get` em 0x518e4e) e `CCreature::LevelUp` 0x515a10 |
| mensagem | `SendSystemMessage` 0x410920 (`cdd`), `_d` 0x423fb0 (`cdddd`), `_S` 0x439950 (`cdddS`) |

### Fatos do formato que não são óbvios

- **SystemMessage**: campo 3 é a **contagem de parâmetros**, e cada parâmetro leva um dword
  de tipo antes do valor — `0` texto, `1` número, `2` id de NPC. Mandar mensagem com
  parâmetro e contagem zero **não renderiza nada**.
- **Efeito `i_*` vs `p_*`**: `{i_m_attack;12}` tem o valor no argumento 0, mas
  `{p_physical_attack;{all};8;per}` tem um **escopo antes** — valor é o 1, tipo é o 2. Usar
  `number(0)` num `p_*` lê `"all"` e devolve zero.
- **`Pump`**: `per` multiplica o lado `per` do par por `(valor+100)/100`; `diff` soma no
  lado `diff`. Os 60 efeitos são a mesma função apontada para pares diferentes.
- **`consume_type`**: `asset` e `stackable` empilham; `normal` e `charge` criam slot novo.
  Adena é `asset`. O comentário do fonte C1 que diz "Charge = adena" **está errado** — o
  arquivo de dados decide.
- **`abnormal_time`** está em segundos (1200 = os 20 min clássicos). **`skill_hit_time`**
  também em segundos (tem 0.83, 1.08, 2.5; máximo 300). `USE_SPEED_UNIT` (333) **não**
  entra no tempo de cast: seus cinco usos são `ValidatePUseSpeed` e os pacotes de info, ou
  seja 333 é a unidade de fio da velocidade.
- **`auto_get` não é gravado no banco.** É estado derivado, recalculado no `EnterWorld` e no
  `LevelUp`. `user_skill` vazio é legítimo.
- **`SkillAcquire.txt`** tem 80 diretivas `include_<classe>`: é a cadeia de classes.
  `archmage` tem 5 entradas próprias e chega a 69 skills no nível 80 pela herança. O nome
  da seção vira id pelo `manual_pch.txt`, que também dá os ids de atributo
  (`attr_wind = 11`). Duas seções divergem na grafia: `assasin`→`assassin`,
  `plain_walker`→`plains_walker`.
- **NASC não manda atacar.** Empilha desejo: `AddAttackDesire(myself, alvo, flag, valor)`,
  valor 2000 no caso comum, e a fila escolhe o maior. O `ai.obj` tem **63 eventos em 5518
  handlers**; os de combate são `ATTACKED` 570, `SEE_CREATURE` 192, `MY_DYING` 1319,
  `CLAN_ATTACKED` 146, `CREATED` 471.

### Erros que custaram, para não repetir

- **Substituir onde o oficial cai para o base.** `ValidateOrgMAttack` grava o M.Atk da arma
  e, se der zero, usa o parâmetro da classe. Arma de mago tem dano mágico zero, então sem
  isso o M.Atk de mago desaba. O mesmo trecho já existia para P.Atk — o defeito era não ter
  copiado.
- **`saturating_add` onde o oficial recusa.** `CreateOrAddItem` compara a soma contra
  `0x7fffffff` e **recusa**, logando `"item amount is invalid"`.
- **Inventar física.** Passo de perseguição, fórmula de alcance e Z de mob roaming foram
  inventados e tiveram de ser arrancados. Sintoma não se conserta por exceção: porta a
  função.
- **`run.sh` escrevendo segredo em arquivo rastreado.** Ele reescrevia a URL do banco
  dentro de `apps/*/\*.toml` a cada start, e por isso a credencial ficou em 53 commits.
  Agora vai por `ADEN_DB_URL` e `ADEN_SCRIPT_DIR`. **Nunca faça o script de start editar
  arquivo versionado.**
- **Reiniciar o servidor sem avisar** parece queda para quem está testando. Avise antes.
- O teste pode estar errado em vez da fórmula: a correção de `i_heal` com power 1 e M.Atk 0
  dá 6.635, não zero. Eu havia chutado a expectativa.

### Lacunas declaradas, com onde está a resposta

- CP e CP máximo são carregados e gravados. Golpe de NPC sem mestre reduz HP diretamente.
  Os ramos de atacante jogador ou controlado seguem em `CCreature::GotDamageBy` 0x513970.
- O ciclo carregar, salvar e consultar atalhos preserva a subclasse ativa e as quatro classes
  persistidas. A troca em jogo segue pendente em `CDB::RequestChangeSubJob` 0x533de0.
- Equipamento não altera estado do lado servidor; o save devolve o que veio do banco.
- Reutilização de skill bloqueia recast e prazos de skills aprendidas passam pelo CacheD.
  Os fatores de `p_reuse_delay` já se aplicam ao próprio jogador. Exceções da ação e
  efeitos em outros alvos continuam em `CSkillAction2::OnStart` 0x6b28f0.
- Testes de resistência de skill (as duas virtuais com 95.0, −130.0, −100.0 e 7.0 em
  0x7a9117..0x7a91b9) não portados: todo cast conta como sem resistência.
- Gravação periódica da ficha portada. Rotinas auxiliares e segundo contador ainda pendentes
  em `User::TimerExpired` 0x84618f–0x8461ea. Ver `docs/evidence/l2server/save-e-empilhamento.md`.
- `CInventory`: falta `ValidateCarringWeight` 0x616ed0 (peso), `CheckAddable` 0x617520 e
  0x618830 e `CheckAddableMulti` 0x619800 (limite de slot), `UseArrow` 0x61ae50,
  `UseLure` 0x61b230.
- Divisão do tempo de cast pela Casting Spd é inferência: a instrução não foi lida.

### Fonte que NÃO serve

`../fermata-re` **não é emulador de Interlude**. É app nativo arm64 em Rust e é **cliente**
do servidor próprio deles ("Survivors of Lineage"), com protocolo próprio
(`game-protocol/src/achievements.rs`), sem símbolos, 300 de 88.035 funções identificadas só
por string de `panic!`. Não tem lógica de servidor nenhuma — nem atributo, nem efeito de
skill, nem drop, nem desejo de AI. O próprio `fermata-re/README.md` o classifica como
"oráculo, não fonte de verdade".

## Dívida de estilo aberta (criada por mim, contra as regras acima)

- **256 linhas de comentário em `.rs`**, sendo 159 nos arquivos desta sessão
  (`magic.rs` 87, `buff.rs` 45, `skillacquire.rs` 16, `skilldata.rs` 11). A regra é zero: a
  evidência com endereço pertence a `docs/evidence/`, e ela já está lá
  (`skills.md`, `pump-offsets.md`, `save-e-empilhamento.md`). Os comentários são duplicação
  e precisam sair.
- **43 commits com trailer de coautoria**, contra a regra "commits em português, sem trailer
  de coautoria".

## Repositório

`https://github.com/w3nder/aden`, **privado**. Contém engenharia reversa de binário
proprietário, então a visibilidade não muda sem decisão do dono. A senha antiga do Postgres
está no histórico dos 53 primeiros commits: a decisão tomada foi trocar a senha do banco em
vez de reescrever o histórico.
