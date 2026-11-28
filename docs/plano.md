# Plano — servidor C4 656 em Rust

Documento de retomada. Cada fase tem: fonte de verdade, entrega, e **como se prova que está certo**.
Nenhuma fase fecha com "parece funcionar".

A [auditoria de 26/11/2026](estado-do-porte.md) atualiza o inventário de lacunas
a partir dos decompilados e do despacho Rust. As fases abaixo preservam o plano
e o histórico de implementação.

## Material disponível (conferido em 2026-11-08)

### Binários oficiais C4 — `../C4L2OFF/`

| Arquivo | Tipo | Nota |
|---|---|---|
| `C4_L2Server/L2Server.exe` | PE32+ x86-64, 9.5M, 2018 | servidor de mundo. **Build x64 recompilado pela cena**, não o 32-bit original de 2007 — lógica C4 oficial com patches de terceiros. Tratar divergências com cuidado. |
| `C4_L2AuthD/L2AuthD.exe` + `L2AuthD.pdb` | PE32, 475k + PDB 607k, 2007 | **PDB original de build da NCSoft** — símbolos C++ reais (`CIOObject`, `CIOBuffer`, `CIPSessionDB`, `WantedSocket.obj`). Maior ativo do pacote. |
| `C4_L2CacheD/Cached.exe` | PE32, 1.5M | cache de banco |
| `C4_NpcExt/L2NPC.exe` + `NPCExt.dll`/`NPCExt.pdb` | PE32+ x64, 4.1M + PDB 970k | AI de NPC; o PDB é do `NPCExt` (extender), não do `L2NPC` original |
| `C4_L2logD/L2LogD.exe` + `*.fmt` | PE32, 221k | log; `log_data.fmt`/`chat_data.fmt` dão o formato dos registros |
| `C4_L2Comm/L2Comm.exe` | PE32, 401k | comunicação entre servidores |
| `C4_L2Server/ExtC4.dll` | PE32+ x64, 719k, 2018 | extender da cena. **Mapa de offsets e structs**, não fonte |
| `C4_L2Server/AmpeDx64.dll`, `ggauth.dll` | — | anti-cheat (AmpeD/GameGuard). Fora de escopo |

### Dados oficiais C4 — `../C4L2OFF/Script/` (231 MB, UTF-16LE, registros `*_begin`/`*_end` separados por TAB)

| Arquivo | MB | Conteúdo |
|---|---|---|
| `ai.obj` | 144 | **IR NASC compilado, em TEXTO UTF-16** — 4.575.079 linhas. `class`/`handler <id> <n>`/`parameter_define_*`/`variable_*`. Cabeçalho: `SharedFactoryVersion 427`, `NPCHVersion 408`, `NASCVersion 235`, `NPCEventHVersion 125`. A AI de todo NPC, diálogo e quest do C4 |
| `skilldata.txt` | 28 | skills: `operate_type`, `effect={{i_mp;500;diff}}`, `is_magic`, `magic_level`… |
| `Itemdata.txt` | 20 | itens |
| `npcdata.txt` | 17 | NPCs: stats, `npc_ai={...}`, `skill_list`, `clan`, `agro_range`, `collision_*` |
| `npcpos.txt` | 11 | spawns do mundo |
| `skillenchantdata.txt` | 5.4 | enchant de skill |
| `skillacquire.txt` | 3.7 | árvore de aprendizado |
| `skill_pch.txt`, `skill_pch2.txt`, `npc_pch.txt`, `item_pch.txt`, `quest_pch*.txt` | 4.7 | tabelas de símbolo `[nome] = id` que resolvem os nomes usados nos outros arquivos e no `ai.obj` |
| `PC_parameter.txt` | 0.8 | parâmetros e fórmulas de personagem por classe/sexo/raça (comentários em coreano) |
| `multisell`, `recipe`, `areadata`, `castledata`, `doordata`, `petdata`, `fishingdata`, `manordata`, `monrace`, `Dyedata`, `vehicledata`, `categorydata`, `decodata`, `SetEffects`, `setting`, `fstring` | 2.5 | o resto do mundo |

`../C4L2OFF/CachedScript/` traz as versões que o `CacheD` lê (`itemcache.txt`, `npccache-e.txt`,
`*name-e.txt`, `questcomp-e.txt`).

### Schema oficial — `../C4L2OFF/dbscriptsSQL/` (MSSQL)

`0_create-db`, `1_lin2clancomm`, `2_lin2comm`, `3_lin2db`, `4_lin2world`, `5_lin2log`,
`6_lin2report`, `7_lin2user`. É o modelo de dados que o `CacheD` e o `L2Server` esperam.

### Outros

`GeoData.rar` (177M), `patchC4.rar` (61M, patch de cliente), `html/` (diálogos), `Painel/`,
`Comandos Principais.txt`, `fixeds.txt`.

