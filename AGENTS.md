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
