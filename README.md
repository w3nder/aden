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
| Estado | fase 0 (evidência) — ver [`docs/plano.md`](docs/plano.md) |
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

Quando o binário não tem o comportamento, ou o dado falta, isso fica escrito como "em aberto"
**com o motivo** — nunca se chuta um valor, nunca se resolve por exceção.

## Arquitetura

Os cinco processos oficiais viram cinco binários, com as mesmas fronteiras:

```
cliente C4 ──Blowfish c621──▶ authd  ──▶ (lista de servidores)
cliente C4 ──XOR 656────────▶ l2server ◀──▶ cached ◀──▶ PostgreSQL
                                   ▲
                                   └──▶ l2npc (interpreta ai.obj)  ──▶ logd
```

| Crate | Papel | Origem |
|---|---|---|
| `aden-proto` | pacotes 656 tipados, tabela de 255 opcodes | handlers do `engine.dll` |
| `aden-crypto` | Blowfish do login, XOR do jogo | `engine.dll`, `L2AuthD.exe` |
| `aden-script` | leitor dos `.txt` UTF-16 oficiais | `Script/`, `CachedScript/` |
| `aden-nasc` | leitor e VM do IR do `ai.obj` | `ai.obj`, `L2NPC.exe` |
| `aden-db` | schema e acesso | `dbscriptsSQL/*.sql`, `Cached.exe` |
| `aden-geo` | geodata e pathing | `GeoData/`, `L2Server.exe` |
| `aden-core` | tipos de mundo compartilhados | — |

## Como verificar

Cada entrega fecha com teste de paridade sobre o **dado inteiro**: todos os registros do `.txt`,
todos os opcodes da tabela, todas as classes do `ai.obj`. O cliente `killer` é o teste de
integração de ponta a ponta.
