-- lin2world: index (44), traduzido de dbscriptsSQL/7_lin2world.sql
-- gerado por scripts/sql_port.py; nao edite a mao

CREATE INDEX "IX_agit_adena" ON "lin2world"."agit_adena"
  ("pledge_id", "auction_id", "reason");

CREATE INDEX "IX_agit_auction_1" ON "lin2world"."agit_auction"
  ("agit_id", "auction_time" DESC);

CREATE INDEX "IX_agit_auction_2" ON "lin2world"."agit_auction"
  ("auction_id");

CREATE INDEX "IX_agit_auction" ON "lin2world"."agit_bid"
  ("auction_id");

CREATE INDEX "IX_agit_price" ON "lin2world"."agit_bid"
  ("attend_price" DESC, "attend_date");

CREATE INDEX "ix_bookmark" ON "lin2world"."bookmark"
  ("char_id");

CREATE INDEX "IX_err_table2" ON "lin2world"."err_skill_1"
  ("class", "lev");

CREATE INDEX "IX_event_point" ON "lin2world"."event_point"
  ("group_id");

CREATE INDEX "idx_itemdata_name" ON "lin2world"."ItemData"
  ("name");

CREATE INDEX "IX_ItemData" ON "lin2world"."ItemData"
  ("id", "consumetype");

CREATE INDEX "IX_lotto_items" ON "lin2world"."lotto_items"
  ("round_number");

CREATE INDEX "IX_monrace" ON "lin2world"."monrace"
  ("race_id");

CREATE INDEX "IX_monrace_ticket" ON "lin2world"."monrace_ticket"
  ("item_id");

CREATE INDEX "IX_monrace_ticket_1" ON "lin2world"."monrace_ticket"
  ("monraceid", "bet_type", "bet_1", "bet_2");

CREATE UNIQUE INDEX "idx_npc_boss_unique_name" ON "lin2world"."npc_boss"
  ("npc_db_name");

CREATE INDEX "idx_petmsg_charid" ON "lin2world"."PetitionMsg"
  ("Char_Id");

CREATE UNIQUE INDEX "IX_Quest" ON "lin2world"."quest"
  ("char_id");

CREATE INDEX "IX_name" ON "lin2world"."SkillData"
  ("name");

CREATE INDEX "idx_user_ActiveSkill" ON "lin2world"."user_ActiveSkill"
  ("char_id");

CREATE UNIQUE INDEX "IX_user_ActiveSkill" ON "lin2world"."user_ActiveSkill"
  ("char_id");

CREATE INDEX "IX_user_comment" ON "lin2world"."user_comment"
  ("char_id", "deleted", "comment_id");

CREATE INDEX "IX_user_comment_1" ON "lin2world"."user_comment"
  ("comment_id");

CREATE INDEX "idx_user_data_1" ON "lin2world"."user_data"
  ("account_id");

CREATE INDEX "idx_user_data_account_name" ON "lin2world"."user_data"
  ("account_name");

CREATE INDEX "idx_user_data_pledge" ON "lin2world"."user_data"
  ("pledge_id");

CREATE UNIQUE INDEX "idx_user_data1" ON "lin2world"."user_data"
  ("char_name");

CREATE INDEX "IX_user_history" ON "lin2world"."user_history"
  ("char_name");

CREATE INDEX "idx_item_type" ON "lin2world"."user_item"
  ("item_type");

CREATE INDEX "idx_user_item_charid" ON "lin2world"."user_item"
  ("char_id");

CREATE INDEX "idx_useritem_ware" ON "lin2world"."user_item"
  ("warehouse");

CREATE INDEX "idx_warehouse" ON "lin2world"."user_item"
  ("warehouse");

CREATE INDEX "IX_user_log" ON "lin2world"."user_log"
  ("char_id", "log_id", "log_to");

CREATE INDEX "IX_user_macroinfo" ON "lin2world"."user_macroinfo"
  ("macro_id", "macro_order");

CREATE INDEX "IX_user_mail_1" ON "lin2world"."user_mail"
  ("id");

CREATE INDEX "IX_user_mail_receiver_1" ON "lin2world"."user_mail_receiver"
  ("mail_id");

CREATE INDEX "IX_user_mail_receiver_2" ON "lin2world"."user_mail_receiver"
  ("receiver_id", "read_status", "deleted");

CREATE INDEX "IX_user_mail_sender" ON "lin2world"."user_mail_sender"
  ("sender_id", "mailbox_type", "deleted");

CREATE INDEX "IX_user_mail_sender_1" ON "lin2world"."user_mail_sender"
  ("mail_id");

CREATE INDEX "IX_user_punish" ON "lin2world"."user_punish"
  ("char_id", "punish_id");

CREATE INDEX "idx_skill_lev" ON "lin2world"."user_skill"
  ("skill_lev");

CREATE INDEX "idx_skill_toend" ON "lin2world"."user_skill"
  ("to_end_time");

CREATE INDEX "idx_user_warehouse_charid" ON "lin2world"."user_warehouse"
  ("char_id");

CREATE UNIQUE INDEX "idx_user_warehouse_itemid" ON "lin2world"."user_warehouse"
  ("item_id");

CREATE INDEX "idx_user_warehouse_itemtype" ON "lin2world"."user_warehouse"
  ("item_type");
