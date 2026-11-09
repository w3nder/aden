# Formato dos arquivos de `Script/` — levantado do dado oficial C4

Fonte: `../C4L2OFF/Script/`, distribuição C4 de 2016-2018. Tudo aqui foi descoberto fazendo o
leitor falhar contra o arquivo **inteiro** e olhando a linha crua que falhou — não é especulação.
O leitor é `crates/aden-script`; os testes em `crates/aden-script/tests/c4_script.rs` provam cada
item desta página sobre todos os registros.

## Codificação

UTF-16LE com BOM `FF FE`, linhas em CRLF. Toda linha pode terminar com TABs de enchimento.

## Léxico

| Elemento | Forma | Nota |
|---|---|---|
| Separador de token | TAB | o separador oficial |
| Separador alternativo | espaços | aparece em registros **editados à mão** pelos admins desta distribuição (ex.: `npcdata.txt:6345`, o NPC de CTF `ctf_flag_b`). A linha 6344, oficial, usa TAB |
| Campo | `chave=valor` ou `chave = valor` | `skilldata.txt` e `skillacquire.txt` usam a forma com espaços em volta do `=` |
| Lista | `{a;b;c}` | aninha: `{{p_defence_attribute;attr_hold;-60};{...}}`. `{}` é lista vazia |
| Símbolo | `[nome]` | resolve pelos `*_pch.txt` |
| Referência | `@nome` | ex.: `skill_list={@s_race_fairy}` |
| Comentário de bloco | `/* ... */` | no meio da linha; `skilldata` põe o nome coreano da skill assim |
| Comentário de linha | `//` | no começo **ou no fim** da linha, inclusive depois do `_end` (ex.: `vehicledata.txt:42`) |

O `;` só separa no nível 0 de aninhamento. Os delimitadores `{}` e `[]` contam profundidade juntos.

## Registros

Um registro é `<tipo>_begin` … `<tipo>_end`, e tem três formas:

1. **Uma linha.** O caso comum: `npc_begin … npc_end` numa linha.
2. **Bloco com filhos.** `<tipo>_begin` abre, linhas seguintes são registros completos, e um
   `<tipo>_end` sozinho fecha. `npcpos.txt`: `npcmaker_begin` com `npc_begin…npc_end` dentro.
3. **Continuação de linha.** Os campos vêm em linhas próprias, sem repetir o `_begin`.
   `petdata.txt` faz isso.

Posicionais aparecem **antes e depois** dos campos: em `npcpos.txt`, `domain_begin [nome]
domain_id=1 {{…}}` tem a lista de vértices depois do campo.

### Um arquivo tem mais de um tipo de registro

Nunca assuma um tipo por arquivo. Medido:

| Arquivo | Registros | Tipos |
|---|---|---|
| `npcdata.txt` | 6.348 | `npc` |
| `skilldata.txt` | 24.817 | `skill` |
| `Itemdata.txt` | 7.972 | `item` 7.905, `set` 67 |
| `npcpos.txt` | 43.034 | `territory` 8.302, `npcmaker` 4.495, `npcmaker_ex` 4.409, `npc` 14.439, `npc_ex` 11.297, `domain` 92 |
| `skillacquire.txt` | 13.717 | 89 classes + `fishing`, com 13.627 `skill` filhos |
| `skillenchantdata.txt` | 13.200 | `enchant_skill` |
| `petdata.txt` | 984 | `stat` 972, `pet_stat` 12 |
| `recipe.txt` | 782 | `recipe` |
| `doordata.txt` | 321 | `door` 235, `signboard` 44, `controltower` 35, `chair` 7 |
| `areadata.txt` | 1.034 | `area` 1.030, `default_setting` 4 |
| `fishingdata.txt` | 258 | `fish` 189, `fishing_place` 35, `lure` 17, `fishingmonster` 8, `fishingrod` 6, `distribution` 3 |
| `Dyedata.txt` | 180 | `dye` |
| `vehicledata.txt` | 159 | `station` 144, `action` 7, `route` 4, `vehicle` 4 |
| `multisell.txt` | 106 | `MultiSell` (único com maiúscula) |
| `decodata.txt` | 84 | `deco` |
| `categorydata.txt` | 48 | `category_define` |
| `castledata.txt` | 40 | `agit` 30, `castle` 8, `castle_common` 1, `castle_siege_music` 1 |
| `monrace.txt` | 33 | `mon` 24, `track` 8, `race` 1 |
| `manordata.txt` | 7 | `manor` |

### Diretivas

`skillacquire.txt` tem blocos por classe (`fighter_begin` … `fighter_end`) e a diretiva
`include_<classe>` numa linha sozinha dentro do bloco — **herança de árvore de skill entre
classes**. 80 das 90 classes usam. `warrior_begin` começa com `include_fighter`.

## Os `*_pch.txt`

Tabela de símbolo `nome → id`, em três formas:

| Forma | Arquivos | Exemplo |
|---|---|---|
| `[nome] = id` | `npc_pch`, `item_pch`, `skill_pch`, `category_pch`, `fishing_pch` | `[gremlin] = 1000001` |
| `[nome]<TAB>id` | `quest_pch` | `[gourd_event]	997` |
| `[nome] = 0xHEX` | `manual_pch` (da linha 386) | `0x00000001` |

Contagem: `npc_pch` 6.335, `item_pch` 7.885, `skill_pch` 24.800, `quest_pch` 305,
`category_pch` 48, `fishing_pch` 13.

### `nome → id` não é único

39 anomalias no dado oficial. Quase todas em nomes com prefixo `__`, que parecem ser
preenchimento para entradas sem nome: `__aden_default_teleporte` repete 13 vezes no `npc_pch`
com ids diferentes; `__golden_coda_seed_5` repete 18 vezes no `item_pch`. **A direção confiável é
`id → nome`.** Para `nome → id`, o leitor guarda a última ocorrência e registra a anomalia.

