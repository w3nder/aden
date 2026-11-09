#!/bin/zsh
# Sobe os tres processos do servidor na ordem certa e segue os logs.
#
# As credenciais vem do ambiente, nunca da linha de comando nem do repo:
#   export ADEN_PG_USER=seu_usuario
#   export PGPASSWORD=sua_senha
#   export ADEN_PG_DB=lineage          # opcional, esse e o padrao
#   export ADEN_PG_HOST=127.0.0.1      # opcional
#   export ADEN_PG_PORT=5432           # opcional
#
# Uso:
#   ./run.sh              sobe tudo e segue os logs (release)
#   ADEN_DEBUG=1 ./run.sh sobe sem otimizar, se precisar de backtrace util
#   ./run.sh conta NOME          cria ou libera uma conta (segredo pedido sem eco)
#   ./run.sh parar        mata o que estiver rodando
#
# Portas, as oficiais do C4: 2106 cliente no login, 2104 canal interno,
# 7777 cliente no jogo, 2010 cached.
set -u
cd ${0:A:h}

# aden.env fica fora do git: e onde o acesso ao banco mora, para nao precisar passar
# nada por linha de comando nem deixar no historico do shell.
[ -f aden.env ] && source ./aden.env

user=${ADEN_PG_USER:-postgres}
db=${ADEN_PG_DB:-lineage}
host=${ADEN_PG_HOST:-127.0.0.1}
port=${ADEN_PG_PORT:-5432}
logs=run-logs
mkdir -p $logs

# Release por padrao: os dados do L2OFF sao 112 mil registros e 145 MiB de ai.obj.
# Em debug isso leva minutos; otimizado leva segundos.
if [ "${ADEN_DEBUG:-0}" = "1" ]; then
  perfil=debug
  flag=""
else
  perfil=release
  flag="--release"
fi


parar() {
  local achou=0
  for p in l2server authd cached; do
    pkill -f "target/(debug|release)/$p " >/dev/null 2>&1 && { echo "parei o $p"; achou=1 }
  done
  [ $achou -eq 0 ] && echo "nada rodando"
}

case "${1:-}" in
  parar)
    parar
    exit 0
    ;;
esac

if [ -z "${PGPASSWORD:-}" ]; then
  cat >&2 <<'AJUDA'
falta a configuracao de acesso ao banco. Crie um aden.env ao lado do run.sh:

  ADEN_PG_USER=seu_usuario
  PGPASSWORD=seu_segredo
  ADEN_PG_DB=lineage

O arquivo esta no .gitignore. Alternativa: exportar essas variaveis no ambiente.
AJUDA
  exit 2
fi
url="postgres://$user:$PGPASSWORD@$host:$port/$db"

case "${1:-}" in
  conta)
    nome=${2:?use: ./run.sh conta NOME}
    cargo build --quiet $flag --bin aden-conta || exit 1
    ADEN_PG_URL="$url" ADEN_ACCOUNT="$nome" ./target/$perfil/aden-conta
    exit $?
    ;;
esac

if [ -z "${ADEN_SERVER_DIR:-}" ]; then
  echo "defina ADEN_SERVER_DIR apontando para a pasta C4L2OFF (o l2server le o Script/)" >&2
  exit 2
fi

echo "== compilando"
cargo build --quiet $flag || exit 1

parar
sleep 0.3

echo "== apontando a configuracao para $host:$port/$db e Script em $ADEN_SERVER_DIR"
ADEN_PG_URL="$url" python3 - <<'PY'
import os, pathlib, re
url = os.environ["ADEN_PG_URL"]
for caminho in ("apps/authd/authd.toml", "apps/cached/cached.toml"):
    p = pathlib.Path(caminho)
    p.write_text(re.sub(r'(?m)^url = ".*"$', f'url = "{url}"', p.read_text()))
script = pathlib.Path(os.environ["ADEN_SERVER_DIR"]) / "Script"
p = pathlib.Path("apps/l2server/l2server.toml")
p.write_text(re.sub(r'(?m)^script_dir = ".*"$', f'script_dir = "{script}"', p.read_text()))
PY

start() {
  local nome=$1 config=$2
  RUST_LOG=${RUST_LOG:-debug} ./target/$perfil/$nome $config > $logs/$nome.log 2>&1 &
  printf "%-9s pid %-7s log %s\n" $nome $! $logs/$nome.log
}

echo "== subindo"
start cached   apps/cached/cached.toml
sleep 0.6
start authd    apps/authd/authd.toml
sleep 0.6
start l2server apps/l2server/l2server.toml
sleep 1.2

echo
echo "== portas"
for p in 2010 2104 2106 7777; do
  if nc -z 127.0.0.1 $p 2>/dev/null; then
    printf "  %-5s ok\n" $p
  else
    printf "  %-5s NAO ABRIU -- veja %s\n" $p $logs
  fi
done

echo
echo "no cliente C4, aponte o host para 127.0.0.1 e entre."
echo "criar conta:  ./run.sh conta SEUNOME"
echo "parar:        ./run.sh parar"
echo
echo "== logs (ctrl-c sai, os processos seguem)"
tail -f $logs/cached.log $logs/authd.log $logs/l2server.log
