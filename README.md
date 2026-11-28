# Aden — servidor do Lineage II Chronicle 4 em Rust

Reescrita em Rust dos cinco aplicativos de servidor do Lineage II C4 (protocolo **656**):
autenticação, cache de banco, mundo, AI de NPC e log. O projeto **não contém nem redistribui
nenhum arquivo do jogo**: ele lê os dados oficiais do servidor C4 que você já tem (`Script/`,
`CachedScript/`, `GeoData/`, `ai.obj`, os `.sql` do schema) e não depende de nenhum binário
original para executar.

> **Aviso legal.** Projeto independente e sem fins lucrativos, sem vínculo com a NCSoft.
> "Lineage" é marca da NCSoft. Os dados do servidor e do cliente pertencem aos seus donos.
> O código e a documentação de engenharia reversa (`docs/evidence/`) descrevem comportamento
> observado para fins de interoperabilidade com um cliente C4 legítimo.

| | |
|---|---|
| Linguagem | Rust estável 1.95, edição 2024 |
| Protocolo | login `c621`, jogo `656` (Chronicle 4: Scions of Destiny) |
| Banco | PostgreSQL (schema oficial `lin2world`/`lin2user`/`lin2db`… traduzido do MSSQL) |
| Cliente de teste | [`killer-web`](../killer-web) — cliente C4 em Rust, no mesmo dono |
| Plataformas | macOS, Linux, Windows — nativo, sem emulação |
| Estado | login, lobby e mundo jogável em desenvolvimento. Ver [`AGENTS.md`](AGENTS.md) para o estado do porte |
| Licença | MIT |

## Princípio: porte real, sem inventar

Toda regra do servidor vem do servidor e do cliente originais, nesta ordem de autoridade:

1. **O cliente C4 656** define o contrato de fio. Nenhum pacote existe aqui sem o formato do
   handler correspondente no `engine.dll` (`Receive*` / `UNetworkHandler::*`).
2. **Os binários oficiais C4** (`L2Server.exe` x64, `L2AuthD.exe` + **PDB original**,
   `Cached.exe`, `L2NPC.exe` + `NPCExt.pdb`) definem o comportamento. Cada regra portada cita
   endereço e decompilado em `docs/evidence/`.
3. **Os dados oficiais C4** (`Script/*.txt` em UTF-16, `ai.obj`, `dbscriptsSQL/*.sql`) são lidos
   como são. Nada é convertido para um formato inventado.
4. **`L2OFF162`** (fonte C++ oficial, Interlude/build 162) é o mapa de arquitetura e de nomes de
   função. Onde Interlude ≠ C4, decide o nível 2.

Fontes que **não** são verdade, só oráculos de comparação: L2J e seus forks (L2jLisvus, L2jMobius),
l2cpp, l2auth, NodeL2, e o `C4Extender`/`ExtC4.dll` — o extender serve de mapa de offsets e
structs do `L2Server` C4, não de código para portar.

**Nada fica em aberto.** Os binários são instrumentados: cada função carrega a própria assinatura
C++ como string. `scripts/symbols.py` extrai **7.162 funções nomeadas**, com classe, tipo de
retorno e nome de parâmetro, e o `L2AuthD` ainda tem o PDB de build original da NCSoft. Então todo
desconhecido tem endereço onde se resolve, e a regra é resolver — não documentar como pendência.
Um item que ainda não foi lido se registra com **o binário e a função onde a resposta está**, nunca
como "não se sabe". Ver [`docs/evidence/symbols.md`](docs/evidence/symbols.md).

## O contrato: comportamento do L2OFF, infraestrutura moderna

"Seguir 100% o L2OFF C4" e "rodar em mac/Linux/Windows de forma moderna" só conflitam na
encanação, nunca no comportamento. A regra:

| | L2OFF C4 original | Aden |
|---|---|---|
| **Comportamento visível ao cliente** | — | **idêntico.** Pacote, ordem, timing, fórmula, mensagem de sistema. É isto que significa 100% |
| Plataforma | Windows 32/64 | macOS, Linux, Windows — um binário por app, sem camada de emulação |
| Rede | IOCP do Windows | `tokio`, async, mesmo modelo de sessão |
| Banco | MSSQL + `CacheD` | PostgreSQL, com o schema oficial (`dbscriptsSQL/`) traduzido tabela por tabela |
| Processos | 6 executáveis + `.ini` | 6 executáveis + config em TOML, e um modo `--all-in-one` para desenvolver |
| AI de NPC | `ai.obj` interpretado pelo `L2NPC` | `ai.obj` interpretado por `aden-nasc` — o **mesmo** arquivo, sem reescrever a AI |
| Dados do mundo | `Script/*.txt` | os **mesmos** arquivos, lidos como são |
| Observabilidade | `ErrLog/`, `log/` | log estruturado, métricas, tracing |

