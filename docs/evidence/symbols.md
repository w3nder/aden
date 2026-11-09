# Tabela de símbolos dos binários oficiais C4

Os binários do servidor C4 são instrumentados: **cada função carrega a própria assinatura C++
como string** e a passa para o tracer no prólogo. Casando o alvo desse `lea`/`push` com os limites
de função do `.pdata` (x64) ou com os alvos de `call` (x86), sai `endereço → assinatura`, com
classe, tipo de retorno e **nome dos parâmetros**.

Gerado por `scripts/symbols.py` em `docs/evidence/symbols/<binario>.tsv`.

| Binário | Arquitetura | Funções nomeadas | Órfãs | Fonte adicional |
|---|---|---|---|---|
| `L2Server.exe` | x64 | **4.938** | 0 | — |
| `L2NPC.exe` | x64 | **1.382** | 0 | — |
| `Cached.exe` | x86 | **655** | 805 | — |
| `L2Comm.exe` | x86 | 111 | 43 | — |
| `L2LogD.exe` | x86 | 74 | 4 | — |
| `L2AuthD.exe` | x86 | 2 | 0 | **`L2AuthD.pdb`**, PDB de build original da NCSoft |
| `NPCExt.dll` | x64 | 0 | 0 | **`NPCExt.pdb`** |
| `ExtC4.dll` | x64 | 2 | 0 | extender da cena, não é fonte |

**7.162 funções nomeadas** mais os dois PDBs. Nenhum app do servidor está sem símbolos.

Exemplos do que isso entrega de graça:

```
0x5b2ac0  void CPrecompiledHeaderDB::Load(const WCHAR* pszBaseDir, FILE *fErrorOut)
0x5b49c0  int CPrecompiledHeaderDB::Skill_GetTargetType(int nSkillNameID)
          AtomicAddSSQMember::Disassemble(const unsigned char *packet)
          BossInfoSP BossInfoDB::GetInfo(const WCHAR *sNpcDbName)
          CCacheData * CDBCache::GetBoardList(int nParentNodeId, int nWorldId, int nLocation, int nPledge)
          CBCPLogFile::InsertLogFiles(WCHAR *szDirPath)
```

As classes `Atomic*::Disassemble(const unsigned char *packet)` são os leitores de pacote do lado
servidor, nomeados um por um — o espelho exato do que o `engine.dll` escreve.

## Como usar

```sh
export ADEN_SERVER_DIR=/Users/wender/projetos/lineage2/C4L2OFF
python3 scripts/symbols.py                       # regera todos os .tsv
python3 scripts/pe_probe.py --bin L2Server string "skill_pch2"
python3 scripts/pe_probe.py --bin L2NPC   xref   0x6dcc98
python3 scripts/pe_probe.py --bin L2NPC   fn     0x5b30ca   # funcao inteira pelo .pdata
grep CPrecompiledHeaderDB docs/evidence/symbols/L2NPC.tsv
```

O `pe_probe.py` resolve o nome das funções chamadas direto do `.tsv`, então ler um handler é:
achar a string, xref, `fn`, e trocar cada `call 0x…` pelo nome.

## Limite conhecido

A atribuição x86 usa os alvos de `call` como início de função (sem `.pdata`). As "órfãs" são
referências a mais de 0x400 bytes do `call` mais próximo — a assinatura está certa, o endereço
de início não. Para o `L2AuthD` e o `NPCExt` isso não importa: eles têm PDB.

## Lote do Ghidra com os nomes aplicados

`scripts/ghidra/run.sh <Bin> [alvos] [force]` importa o binário, **aplica a tabela de símbolos** e
decompila os alvos. Um comando, uma passada, nada manual.

O que o `AdenBatch.java` aplica em cada função do `.tsv`:

1. **Nome qualificado** com namespace de verdade — `CBCPLogFile::InsertLogFiles`, não `FUN_004079c0`.
   Isso se propaga para todos os pontos de chamada no decompilado.
2. **Protótipo completo** quando a assinatura parseia: tipo de retorno, tipos e **nomes** de
   parâmetro (`WCHAR *szDirPath`).
3. **`__thiscall`** em método de classe, para o `this` virar parâmetro em vez de `in_ECX`.
4. **Plate comment** com a assinatura crua, sempre — mesmo quando o protótipo não parseia.

Saída: `docs/evidence/decompiled/<Bin>/<Classe__Metodo>_<addr>.c`, cada arquivo com cabeçalho
`// <assinatura> @ 0x<addr> (<binario>)`, e um `INDEX.md` com assinatura e endereço de cada um.
Arquivo que já existe não é regerado (passe `force` para refazer), então o lote é retomável.

Medido no `L2LogD.exe` (74 símbolos): **74 nomeadas, 56 com protótipo, 57 `__thiscall`, 74
decompiladas, zero `in_ECX`**. Antes do `__thiscall` eram 55 arquivos com o `this` não modelado.

### Alvos

`scripts/ghidra/jobs/<Bin>.txt`, uma diretiva por linha:

| Diretiva | O que pega |
|---|---|
| `all` | todos os símbolos do `.tsv` |
| `regex <padrao>` | símbolos do `.tsv` cujo nome qualificado bate |
| `gregex <padrao>` | funções do **próprio Ghidra** — é como se usam os símbolos de PDB do `L2AuthD` e do `NPCExt` |
| `addr <hex>` | uma função |
| `limit <n>` | para depois de n |

Os arquivos de alvos estão divididos por fase do [plano](../plano.md): `L2Server.txt` (sessão,
personagem, mundo, item e os `::Disassemble` dos pacotes), `L2Server-creature.txt` (combate e
skills), `L2Server-db.txt` (os 272 métodos de `CDB`), `L2Server-social.txt` (clã, castelo, siege,
party, olimpíada, seven signs, manor), `L2NPC.txt` (AI e `CPrecompiledHeaderDB`),
`L2NPC-npc.txt` (os 452 métodos de `CNPC`), `Cached.txt`, `L2Comm.txt`, `L2LogD.txt`, `L2AuthD.txt`.

### A arquitetura oficial, nomeada

O que as classes do `.tsv` revelam, por número de métodos:

- **`L2Server`**: `User` 276, `CDB` 272, `CCreature` 147, `SSQSystem` 61 (Seven Signs),
  `CCastle` 53, `CPledge` 47, `CNPC` 46, `CManor` 46, `CResidence` 39, `CPet` 39,
  `CPartyMatchingRequest` 38, `CMonRaceDB` 38, `CParty` 34, `CInventory` 28, `CWorld` 26,
  `COlympiadField` 26, `CItem` 25, `CAgit` 22, `CHeroSystem` 20, e 27 `Atomic*::Disassemble`.
- **`L2NPC`**: `CNPC` 452, `CNPCEventFactory` 73, `CDesirePQ` 16 (a fila de desejo da AI),
  `CNpcMaker` 19, `CScriptAccessible` 22, `NpcSpawnDefineEx` 23.
- **`Cached`**: `CUser` 108, `CWareHouse` 55, `CItem` 29, `CAccount` 17, `CPledgeDb` 16.

### Requisitos

Ghidra (12.2 testado) e JDK 25. O projeto fica em `ADEN_GHIDRA_DIR` (padrão `$TMPDIR/aden-ghidra`);
o caminho **não pode ter elemento começando com ponto** — o Ghidra recusa.