### Já pronto em Rust — `../killer-web/crates/`

O cliente C4 do mesmo dono já tem o protocolo 656 extraído do `engine.dll`. O servidor é o
**espelho** disso. Não se copia o repo; se reusa a **evidência**, e os dois ficam conferidos
contra a mesma DLL.

- `l2-net/src/game/packet_table.rs` — 255 opcodes servidor→cliente **com format string de campo**,
  da tabela do `engine.dll` (`FUN_10771540`). Especificação pronta dos *writers* do servidor.
- `l2-net/` — 14.5k linhas, 412 formatos reais, auditados por `scripts/packet_audit.py`.
- `l2-crypto/`, `l2-net/src/login/cipher.rs`, `l2-net/src/game/crypt.rs` — Blowfish e XOR C4.
- `l2-dat/` — tabelas `.dat` do cliente C4 já parseadas.
- `docs/evidence/ui/packet-formats.txt`, `engine-packet-table.txt` — a evidência.

## Fases

### F0 — Evidência (atual)

1. ~~Sonda dos PEs.~~ **Feito.** `scripts/pe_probe.py` (`string`/`xref`/`disasm`/`fn` com limites
   exatos pelo `.pdata`), x86 e x64, nos 8 binários.
2. ~~Tabela de símbolos.~~ **Feito.** `scripts/symbols.py` extrai **7.162 funções nomeadas** das
   assinaturas que os binários carregam embutidas (`docs/evidence/symbols/*.tsv`). Mais os PDBs de
   build originais do `L2AuthD` e do `NPCExt`.
3. ~~Lote do Ghidra.~~ **Feito.** `scripts/ghidra/run.sh` importa, aplica nome qualificado +
   protótipo + `__thiscall` + plate comment, e decompila por alvo em
   `docs/evidence/decompiled/<Bin>/` com `INDEX.md`. Retomável. Alvos divididos por fase em
   `scripts/ghidra/jobs/`. Ver [`docs/evidence/symbols.md`](evidence/symbols.md).
   **Próximo passo:** rodar `L2Server-creature`, `L2Server-db`, `L2Server-social` e `L2NPC-npc`.
4. Portar `scripts/packet_audit.py` para auditar os writers deste repo contra o `engine.dll`.
5. Fechar as 9 colunas restantes do `skill_pch2` com o decompilado dos 8
   `CPrecompiledHeaderDB::Skill_Get*` (o alvo já está em `jobs/L2NPC.txt`).

### F1 — Dados

1. ~~`aden-script`: leitor dos `.txt` UTF-16.~~ **Feito.** Lê inteiros os 19 arquivos de registro
   (`npcdata` 6.348, `skilldata` 24.817, `Itemdata` 7.905+67, `npcpos` 43.034, `skillacquire`
   13.717, e mais 14), os 6 `*_pch.txt` e as 2 tabelas de inteiros. Sintaxe levantada em
   [`docs/evidence/script-formats.md`](evidence/script-formats.md); 10 testes sobre o dado inteiro.
   **Próximo passo:** `fstring.txt`, `setting.txt`, `PC_parameter.txt` (precisa decodificar o
   coreano CP949 dentro do UTF-16) e `CachedScript/`. Depois, tipar os registros por domínio
   (`Npc`, `Skill`, `Item`, `Spawn`) com a semântica vinda do `L2Server.exe`.
2. ~~`aden-db`: tradução dos `dbscriptsSQL/*.sql` de MSSQL para PostgreSQL.~~ **Feito para o DDL.**
   `scripts/sql_port.py` gera, `scripts/db_apply.sh` aplica, `scripts/db_check.py` confere:
   **208/208 tabelas, 1.705/1.705 colunas** em nome, ordem e tipo, 80 constraints, 163 índices,
   **zero divergências** em PostgreSQL 16. Mapeamento e decisões em
   [`docs/evidence/schema.md`](evidence/schema.md).
   **Procedures: feito.** `scripts/proc_port.py` (tokenizador + parser de statements) porta
   **754 de 754** para PL/pgSQL e **todas as 754 criam** no PostgreSQL 16, medidas uma por uma por
   `scripts/proc_one.py`. 14 ficaram **formalmente fora de escopo** (OLE Automation, `DBCC`,
   `BACKUP DATABASE`, catálogo do MSSQL), cada uma com motivo e a evidência de que nenhum binário
   oficial a nomeia (`scripts/proc_xref.py` → `xref.tsv`). Método, mapeamento e exclusões em
   [`docs/evidence/procedures.md`](evidence/procedures.md).
   **Semântica fechada e provada em execução:** `@@ERROR` virou bloco `EXCEPTION` por DML/`EXECUTE`
   (308), `@@ROWCOUNT` cobre `EXECUTE` e comando multilinha (389), `ROLLBACK TRAN` virou contrato
   `ADEN1` + código no `DETAIL` (52, depois de medir que nenhuma faz DML após o rollback), o DDL
   dinâmico dentro de literal é traduzido (506) e cria tabela de verdade, e o
   `COLLATE Korean_Wansung_CI_AS` das 259 colunas virou `mssql.ci_as` (ICU nível 2), com `LIKE`
   reescrito para `lower(x) COLLATE "C"`. Cada função leva `SET search_path` — sem isso nada
   funcionava em execução apesar de todas criarem.
   **Comportamento a conferir:** o `COLLATE Korean_Wansung_CI_AS` foi removido; o original compara
   nome sem distinguir caixa.