### Corrupção real no dado oficial

`skill_pch.txt:1161` e `:1162` são `[s_quick = 43265` e `[s_quick = 43266` — nome truncado, sem
`]` de fechamento, e o mesmo nome para dois ids. O servidor original tolera isso, então o leitor
também tolera, mas **registra como anomalia** em vez de engolir em silêncio.

## Os que não são `pch` apesar do nome

| Arquivo | Formato | Medido |
|---|---|---|
| `skill_pch2.txt` | 12 inteiros por linha + sentinela `-12345` | 24.791 linhas. **Colunas resolvidas no `L2NPC.exe`** — ver abaixo |
| `quest_pch2.txt` | `id n v1 … vn`, largura variável, `n` conferido | 286 linhas |
| `npc_pch2.txt`, `item_pch2.txt`, `skill_pch3.txt` | 2 bytes — só o BOM | vazios nesta distribuição |
| `petitioncategory.txt` | 0 bytes | vazio |

## `skill_pch2.txt`: as colunas, resolvidas no binário

Quem lê o arquivo é o **`L2NPC.exe`**, não o `L2Server`. A função é
`void CPrecompiledHeaderDB::Load(const WCHAR* pszBaseDir, FILE *fErrorOut)` em **`0x5b2ac0`**
(string da assinatura em `0x6dcad0`; o `lea` do nome do arquivo em `0x5b30ca` → `0x6dcc98`).

O bloco em `0x5b3170`–`0x5b3236` faz **12 chamadas** ao leitor de inteiro `0x607c00`, guarda em
`edi, ebx, esi, ebp, r12d, r13d, r14d, r15d, [rsp+0x80], [rsp+0x88], [rsp+0x84], [rsp+0x20]`, e
compara a 13ª leitura com `0xffffcfc7` = **-12345**, a sentinela. `test edi, edi; je` pula a linha
cuja primeira coluna é 0 — é a linha do `s_skill_zero`.

Cada coluna vai para um `std::map` próprio, keyed pelo id da skill. Os mapas ficam em passo de
`0x38` a partir de `0x9bfc2a0` (doze deles), e cada acessor lê um:

| Acessor em `L2NPC.exe` | Endereço | Mapa |
|---|---|---|
| `Skill_GetTargetType(int nSkillNameID)` | `0x5b49c0` | `0x9bfc380` |
| `Skill_GetEffectPoint(int nSkillNameID)` | `0x5b4d00` | `0x9bfc3b8` |
| `Skill_GetAttribute(int nSkillNameID)` | `0x5b5040` | `0x9bfc3f0` |
| `Skill_GetAbnormalType(int nSkillNameID)` | `0x5b53b0` | `0x9bfc428` |
| `Skill_GetAbnormalLevel(int nSkillNameID)` | `0x5b5720` | `0x9bfc460` |
| `Skill_GetReuseDelay(int nSkillNameID)` | `0x5b5a90` | `0x9bfc498` |
| `Skill_GetHitCoolTime(int nSkillNameID)` | `0x5b5d50` | `0x9bfc4d0` |
| `Skill_GetIsMagic(int nSkillNameID)` | `0x5b6010` | `0x9bfc508` |

### Conferido sobre o dado inteiro

Cruzando as 24.767 skills que têm par entre `skill_pch` → `skill_pch2` → `skilldata`:

| Coluna | Campo | Acerto |
|---|---|---|
| `c0` | id da skill (`skill_pch`) | chave dos doze mapas |
| `c5` | `effect_point` | **24.760 / 24.767 = 100,0%** |
| `c11` | `is_magic` | **24.766 / 24.767 = 100,0%** |

As 7 + 1 divergências são **defasagem de arquivo**, não erro de leitura: o `skill_pch2.txt` é de
2016-11-15 e o `skilldata.txt` de 2016-11-27 — o cache pré-compilado não foi regerado depois da
última edição dos admins. Exemplos: `s_anchor_chance_30` (`pch2`=-655, `skilldata`=-999),
`s_super_haste2` (`pch2`=0, `skilldata`=1).

Hipóteses **descartadas** por medição, não por opinião: `c10`/`c9` = `reuse_delay` (24% e 16%) e
`c3`/`c4` = `magic_level` (0,6%). Os valores dessas colunas são derivados, não o campo cru do
`skilldata` — `s_power_strike11` tem `reuse_delay=13` no `skilldata` e `c10=12` no `pch2`.

**Próximo passo para fechar as 9 restantes:** ler o corpo inteiro de cada um dos 8 acessores
(`0x5b49c0` em diante) para pegar o mapa exato que cada um consulta, em vez da correlação por
referência mais próxima usada aqui, e conferir cada um sobre as 24.767 linhas como acima. É
mecânico: o binário tem a resposta.

## O que falta levantar (com o alvo nomeado)

Nada aqui é "em aberto": cada item tem o binário e a função onde se resolve.

| Item | Onde se resolve |
|---|---|
| 9 colunas restantes do `skill_pch2` | corpo dos 8 `CPrecompiledHeaderDB::Skill_Get*` no `L2NPC.exe` |
| `PC_parameter.txt` (comentários em CP949 dentro do UTF-16) | decodificação local + o leitor no `L2Server.exe` |
| `fstring.txt`, `setting.txt`, `eventdata.ini`, `BuilderCmdAlias.txt`, `SetEffects.txt`, `watch_list.txt` | `grep` do nome do arquivo nos `.tsv` de símbolos → `xref` → `fn` |
| Semântica de cada campo dos registros | os `Get*` nomeados do `L2Server.exe` (4.938 funções) |
