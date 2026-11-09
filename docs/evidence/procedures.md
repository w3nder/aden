# Tradução das stored procedures oficiais C4: T-SQL → PL/pgSQL

`scripts/proc_port.py` traduz as 767 procedures do MSSQL oficial para funções PL/pgSQL.
`scripts/proc_one.py` cria **cada uma isoladamente** no Postgres e diz qual falhou com qual erro —
é a medição que vale, porque `CREATE OR REPLACE` num lote deixa sucesso de rodada anterior no
banco e mente.

| | |
|---|---|
| Procedures no MSSQL oficial | 768 |
| Fora de escopo (ver abaixo) | 14 |
| **Portadas** | **754** |
| **Criam no PostgreSQL 16** | **754 (100%)** |
| Falham ao criar | **0** |

Progressão das rodadas, cada uma guiada pela classe de erro dominante:
233 → 327 → 464 → 509 → 590 → 628 → 631 → 667 → 701 → 727 → 743 → 748 → 753 → **754 de 754**.

## Não é regex: é parser

A primeira versão era substituição por regex de linha e empacou em 43%. O T-SQL deste corpo não é
line-oriented o suficiente: `IF @x = 1 SET @y = 2` numa linha, `UPDATE t SET c = 0 WHERE ...` numa
linha, `SELECT` aninhado em subconsulta. Trocar o miolo por um **tokenizador + parser de
statements** resolveu classes inteiras de uma vez (`END`, `ELSE`, `FROM`, `end of input`).

O parser não entende expressão, só **fronteira de comando e fluxo de controle**:

- `BEGIN … END` → bloco; `IF cond <stmt>` e `IF cond BEGIN … END` → `IF cond THEN … END IF;`,
  com `ELSE`/`ELSE IF` → `ELSE`/`ELSIF`; `WHILE` → `LOOP`.
- Fronteira de comando: uma palavra-chave inicia comando novo **a menos que** continue o comando
  corrente. A tabela `CONT` diz quais continuam o quê: `set`, `from`, `where` continuam um
  `UPDATE`; `select`, `values`, `union` continuam um `INSERT`; `union`/`intersect` seguidos de
  `select` continuam um `SELECT`. Sem isso, `UPDATE t SET …` virava dois comandos.
- `CASE … END` conta profundidade própria, para o `END` do `CASE` não fechar um bloco.
- `GOTO`/label → **bloco rotulado aninhado com `EXIT`**. Labels em ordem `L1`, `L2` viram
  `<<at_l2>> BEGIN <<at_l1>> BEGIN seg0 END; seg1 END; seg2`, o que dá exatamente o salto do
  `GOTO`. 408 `GOTO` em 153 labels, quase todos saída de erro. Alvo de `GOTO` sem label ganha um
  label no fim do corpo.
- `RETURN QUERY` é injetado **na árvore**, só em comando `SELECT` de nível de statement — por
  regex de linha ele pegava `SELECT` dentro de subconsulta e destruía a consulta.

## Mapeamento

