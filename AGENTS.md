# Instruções para agentes

Leia, nesta ordem:

1. `README.md` — o que é, autoridade das fontes, arquitetura.
2. `docs/plano.md` — **documento de retomada**: material disponível, fases, e o próximo passo.
3. A evidência da área em que vai mexer, em `docs/evidence/`.

## Regra número um: porte real, nada inventado

Ordem de autoridade, sem exceção:

1. **Cliente C4 656** (`engine.dll`) — o contrato de fio.
2. **Binários oficiais C4** (`../C4L2OFF/`) — o comportamento. Cita endereço em `docs/evidence/`.
   `L2AuthD.pdb` e `NPCExt.pdb` são PDBs de build reais: use os símbolos.
3. **Dado oficial C4** (`../C4L2OFF/Script/`, `ai.obj`, `dbscriptsSQL/`) — lido como é.
4. **`../L2OFF162`** (fonte C++ oficial, Interlude) — mapa de arquitetura e nomes de função.

Oráculos, nunca verdade: L2J e forks, l2cpp, l2auth, NodeL2, `C4Extender`/`ExtC4.dll`.

- Nada de correção por sintoma: porte a função inteira, com todos os ramos.
- Comportamento que o binário não tem, ou dado que falta, vira "em aberto" **com o motivo**.
- Anomalia no dado oficial (há várias) se **tolera e registra**, nunca se engole em silêncio.

## Estilo e verificação

- Rust estável 1.95, edição 2024. **Código sem comentários** — explicação vai para `docs/evidence/`.
- Sem `unsafe`; `unwrap()`/`expect()` só em testes; **sem warnings**
  (`cargo clippy -j2 --workspace --all-targets`).
- Testes que leem o dado oficial são `#[ignore]` e rodam com:
  `ADEN_SERVER_DIR=/Users/wender/projetos/lineage2/C4L2OFF cargo test --release -- --ignored`
- Cada entrega fecha com teste sobre o **dado inteiro**: todos os registros, todos os opcodes,
  todas as classes. Campo ou formato novo = falha, não aviso.
- Commits **em português**, sem trailer de coautoria. Não faça `push` sem pedido.
