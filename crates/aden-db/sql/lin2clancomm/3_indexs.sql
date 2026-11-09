-- lin2clancomm: index (9), traduzido de dbscriptsSQL/1_lin2clancomm.sql
-- gerado por scripts/sql_port.py; nao edite a mao

CREATE INDEX "ix_clanbbs_announce" ON "lin2clancomm"."clanbbs_announce"
  ("board_id", "board_type");

CREATE INDEX "ix_clanbbs_announce_1" ON "lin2clancomm"."clanbbs_announce"
  ("announce_id");

CREATE INDEX "ix_clanbbs_bid" ON "lin2clancomm"."clanbbs_bid"
  ("pledge_id", "world_id");

CREATE INDEX "ix_clanbbs_count" ON "lin2clancomm"."clanbbs_count"
  ("board_id", "board_type");

CREATE INDEX "ix_clanbbs_keyword" ON "lin2clancomm"."clanbbs_keyword"
  ("field_type");

CREATE INDEX "ix_clanbbs_list" ON "lin2clancomm"."clanbbs_list"
  ("bid", "board_type");

CREATE INDEX "ix_clanbbs_list_1" ON "lin2clancomm"."clanbbs_list"
  ("pledge_id", "world_id");

CREATE INDEX "ix_clanbbs_rest" ON "lin2clancomm"."clanbbs_rest"
  ("bid", "board_type");

CREATE INDEX "ix_clanbbs_rest_1" ON "lin2clancomm"."clanbbs_rest"
  ("char_id", "bid");