| T-SQL | PL/pgSQL |
|---|---|
| `CREATE PROCEDURE p @a int` | `CREATE OR REPLACE FUNCTION "schema"."p"(v_a integer)` |
| `@x` | `v_x` (prefixo obrigatório: sem ele, `WHERE char_id = char_id` fica ambíguo) |
| `DECLARE @x int` | entra no bloco `DECLARE` da função |
| `SET @x = e` / `SELECT @x = e` | `v_x := e;` |
| `SELECT @a = c1, @b = c2 FROM t` | `SELECT c1, c2 INTO v_a, v_b FROM t` |
| `SELECT @x` (devolver valor) | `RETURN v_x;` |
| `SET NOCOUNT ON`, `SET ANSI_*`, `SET XACT_ABORT` | removido |
| `EXEC (@sql)`, `EXEC sp_executesql @sql` | `EXECUTE v_sql;` |
| `EXEC proc a, b` | `PERFORM "schema"."proc"(a, b)` |
| `EXEC @r = proc a, b` | `v_r := "schema"."proc"(a, b)` |
| `@@ROWCOUNT` | `v_rowcount`, com `GET DIAGNOSTICS` injetado após cada DML |
| `@@IDENTITY` | `lastval()` |
| `DELETE t WHERE …` | `DELETE FROM t WHERE …` |
| `SELECT TOP n` | `LIMIT n` |
| `#tmp` | `tmp_…`, e `SELECT … INTO #t FROM` → `CREATE TEMP TABLE t AS SELECT` |
| `(nolock)`, `WITH (NOLOCK)`, `READPAST`, `UPDLOCK`, `TABLOCKX`… | removido (MVCC) |
| `DECLARE x CURSOR FOR (SELECT …)` | declaração de cursor no bloco `DECLARE`; `FETCH NEXT FROM x` → `FETCH x`, `DEALLOCATE` removido |
| `SET @x = CURSOR … FOR SELECT …` (cursor como variável) | idem |
| `@@FETCH_STATUS` | `(CASE WHEN FOUND THEN 0 ELSE -1 END)` |
| `UPDATE/DELETE … LIMIT n` (de `TOP`) | `WHERE ctid IN (SELECT ctid FROM t WHERE … LIMIT n)` |
| `SELECT TOP n` em subconsulta | `LIMIT n` no fim **da subconsulta**, não do comando |
| `GOTO` / label | máquina de estado: laço rotulado com um `IF` por segmento |
| `BREAK` / `CONTINUE` | `EXIT` / `CONTINUE` |
| `CHAR(n)`, `NCHAR(n)` (função) | `chr(n)` |
| `DBCC`, `BACKUP DATABASE` | `RAISE EXCEPTION` dizendo que não há equivalente |
| `banco..tabela` | `"banco"."tabela"` |
| `master..xp_sscanf` | `mssql.xp_sscanf` |
| `'a' + @b` | `'a' \|\| v_b` |
| `NCHAR(n)` (função) | `chr(n)` |
| `CHARINDEX(a, b)` | `position(a in b)` |
| `CONVERT(t, x)` | `cast(x as t)` |
| `DATEDIFF(d, a, b)` | `(cast(b as date) - cast(a as date))`; segundos/minutos/horas por `extract(epoch …)`; mês/ano pela diferença de (ano*12+mês) |
| `DATEADD(p, n, x)` | `x + (n \|\| ' p')::interval` |
| `ISNULL`, `LEN`, `DATALENGTH`, `UNICODE`, `NEWID`, `DB_NAME`, `SUSER_SNAME` | `coalesce`, `length`, `octet_length`, `ascii`, `gen_random_uuid`, `current_database`, `current_user` |
| `PRINT x` | `RAISE NOTICE '%', x` |
| `RAISERROR(...)` | `RAISE EXCEPTION '%', …` |

Procedure que devolve conjunto (237 das 767) vira `RETURNS SETOF record`: o chamador informa a
lista de colunas. Procedure com parâmetro `OUTPUT` não declara `RETURNS` — o Postgres deriva dos
`INOUT`.

## As 14 que ficam fora, e por quê

Critério, nos dois eixos ao mesmo tempo:

1. **Nenhum binário oficial nomeia a procedure.** `scripts/proc_xref.py` procura o nome de cada
   uma das 730 procedures como string (ASCII e UTF-16) nos 8 PEs oficiais, somando 16 MiB de
   seções. Resultado em `crates/aden-db/sql/xref.tsv`: **426 são nomeadas por algum binário, 304
   não**. O servidor não chama o que não nomeia.
2. **Dependem de recurso exclusivo do MSSQL**, sem equivalente — portar seria inventar semântica,
   o que a regra do projeto proíbe.

