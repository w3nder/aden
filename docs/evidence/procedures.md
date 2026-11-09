# Tradução das stored procedures oficiais C4: T-SQL → PL/pgSQL

`scripts/proc_port.py` traduz as 767 procedures do MSSQL oficial para funções PL/pgSQL.
`scripts/proc_one.py` cria **cada uma isoladamente** no Postgres e diz qual falhou com qual erro —
é a medição que vale, porque `CREATE OR REPLACE` num lote deixa sucesso de rodada anterior no
banco e mente.

| | |
|---|---|
| Procedures traduzidas | **767** |
| Criadas no PostgreSQL 16 | **631 (82%)** |
| Falham ao criar | 136 |

Progressão das rodadas, cada uma guiada pela classe de erro dominante:
233 → 327 → 464 → 509 → 590 → 628 → **631**.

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
| `(nolock)`, `WITH (NOLOCK)` | removido (MVCC) |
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

## Onde a semântica muda — leia antes de confiar

**Criar sem erro não é equivalência semântica.** Estes pontos mudam comportamento e precisam de
teste contra o `Cached.exe`/`L2Server.exe` antes de valer como porte:

1. **`@@ERROR`** virou uma variável que fica sempre 0. O original testava erro depois de cada DML
   e desviava. Aqui o desvio nunca acontece: no Postgres o erro vira exceção. O certo é
   `BEGIN … EXCEPTION WHEN OTHERS THEN …`, por procedure. **308 ocorrências.**
2. **`BEGIN TRAN` / `COMMIT TRAN`** foram removidos: uma função PL/pgSQL já roda na transação do
   chamador, então o efeito atômico se mantém. Mas **`ROLLBACK TRAN` virou `RAISE EXCEPTION`**, o
   que aborta a transação inteira em vez de desfazer e seguir devolvendo um código de erro. **52
   ocorrências.** Onde o original fazia `ROLLBACK; RETURN 1`, o chamador agora recebe exceção.
3. **DDL dinâmico dentro de literal** (criação das tabelas `clanbbs_<id>` de fórum) continua com
   sintaxe MSSQL no texto da string — o tradutor não entra dentro de literais. Precisa de
   tradução à parte.
4. **`sp_OA*`** (OLE Automation do MSSQL, 47 ocorrências) não tem equivalente no Postgres.
5. **Cursores** (14 `DECLARE … CURSOR`) são declarados e usados, mas não foram convertidos para a
   forma de cursor do PL/pgSQL.
6. O **`COLLATE Korean_Wansung_CI_AS`** removido no DDL vale aqui também: comparação de nome no
   original ignora caixa. Ver [`schema.md`](schema.md).

## Como rodar

```sh
python3 scripts/proc_port.py                       # gera sql/<schema>/5_procedures.sql
ADEN_PG_* ... python3 scripts/proc_one.py          # cria uma por uma e classifica as falhas
ADEN_PG_* ... python3 scripts/proc_one.py --show <nome>   # mostra a traducao e o erro
ADEN_PG_* ... scripts/proc_check.sh                # lote, derrubando as funcoes antes de medir
```
