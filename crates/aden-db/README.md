# aden-db — o schema oficial C4 em PostgreSQL

O MSSQL do L2OFF C4 traduzido, tabela por tabela, coluna por coluna.

Os **sete bancos** oficiais viram **sete schemas** de um banco só, com os mesmos nomes. No MSSQL o
servidor cruza bancos com `outro.dbo.tabela`; schema do Postgres é o equivalente direto disso, e
um banco só mantém a referência cruzada funcionando.

| | Aplicado e conferido |
|---|---|
| Tabelas | **208 / 208** |
| Colunas (nome, ordem e tipo) | **1.705 / 1.705** |
| Constraints | 80 |
| Índices | 163 |
| Divergências | **0** |

```sh
export ADEN_SERVER_DIR=/caminho/para/C4L2OFF
python3 scripts/sql_port.py                 # gera crates/aden-db/sql/ do MSSQL oficial
ADEN_PG_CONTAINER=<container> ADEN_PG_USER=<usuario> PGPASSWORD=<senha> \
  scripts/db_apply.sh --recreate            # cria o banco e aplica
ADEN_PG_CONTAINER=<container> ADEN_PG_USER=<usuario> PGPASSWORD=<senha> \
  python3 scripts/db_check.py               # confere contra o inventario do MSSQL
```

Nada de credencial no repo: tudo por ambiente. Sem `ADEN_PG_CONTAINER` usa o `psql` local.

`sql/inventory.tsv` é o inventário extraído do MSSQL (schema, tabela, ordem, coluna, tipo) — é
contra ele que o `db_check.py` confere o banco aplicado. Os arquivos em `sql/` são **gerados**;
não edite à mão.

## O que ainda não está traduzido

`sql/<schema>/pendente/procedure.sql`: **744 stored procedures** do MSSQL oficial — 407 no
`lin2world`, 144 no `lin2report`, 66 no `lin2comm`, 53 no `lin2db`, 34 no `lin2clancomm`, 32 no
`lin2user`, 8 no `lin2log`. É nelas que mora a lógica de acesso a dados que o `Cached.exe` chama.
Ver a decisão pendente em [`docs/plano.md`](../../docs/plano.md).
