-- lin2db: constraint (16), traduzido de dbscriptsSQL/3_lin2db.sql
-- gerado por scripts/sql_port.py; nao edite a mao

ALTER TABLE "lin2db"."account_quiz"
ADD CONSTRAINT "PK_account_password" PRIMARY KEY  ("account_id");

ALTER TABLE "lin2db"."ban_ssn"
ADD CONSTRAINT "PK_ban_ssn" PRIMARY KEY  ("ssn");

ALTER TABLE "lin2db"."block_history"
ADD CONSTRAINT "PK_block_history" PRIMARY KEY  ("idx");

ALTER TABLE "lin2db"."pay_master"
ADD CONSTRAINT "PK_pay_master" PRIMARY KEY ("pay_id");

ALTER TABLE "lin2db"."ssn"
ADD CONSTRAINT "PK_ssn" PRIMARY KEY  ("ssn");

ALTER TABLE "lin2db"."test_applicant"
ADD CONSTRAINT "PK_test_applicant" PRIMARY KEY  ("ssn");

ALTER TABLE "lin2db"."Untitled - 1"
ADD PRIMARY KEY  ("RowNumber");

ALTER TABLE "lin2db"."user_account"
ADD CONSTRAINT "PK_user_account_" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_auth"
ADD CONSTRAINT "PK_user_auth" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_block_daily"
ADD CONSTRAINT "PK_user_block_daily" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_info"
ADD CONSTRAINT "PK_user_info" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_pay"
ADD CONSTRAINT "PK_user_pay" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_pay_recomp"
ADD CONSTRAINT "PK_user_pay_recomp" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_pay_reserve"
ADD CONSTRAINT "PK_user_pay_reserve" PRIMARY KEY  ("account");

ALTER TABLE "lin2db"."user_time"
ADD CONSTRAINT "PK_user_time" PRIMARY KEY  ("uid");

ALTER TABLE "lin2db"."worldstatus"
ADD CONSTRAINT "PK_worldstatus" PRIMARY KEY  ("idx");
