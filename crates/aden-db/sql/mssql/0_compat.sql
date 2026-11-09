-- Camada de compatibilidade com as extended stored procedures do MSSQL que o
-- servidor oficial C4 realmente chama. Escrito a mao, nao gerado.
--
-- Criterio de entrada aqui: a procedure aparece como string em algum binario
-- oficial (ver crates/aden-db/sql/xref.tsv). O que nenhum binario nomeia nao entra.

CREATE SCHEMA IF NOT EXISTS mssql;

-- O schema oficial declara COLLATE Korean_Wansung_CI_AS em 259 colunas de texto: no MSSQL
-- isso faz a comparacao IGNORAR a caixa. E disso que depende, por exemplo, nao existirem
-- dois personagens "Hero" e "hero". O equivalente no PostgreSQL e uma collation ICU nao
-- deterministica de nivel 2 (ignora caixa, respeita acento).
--
-- Consequencia: LIKE nao aceita collation nao deterministica. Por isso o tradutor reescreve
-- `x LIKE y` como `lower(x) COLLATE "C" LIKE lower(y)`, que da o mesmo resultado sem caixa.
DROP COLLATION IF EXISTS mssql.ci_as CASCADE;
CREATE COLLATION mssql.ci_as (provider = icu, locale = 'und-u-ks-level2', deterministic = false);

-- master..xp_sscanf: le campos de uma string por formato, como o sscanf do C.
-- Usada por lin2world.lin_ModifySendTempMail para separar a lista de destinatarios.
-- Semantica do original: `%s` le um campo delimitado por espaco, espaco no formato
-- casa qualquer quantidade de espaco, e um campo que falta fica NULL em vez de
-- abortar o resto (preenchimento parcial do sscanf).
CREATE OR REPLACE FUNCTION mssql.xp_sscanf(src text, fmt text)
RETURNS text[] LANGUAGE plpgsql IMMUTABLE AS $$
DECLARE
  i integer := 1;
  ch text;
  lit text := '';
  pat text := '';
  grupos integer := 0;
  n integer;
BEGIN
  n := length(fmt);
  WHILE i <= n LOOP
    ch := substr(fmt, i, 1);
    IF ch = '%' AND i < n AND substr(fmt, i + 1, 1) IN ('s', 'd') THEN
      IF grupos = 0 THEN
        pat := pat || lit;
      ELSE
        pat := pat || '(?:' || lit;
      END IF;
      IF substr(fmt, i + 1, 1) = 's' THEN
        pat := pat || '([^[:space:]]+)';
      ELSE
        pat := pat || '(-?[0-9]+)';
      END IF;
      IF grupos > 0 THEN
        pat := pat || ')?';
      END IF;
      grupos := grupos + 1;
      lit := '';
      i := i + 2;
      CONTINUE;
    END IF;
    IF ch ~ '[[:space:]]' THEN
      lit := lit || '[[:space:]]+';
      WHILE i <= n AND substr(fmt, i, 1) ~ '[[:space:]]' LOOP
        i := i + 1;
      END LOOP;
      CONTINUE;
    END IF;
    lit := lit || '\' || ch;
    i := i + 1;
  END LOOP;
  IF grupos = 0 THEN
    RETURN ARRAY[]::text[];
  END IF;
  RETURN regexp_match(btrim(src), pat);
END
$$;