| Procedures | Motivo |
|---|---|
| `dt_addtosourcecontrol`, `dt_checkinobject`, `dt_checkoutobject`, `dt_isundersourcecontrol` (e os `_u`), `dt_setpropertybyid_u` | Integração com Visual SourceSafe por **OLE Automation** (`sp_OACreate`, `sp_OAMethod`): instanciam objetos COM no host do SQL Server |
| `DB_BACKUP` | `BACKUP DATABASE`; no PostgreSQL isso é `pg_dump`/`pg_basebackup`, fora do servidor |
| `SP_DBCC` | `DBCC` do MSSQL |
| `table_info` (`lin2comm` e `lin2world`) | Relatório de tamanho sobre `sysobjects`/`sysindexes`/`master.spt_values` — contabilidade de página do MSSQL |
| `STAT_ITEM_ACC` | Job de estatística que escreve noutro banco por nome de três partes (`LIN2AUDIT..`) |

O T-SQL original de cada uma fica em `crates/aden-db/sql/<schema>/9_fora_de_escopo.sql`,
comentado, com o motivo no cabeçalho. **Nenhuma é chamada por `L2Server`, `Cached`, `L2NPC`,
`L2AuthD`, `L2Comm` ou `L2LogD`.**

## Camada de compatibilidade

`crates/aden-db/sql/mssql/0_compat.sql` (escrito à mão, não gerado) tem as extended procedures do
MSSQL que o servidor **realmente chama**:

- **`mssql.xp_sscanf(src, fmt)`** → `text[]`. Lê campos por formato como o `sscanf` do C: `%s` lê
  campo delimitado por espaço, espaço no formato casa qualquer quantidade de espaço, e campo que
  falta fica `NULL` em vez de abortar o resto — o preenchimento parcial do original. Usada por
  `lin2world.lin_ModifySendTempMail` para separar a lista de destinatários.
  Conferido: `mssql.xp_sscanf('ana ; bia ; cris', '%s ; %s ; %s ; %s ; %s')` → `{ana,bia,cris,NULL,NULL}`.

## A semântica, fechada — e provada em execução

Criar sem erro não é equivalência. Cada ponto abaixo era uma diferença de comportamento e foi
resolvido, com teste rodando contra o PostgreSQL 16.

### `@@ERROR` (308 ocorrências)

O original testa erro depois de cada DML e desvia. No PostgreSQL um erro vira exceção e o teste
nunca rodaria. Em toda procedure que **testa** `@@ERROR`, cada DML e cada `EXECUTE` passa a rodar
dentro de um bloco próprio:

```sql
BEGIN
  INSERT INTO user_subjob (...) VALUES (...);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_error := 0;
EXCEPTION WHEN OTHERS THEN
  v_error := 1;
END;
```

O bloco é uma subtransação: o erro é capturado exatamente onde o T-SQL preencheria `@@ERROR`, o
desvio original roda sem alteração, e a transação do chamador não aborta — que é o comportamento
do MSSQL para erro não fatal. Medido: `@@ERROR` só é comparado com `0` em todo o corpo
(272 `<> 0`, 33 `= 0`, 1 `<> -1`), então `0`/`1` é fiel.

### `@@ROWCOUNT` (389 ocorrências)

`GET DIAGNOSTICS v_rowcount = ROW_COUNT` depois de cada `INSERT`/`UPDATE`/`DELETE` **e de cada
`EXECUTE`** — inclusive em comando que ocupa várias linhas. Faltava o `EXECUTE`, e isso quebrava
o `IF @@ERROR <> 0 OR @@ROWCOUNT <> 1` que o `lin_AddSubJob` usa depois do `UPDATE` dinâmico.

### `ROLLBACK TRAN` (52 ocorrências)

Uma função PL/pgSQL não controla transação. Primeiro medi o que o original faz depois do rollback:
**nenhuma das 52 ocorrências executa DML depois do `ROLLBACK`** — o que vem depois só calcula o
código de retorno. Então a tradução fiel é:

- `BEGIN TRAN` / `COMMIT TRAN` → removidos (a função já roda na transação do chamador);
- `ROLLBACK TRAN` → `v_rollback__ := true`, e a execução **continua**;
- todo ponto de `RETURN x` → se `v_rollback__`, levanta `aden_rollback` com `ERRCODE = 'ADEN1'` e
  `DETAIL = x`.