Onde a diferença de plataforma puder mudar comportamento (ordem de `std::map`, arredondamento de
float, encoding de string, fuso), vale o original e isso vira teste.

## Arquitetura

Os seis processos oficiais viram seis binários, com as mesmas fronteiras:

```
cliente C4 ──Blowfish c621──▶ authd  ──▶ (lista de servidores)
cliente C4 ──XOR 656────────▶ l2server ◀──▶ cached ◀──▶ PostgreSQL
                                 ▲  ▲
                 l2npc (ai.obj) ─┘  └─ comm (entre servidores) ──▶ logd
```

| Crate | Papel | Origem |
|---|---|---|
| `aden-proto` | pacotes 656 tipados, canal interno, canal do CacheD | emissores do `L2AuthD.exe`, `L2Server.exe`, `Cached.exe` |
| `aden-game` | estado do mundo no `l2server` (one-time key, sessões) | `L2Server.exe` (`db.cpp`, `DBSocket.cpp`) |
| `aden-db` | schema portado e as 754 procedures (registro, fora do runtime) | `dbscriptsSQL/*.sql` |
| `aden-crypto` | Blowfish do login, XOR do jogo | `engine.dll`, `L2AuthD.exe` |
| `aden-script` | leitor dos `.txt` UTF-16 oficiais | `Script/`, `CachedScript/` |
| `aden-nasc` | leitor e VM do IR do `ai.obj` | `ai.obj`, `L2NPC.exe` |
| `aden-db` | schema e acesso | `dbscriptsSQL/*.sql`, `Cached.exe` |
| `aden-geo` | geodata e pathing | `GeoData/`, `L2Server.exe` |
| `aden-core` | tipos de mundo compartilhados | — |

| Binário | Porta o | Símbolos |
|---|---|---|
| `authd` | `L2AuthD.exe` + `AuthGate` | **PDB original** |
| `cached` | `Cached.exe` | 655 funções, 251 opcodes nomeados |
| `l2server` | `L2Server.exe` | 4.938 funções |
| `l2npc` | `L2NPC.exe` | 1.382 funções |
| `comm` | `L2Comm.exe` | 111 funções |
| `logd` | `L2LogD.exe` | 74 funções |

## Como rodar o servidor

As credenciais saem do ambiente — nunca da linha de comando e nunca do repo:

```sh
export ADEN_PG_USER=<usuario>
export PGPASSWORD=<senha>
export ADEN_SERVER_DIR="$PWD/../C4L2OFF"

./run.sh conta <seunome>   # cria ou libera a conta, pede a senha sem eco
./run.sh                   # sobe cached, authd e l2server e segue os logs
./run.sh parar
```

Portas, as mesmas do C4 oficial: **2106** cliente no login, **2104** canal interno,
**7777** cliente no jogo, **2010** cached. No cliente C4, aponte o host para `127.0.0.1`.

O cliente já pode entrar no mundo, criar e selecionar personagens, conversar com NPCs,
se movimentar e combater. O servidor grava a ficha na mudança de nível, na saída e
periodicamente durante a sessão. O [estado do porte](AGENTS.md) registra as lacunas
que ainda afetam o jogo e os endereços correspondentes no C4.

Se o banco ainda não existir:

```sh
export ADEN_PG_CONTAINER=<container>   # se o PostgreSQL estiver em docker
scripts/db_apply.sh --recreate
```

## Como rodar os testes

```sh
# rapidos, sem dependencia externa
cargo test --workspace

# tudo, inclusive os que falam com PostgreSQL e leem os binarios oficiais
ADEN_SERVER_DIR=../C4L2OFF \
ADEN_PG_CONTAINER=<container> ADEN_PG_USER=<user> ADEN_PG_DB=lineage PGPASSWORD=<senha> \
  cargo test --workspace -- --include-ignored
```

O teste `handoff_e2e` sobe o `authd` e o `l2server` de verdade contra o PostgreSQL de verdade e
leva um cliente do `Init` do login ate o `CharSelectInfo` do jogo.

## Como verificar

Cada entrega fecha com teste de paridade sobre o **dado inteiro**: todos os registros do `.txt`,
todos os opcodes da tabela, todas as classes do `ai.obj`. O cliente `killer` é o teste de
integração de ponta a ponta.