3. `aden-geo`: ler o `GeoData` (formato conferido contra o `L2Server.exe`).

### F2 — Login

~~`apps/authd` + `aden-crypto`.~~ **Feito.** `aden-crypto` (Blowfish do login, `EncPwd`, XOR do
jogo), `aden-proto` (quadro, primitivas, pacotes de login), `aden-auth` (sessão e verificação de
conta sobre `ap_GPwd`/`ap_GStat`) e `apps/authd` (tokio, config TOML).
**Provas:** `EncPwdL2` e `EncPwdShalo` conferidos **byte a byte** contra o `L2AuthD.exe` rodando
no Unicorn (20 vetores gerados, não escritos à mão); handshake C4 completo contra o `authd` de
verdade e o PostgreSQL, mais senha errada, conta inexistente, conta bloqueada, chave de sessão
trocada e checksum inválido. Detalhe em [`docs/evidence/authd.md`](evidence/authd.md).
**Canal do game server: feito.** Não é a porta 2108 (essa é monitoramento, protocolo de texto) e
nem o `CIPSocket` (esse é cobrança por IP): é a **2104** (`serverPort`, `CSocketServer`).
Enquadramento, alfabeto do `Assemble`, as duas tabelas de opcode com os nomes do binário e a
sequência da entrega estão em [`docs/evidence/int-protocol.md`](evidence/int-protocol.md).
O `Assemble` foi conferido byte a byte no Unicorn. A chave de sessão passou a ser
`(id da conta, md5key)`, como o `FindAccount` do oficial exige.
**Portão do `PlayOk`: feito.** O `apps/l2server` fecha o circuito: recebe `AboutToPlay`, emite o
one-time key (contador monotônico, como o `DAT_010488c0` do oficial), e é esse pedido que faz o
AuthD mandar `PlayOk` ao cliente. Detalhe em [`docs/evidence/l2server.md`](evidence/l2server.md).

### F3 — Lobby

**Metade feita.** O `apps/l2server` já atende o cliente: `ProtocolVersion` → `KeyPacket`
(14 bytes, segundo byte = resultado da comparação com a revisão 656 lida do próprio binário) →
XOR ligado → `AuthLogin` → conferência do one-time key → `RequestLoadChar` ao CacheD →
`CharSelectInfo` com o bloco do CacheD repassado byte por byte. Duplo login derruba o primeiro,
nos dois pontos em que o oficial derruba (no `AboutToPlay` e no `AuthLogin`).
**Prova:** sete testes de ponta a ponta em `apps/l2server/tests/login_e2e.rs` rodando o binário
de verdade, sem banco.

**`apps/cached` de pé.** O protocolo dele está inteiro mapeado: as duas tabelas de opcode são
preenchidas em runtime por código, não por array de dados, então foi preciso varrer o `.text`.
São **251 opcodes** no sentido L2Server→CacheD (todos com nome recuperado da assinatura embutida,
251 de 251) e **214** no sentido de volta. Estão em
[`docs/evidence/cached/`](evidence/cached/README.md) e viram tabela em Rust gerada
(`apps/cached/src/opcodes.rs`, `replies.rs`): nenhum opcode do oficial fica anônimo, mesmo os que
ainda não têm handler portado.

Portados e provados contra o PostgreSQL real: `CacheVersionPacket` (0x00) e `LoadCharacterPacket`
(0x01), este último com os **69 campos** da entrada de personagem mapeados um por um, cada um com
a evidência de onde saiu. **Prova:** `the_three_processes_deliver_a_character_from_postgres` sobe
`cached` + `authd` + `l2server` de verdade e confere os 69 campos byte a byte.

Portados até aqui, com teste contra o PostgreSQL real: **0x00** `CacheVersionPacket`,
**0x01** `LoadCharacterPacket`, **0x0a** `DeleteCharacterPacket` (as seis saídas da árvore de
decisão: pledge barra, builder apaga na hora, o resto fica pendente), **0x3b**
`RequestRestoreCharacter`, **0x16** `RequestCharacterLogin`, **0x17** `RequestCharacterLogout`
(com o tempo jogado calculado pelo CacheD, como no oficial).

