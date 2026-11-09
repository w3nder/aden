#!/bin/zsh
# Importa um binario oficial C4 no Ghidra, aplica a tabela de simbolos extraida dele
# e decompila os alvos pedidos.
#
# Uso: scripts/ghidra/run.sh <Bin> [arquivo-de-alvos] [force]
#   <Bin>  L2Server | L2NPC | Cached | L2AuthD | L2Comm | L2LogD | NPCExt | ExtC4
#   alvos  padrao: scripts/ghidra/jobs/<Bin>.txt (se nao existir, so aplica os nomes)
#
# ADEN_SERVER_DIR precisa apontar para a pasta C4L2OFF.
# O projeto Ghidra fica em ADEN_GHIDRA_DIR (padrao $TMPDIR/aden-ghidra). O caminho nao pode
# ter nenhum elemento comecando com ponto: o Ghidra recusa.
set -u
bin=$1
repo=${0:A:h:h:h}
: ${ADEN_SERVER_DIR:?defina ADEN_SERVER_DIR}

case $bin in
  L2Server) rel=C4_L2Server/L2Server.exe ;;
  L2AuthD)  rel=C4_L2AuthD/L2AuthD.exe ;;
  Cached)   rel=C4_L2CacheD/Cached.exe ;;
  L2NPC)    rel=C4_NpcExt/L2NPC.exe ;;
  NPCExt)   rel=C4_NpcExt/NPCExt.dll ;;
  ExtC4)    rel=C4_L2Server/ExtC4.dll ;;
  L2LogD)   rel=C4_L2logD/L2LogD.exe ;;
  L2Comm)   rel=C4_L2Comm/L2Comm.exe ;;
  *) echo "binario desconhecido: $bin" >&2; exit 2 ;;
esac

file=$ADEN_SERVER_DIR/$rel
prog=${rel:t}
[ -f "$file" ] || { echo "nao achei $file" >&2; exit 2 }

symbols=$repo/docs/evidence/symbols/$bin.tsv
[ -f "$symbols" ] || { echo "rode primeiro: python3 scripts/symbols.py --bin $bin" >&2; exit 2 }

job=${2:-$repo/scripts/ghidra/jobs/$bin.txt}
force=${3:-}
out=$repo/docs/evidence/decompiled/$bin
projdir=${ADEN_GHIDRA_DIR:-${TMPDIR:-/tmp}/aden-ghidra}
heap=${ADEN_GHIDRA_HEAP:-4G}
log=${ADEN_GHIDRA_LOG:-$projdir/$bin.log}
headless=$(ls /opt/homebrew/Cellar/ghidra/*/libexec/support/analyzeHeadless | tail -1)
jdk=$(ls -d /opt/homebrew/opt/openjdk@25 2>/dev/null || ls -d /opt/homebrew/opt/openjdk)

mkdir -p "$projdir" "$out"
args=(symbols="$symbols" bin="$prog")
if [ -f "$job" ]; then
  args+=(out="$out" targets="$job")
  [ "$force" = force ] && args+=(force=on)
else
  echo "sem arquivo de alvos ($job): so aplicando os nomes" >&2
fi

if [ -f "$projdir/.imported-$bin" ]; then
  mode=(-process "$prog" -noanalysis)
else
  mode=(-import "$file")
fi

echo "== $bin ($prog) -> $out" >&2
JAVA_HOME=$jdk/libexec/openjdk.jdk/Contents/Home \
JAVA_TOOL_OPTIONS="-Xmx$heap -Djava.awt.headless=true" \
"$headless" "$projdir" Aden "${mode[@]}" -max-cpu 4 \
  -scriptPath "$repo/scripts/ghidra" -postScript AdenBatch.java "${args[@]}" > "$log" 2>&1
rc=$?
[ $rc -eq 0 ] && touch "$projdir/.imported-$bin"
grep -E "AdenBatch.java> |ERROR|Exception" "$log" | sed 's/^.*AdenBatch.java> //' | tail -30
echo "log completo: $log" >&2
exit $rc
