-- lin2comm: index (10), traduzido de dbscriptsSQL/2_lin2comm.sql
-- gerado por scripts/sql_port.py; nao edite a mao

CREATE INDEX "ix1_board_announce" ON "lin2comm"."board_announce"("board_id", "deleted");

CREATE INDEX "ix_bbs_favorite" ON "lin2comm"."board_favorite"("char_id", "world_id");

CREATE INDEX "ix_board_rest" ON "lin2comm"."board_rest"("bid", "char_id", "world_id");

CREATE INDEX "ix_board_announce" ON "lin2comm"."board_announce"("announce_id");

CREATE INDEX "ix_board_favorite" ON "lin2comm"."board_favorite"("world_id", "fav_id");

CREATE INDEX "ix_board_keyword" ON "lin2comm"."board_keyword"("field_type");

CREATE INDEX "ix_board_list" ON "lin2comm"."board_list"("deleted", "world_id", "type");

CREATE INDEX "ix_board_list_1" ON "lin2comm"."board_list"("parent_bid", "world_id", "deleted");

CREATE INDEX "ix_board_rest_1" ON "lin2comm"."board_rest"("bid", "pledge_id", "world_id");

CREATE INDEX "ix_user_memo" ON "lin2comm"."user_memo"("world_id", "char_id", "account_id", "memo_id");
