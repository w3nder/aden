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
