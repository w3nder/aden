-- lin2comm: constraint (24), traduzido de dbscriptsSQL/2_lin2comm.sql
-- gerado por scripts/sql_port.py; nao edite a mao

ALTER TABLE "lin2comm"."board_list"  ADD
	CONSTRAINT "pk_board_list" PRIMARY KEY
	(
		"bid"
	);

ALTER TABLE "lin2comm"."board_announce" ALTER COLUMN "post_date" SET DEFAULT (now());

ALTER TABLE "lin2comm"."board_announce" ALTER COLUMN "deleted" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_favorite" ALTER COLUMN "make_date" SET DEFAULT (now());

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "type" SET DEFAULT (1);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "permission" SET DEFAULT (1);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "pledge_id" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "world_id" SET DEFAULT (1);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "articles" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "page_size" SET DEFAULT (20);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "deleted" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "parent_bid" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "location" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "create_date" SET DEFAULT (now());

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "new_articles" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "keyword_type" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "check_per" SET DEFAULT (1);

ALTER TABLE "lin2comm"."board_list" ALTER COLUMN "board_classid" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_rest" ALTER COLUMN "char_id" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_rest" ALTER COLUMN "pledge_id" SET DEFAULT (0);

ALTER TABLE "lin2comm"."board_rest" ALTER COLUMN "world_id" SET DEFAULT (1);

ALTER TABLE "lin2comm"."board_rest" ALTER COLUMN "permission" SET DEFAULT (0);

ALTER TABLE "lin2comm"."user_memo" ALTER COLUMN "insert_time" SET DEFAULT (now());

ALTER TABLE "lin2comm"."user_memo" ALTER COLUMN "deleted" SET DEFAULT (0);