Portados também, com teste contra o PostgreSQL real: **0x08** `SaveCharacterPacket` (os 47 campos
do request mapeados um por um, e as 44 colunas que a procedure escreve — nem `pledge_id`, que ela
declara e não usa, nem `builder`, que não tem parâmetro) e **0x05** `CreateInitItems` (itens,
equipamento pelos 18 slots com os três compostos, e os atalhos iniciais dependentes de classe).

A lista de itens iniciais vem do **`Script/setting.txt`**, bloco `initial_equipment` — não do
`PC_parameter.txt` nem do banco. Quem lê é o L2Server; o CacheD recebe os `item_type` já
resolvidos. Falta escrever o leitor do `setting.txt` no `aden-script` para o lado do l2server.

**Falta:** os outros 240 handlers, todos enumerados com nome, endereço e formato de request. A
fila imediata é 0x05 `CreateInitItems`, 0x04 `LoadItemsPacket`, 0x08 `SaveCharacterPacket`, e a
faxina dos personagens com prazo de delete vencido dentro do `LoadCharacterPacket`.
Pendência pontual do 0x02: as faixas de caractere por idioma da tabela de salto em 0x4b0b64
(`CheckCharacterName` com `code` de 1 a 5) — o porte hoje só cobre o `code` 0, ASCII.
No `l2server` o fluxo de delete já vai ponta a ponta: o cliente manda o **índice do slot**
(opcode 0x0c), o servidor traduz para `char_id` com a lista que guardou, pede ao CacheD, devolve
`c(0x23)` ou `c(0x24) d(motivo)` e **pede a lista de novo** — nos dois casos, como o oficial faz.
**Prova pendente do resto:** `killer` lista, cria e entra.

### F4 — Mundo mínimo

`apps/l2server`: entrada no mundo, visão, movimento, spawn do `npcpos.txt`, relógio. As 1327
chamadas a `CSocket::Send` (0x7d5f10) com opcode e formato já estão mapeáveis pelo varredor de
call sites; é daí que sai o resto do protocolo do cliente.
**Prova:** `killer` anda em Talking Island com os NPCs oficiais nos lugares oficiais.

### F5 — Combate e skills

Fórmulas do `L2Server.exe` + `PC_parameter.txt` + `skilldata.txt`. **Prova:** teste de paridade
sobre **todas** as linhas do `skilldata` e os valores conferidos contra o binário.

### F6 — AI de NPC

`aden-nasc`: parser do IR do `ai.obj` e VM dos handlers, dirigida pelo `L2NPC.exe`/`NPCExt.pdb`.
Diálogo, quest e comportamento saem do dado oficial, não de reescrita. **Prova:** todas as classes
do `ai.obj` carregam; os handlers de uma lista de NPCs rodam igual ao servidor original.

### F7 — O resto

Clã, castelo/siege, loja privada, warehouse, party, pet, barco, pesca, manor, olimpíada.

## Decisões tomadas

- **Banco:** o `cached` fala SQL direto nas tabelas, não chama as procedures `lin_*`. As 754
  continuam portadas e aplicadas, como registro do que o original faz — foi lendo o T-SQL delas
  que o SQL do Rust foi escrito — mas estão fora do caminho de runtime. A modernização do banco
  vem depois.

- **Repo independente** (não crate do `killer-web`). O protocolo é conferido contra o `engine.dll`
  em cada repo; divergência entre os dois é bug detectável, não deriva silenciosa.
- **Cinco binários, não monolito.** As fronteiras oficiais (authd/cached/l2server/l2npc/logd) são
  mantidas desde o começo — separar depois custa mais do que nascer separado.
- **Dado oficial lido como é.** Sem conversão para XML/JSON próprio.
- **`ai.obj` interpretado, não traduzido.** É IR em texto; uma VM lê os 4.5M de linhas.

## Em aberto

- `L2Server.exe` é build x64 da cena, com `ExtC4.dll` carregado. Onde o comportamento for do
  extender e não do servidor oficial, isso precisa ficar marcado. Um `L2Server.exe` 32-bit original
  de C4, se aparecer, vira a referência preferida.
- `NPCExt.pdb` cobre o extender, não o `L2NPC` oficial. Os símbolos do `L2NPC.exe` em si virão da
  reversão.
- `PC_parameter.txt` tem comentários em coreano (mojibake em CP949 dentro do UTF-16). Decodificar
  para ler as seções.
- `CSocketServerEx::Send` do AuthD manda o 5º dword do `AuthLogin`? Não: quem usa esse valor é o
  `LoginPacket` @0x885f20, que o guarda em `socket+0x46c` com teto em 6 (locale). Resolvido.
- NASC fonte (`.nasc`) não está no pacote — só o `ai.obj` compilado. Suficiente para F6, mas uma
  fonte `.nasc`, se aparecer, serve de conferência do parser.
