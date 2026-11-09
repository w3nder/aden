#!/bin/zsh
# Aplica o schema oficial C4 traduzido num PostgreSQL.
#
# Uso: scripts/db_apply.sh [--recreate]
# Config por ambiente (nada de credencial no repo):
#   ADEN_PG_CONTAINER  container docker do postgres (se nao usar psql local)
#   ADEN_PG_USER       usuario (padrao: $USER)
#   ADEN_PG_DB         banco (padrao: lineage)
#   PGPASSWORD         senha
set -u
repo=${0:A:h:h}
sql=$repo/crates/aden-db/sql
db=${ADEN_PG_DB:-lineage}
user=${ADEN_PG_USER:-$USER}
container=${ADEN_PG_CONTAINER:-}
recreate=${1:-}

run() {  # run <banco> [args psql...]
  local target=$1; shift
  if [ -n "$container" ]; then
    docker exec -i -e PGPASSWORD="${PGPASSWORD:-}" "$container" psql -v ON_ERROR_STOP=0 -U "$user" -d "$target" "$@"
  else
    PGPASSWORD="${PGPASSWORD:-}" psql -v ON_ERROR_STOP=0 -U "$user" -d "$target" "$@"
  fi
}

if [ "$recreate" = --recreate ]; then
  echo "== recriando o banco $db" >&2
  run postgres -c "SELECT pg_terminate_backend(pid) FROM pg_stat_activity WHERE datname = '$db' AND pid <> pg_backend_pid()" >/dev/null 2>&1
  run postgres -c "DROP DATABASE IF EXISTS \"$db\"" >/dev/null
fi
run postgres -tAc "SELECT 1 FROM pg_database WHERE datname='$db'" | grep -q 1 \
  || run postgres -c "CREATE DATABASE \"$db\"" >/dev/null

files=("$sql/0_schemas.sql" "$sql/mssql/0_compat.sql")
for step in 1_tables 2_constraints 3_indexs 4_datas 5_procedures; do
  for f in $sql/*/$step.sql(N); do files+=("$f"); done
done

errors=0
for f in $files; do
  out=$(run "$db" -q -f - < "$f" 2>&1)
  n=$(echo "$out" | grep -c "ERROR:" || true)
  printf "%-46s %s\n" "${f#$sql/}" "$([ "$n" -eq 0 ] && echo ok || echo "$n erro(s)")"
  [ "$n" -gt 0 ] && { echo "$out" | grep "ERROR:" | sort | uniq -c | sort -rn | head -5 | sed 's/^/      /'; errors=$((errors+n)); }
done
echo
echo "== erros: $errors" >&2
