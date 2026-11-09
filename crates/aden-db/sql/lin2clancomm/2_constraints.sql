-- lin2clancomm: constraint (1), traduzido de dbscriptsSQL/1_lin2clancomm.sql
-- gerado por scripts/sql_port.py; nao edite a mao

ALTER TABLE "lin2clancomm"."clanbbs_intro"
ADD CONSTRAINT "IX_clanbbs_intro" UNIQUE  ("pledge_id", "world_id");
