#!/bin/zsh
# Cria as procedures traduzidas e mede quantas o Postgres aceita, agrupando os erros.
set -u
repo=${0:A:h:h}
sql=$repo/crates/aden-db/sql
db=${ADEN_PG_DB:-lineage}
user=${ADEN_PG_USER:-$USER}
container=${ADEN_PG_CONTAINER:-}
log=${1:-/private/tmp/aden-proc.log}

: > $log

# derruba as funcoes antes de medir: senao CREATE OR REPLACE deixa sucesso de rodada
# anterior no banco e a conta mente.
drop_sql="do \$\$ declare r record; begin for r in select n.nspname, p.proname, pg_get_function_identity_arguments(p.oid) as a from pg_proc p join pg_namespace n on n.oid=p.pronamespace where n.nspname like 'lin2%' loop execute format('drop function if exists %I.%I(%s) cascade', r.nspname, r.proname, r.a); end loop; end \$\$;"
if [ -n "$container" ]; then
  docker exec -i -e PGPASSWORD="${PGPASSWORD:-}" "$container" psql -q -U "$user" -d "$db" -c "$drop_sql" >/dev/null 2>&1
else
  PGPASSWORD="${PGPASSWORD:-}" psql -q -U "$user" -d "$db" -c "$drop_sql" >/dev/null 2>&1
fi
for f in $sql/*/5_procedures.sql(N); do
  if [ -n "$container" ]; then
    docker exec -i -e PGPASSWORD="${PGPASSWORD:-}" "$container" psql -q -v ON_ERROR_STOP=0 -U "$user" -d "$db" -f - < "$f" >> $log 2>&1
  else
    PGPASSWORD="${PGPASSWORD:-}" psql -q -v ON_ERROR_STOP=0 -U "$user" -d "$db" -f - < "$f" >> $log 2>&1
  fi
done

total=$(grep -h -c "^CREATE OR REPLACE FUNCTION" $sql/*/5_procedures.sql(N) | paste -sd+ - | bc)
errs=$(grep -c "ERROR:" $log)
if [ -n "$container" ]; then
  ok=$(docker exec -i -e PGPASSWORD="${PGPASSWORD:-}" "$container" psql -tA -U "$user" -d "$db" -c "select count(*) from pg_proc p join pg_namespace n on n.oid=p.pronamespace where n.nspname like 'lin2%'")
else
  ok=$(PGPASSWORD="${PGPASSWORD:-}" psql -tA -U "$user" -d "$db" -c "select count(*) from pg_proc p join pg_namespace n on n.oid=p.pronamespace where n.nspname like 'lin2%'")
fi
echo "procedures traduzidas : $total"
echo "criadas no Postgres   : $ok"
echo "erros                 : $errs"
echo
echo "== classes de erro =="
grep "ERROR:" $log | sed -E 's/.*ERROR:  //; s/"[^"]*"/"X"/g; s/[0-9]+/N/g' | sort | uniq -c | sort -rn | head -20
