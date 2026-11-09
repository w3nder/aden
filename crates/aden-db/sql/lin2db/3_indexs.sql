-- lin2db: index (19), traduzido de dbscriptsSQL/3_lin2db.sql
-- gerado por scripts/sql_port.py; nao edite a mao

CREATE INDEX "IX_block_account" ON "lin2db"."block_history"
  ("account");

CREATE INDEX "IX_blocked_pay_id" ON "lin2db"."block_history"
  ("blocked_pay_id");

CREATE INDEX "IX_account" ON "lin2db"."block_msg"
  ("account");

CREATE INDEX "IX_block_msg" ON "lin2db"."block_msg"
  ("uid");

CREATE INDEX "IX_block_reason" ON "lin2db"."block_reason_code"
  ("block_reason");

CREATE INDEX "IX1_change_ssn_history" ON "lin2db"."change_ssn_history"
  ("account");

CREATE INDEX "ix1_check_sms" ON "lin2db"."check_sms"
  ("mobile");

CREATE INDEX "PK_item_id" ON "lin2db"."item_code"
  ("item_id");

CREATE INDEX "ix1_key_email" ON "lin2db"."key_email"
  ("email");

CREATE INDEX "IX1_pay_master" ON "lin2db"."pay_master"
  ("account");

CREATE INDEX "IX_serial" ON "lin2db"."user_block_daily"
  ("serial");

CREATE INDEX "idx_dayofweek" ON "lin2db"."user_count"
  ("dayofweek");

CREATE INDEX "idx_record" ON "lin2db"."user_count"
  ("record_time");

CREATE INDEX "idx_serverid" ON "lin2db"."user_count"
  ("server_id");

CREATE INDEX "idx_pay_id_user_pay" ON "lin2db"."user_pay"
  ("pay_id");

CREATE INDEX "idx_start_date" ON "lin2db"."user_pay"
  ("start_date");

CREATE UNIQUE INDEX "idx_pay_id_user_pay_recomp" ON "lin2db"."user_pay_recomp"
  ("pay_id");

CREATE INDEX "idx_reserve_payid" ON "lin2db"."user_pay_reserve"
  ("pay_id");

CREATE INDEX "idx_account" ON "lin2db"."user_time"
  ("account");