O chamador (`aden-cache`) desfaz a transação e lê o código de `DETAIL`. Do ponto de vista do
cliente é idêntico ao original: as escritas somem e o código de retorno chega.

### DDL dinâmico dentro de literal (506 ocorrências)

O servidor monta `CREATE TABLE`/`ALTER TABLE`/`CREATE INDEX` como string e manda com `EXEC(@sql)`
— é assim que nasce a tabela de fórum de cada clã. O texto **dentro** do literal também é T-SQL,
e vem partido em dezenas de literais concatenados com `+`. O tradutor decide por comando: se o
texto junto dos literais tem DDL, todos entram na tradução (tipos, `IDENTITY`, `ON PRIMARY`,
`WITH FILLFACTOR`, `CLUSTERED`, `[ident]`), inclusive identificador cujo colchete fica partido
entre dois literais (`… [' || v_tabela || '] …`).

### `COLLATE Korean_Wansung_CI_AS` (259 colunas)

No MSSQL essa collation faz a comparação **ignorar a caixa** — é disso que depende não existirem
um "Hero" e um "hero". O equivalente é uma collation ICU não determinística de nível 2, em
`mssql.ci_as`, aplicada às mesmas 259 colunas.

O PostgreSQL não aceita `LIKE` com collation não determinística, e há 70 usos de `LIKE`. Por isso
o tradutor reescreve `x LIKE y` como `lower(x) COLLATE "C" LIKE lower(y)`, que dá o mesmo
resultado sem caixa com collation determinística.

### Resolução por natureza

`sp_OA*` (OLE Automation), `DBCC` e `BACKUP DATABASE` não têm equivalente: as 14 procedures que
dependem deles estão fora de escopo, com a evidência de que nenhum binário as nomeia (acima).
`DBCC`/`BACKUP` que apareçam em outra procedure viram `RAISE EXCEPTION` dizendo isso.

## Teste de ponta a ponta

`lin2world.lin_AddSubJob` exercita, num só caminho, a máquina de estado do `GOTO`, `@@ERROR`,
`@@ROWCOUNT`, `EXEC` dinâmico e o contrato de rollback:

| Chamada | Esperado (T-SQL) | Obtido (PostgreSQL) |
|---|---|---|
| personagem existe, subjob novo | `@ret` = 1, subjob gravado, `subjob1_class` atualizado pelo `EXEC` | `1`, 1 linha, `subjob1_class = 10` |
| mesma chamada de novo | `@ret` = 0 → `ROLLBACK TRAN` | `ADEN1 aden_rollback DETAIL 0`, nada duplicado |
| personagem não existe | `UPDATE` afeta 0 linhas → `@@ROWCOUNT <> 1` → `ROLLBACK` | `ADEN1`, nenhuma linha órfã |

`lin2clancomm.lin_MakeBoard` exercita o DDL dinâmico: a chamada cria de verdade a tabela
`clanbbs_1` no PostgreSQL, com `root_bid integer`, `thread_order smallint`, `bid integer`
`GENERATED BY DEFAULT AS IDENTITY`.

E a resolução de nome: as funções levam `SET search_path TO "<schema>", mssql, public, pg_temp`,
porque o corpo referencia tabela sem qualificar e no MSSQL isso resolvia pelo banco corrente.
**Sem isso nada funcionava em execução, mesmo com as 754 criando sem erro** — foi o teste de
execução que achou.

## Como rodar

```sh
python3 scripts/proc_port.py                       # gera sql/<schema>/5_procedures.sql
ADEN_PG_* ... python3 scripts/proc_one.py          # cria uma por uma e classifica as falhas
ADEN_PG_* ... python3 scripts/proc_one.py --show <nome>   # mostra a traducao e o erro
ADEN_PG_* ... scripts/proc_check.sh                # lote, derrubando as funcoes antes de medir
```
