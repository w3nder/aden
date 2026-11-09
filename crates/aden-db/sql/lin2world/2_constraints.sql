-- lin2world: constraint (52), traduzido de dbscriptsSQL/7_lin2world.sql
-- gerado por scripts/sql_port.py; nao edite a mao

ALTER TABLE "lin2world"."agit"
ADD CONSTRAINT "pk_agit" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."agit_bid"
ADD CONSTRAINT "ix_agit_bid" UNIQUE ("auction_id", "attend_pledge_id");

ALTER TABLE "lin2world"."agit_deco"
ADD CONSTRAINT "pk_agit_deco" PRIMARY KEY  ("agit_id", "type");

ALTER TABLE "lin2world"."alliance"
ADD CONSTRAINT "pk_alliance" PRIMARY KEY  ("name");

ALTER TABLE "lin2world"."builder_account"
ADD CONSTRAINT "pk_account_builder" PRIMARY KEY  ("account_name");

ALTER TABLE "lin2world"."castle"
ADD CONSTRAINT "pk_castle" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."castle_crop"
ADD CONSTRAINT "pk_castle_crop" PRIMARY KEY  ("castle_id", "item_type");

ALTER TABLE "lin2world"."ch3_lotto_char"
ADD PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."control_tower"
ADD PRIMARY KEY  ("name");

ALTER TABLE "lin2world"."door"
ADD CONSTRAINT "pk_door" PRIMARY KEY  ("name");

ALTER TABLE "lin2world"."item_classid_normal"
ADD CONSTRAINT "pk_item_classid_normal" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."itemdata"
ADD CONSTRAINT "pk_itemdata" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."lotto_game"
ADD CONSTRAINT "pk_lotto_game" PRIMARY KEY  ("round_number");

ALTER TABLE "lin2world"."manor_data"
ADD CONSTRAINT "pk_manor_data" PRIMARY KEY  ("manor_id", "data_index");

ALTER TABLE "lin2world"."manor_data_n"
ADD CONSTRAINT "pk_manor_data_n" PRIMARY KEY  ("manor_id", "data_index");

ALTER TABLE "lin2world"."manor_info"
ADD CONSTRAINT "pk_manor_info" PRIMARY KEY  ("manor_id");

ALTER TABLE "lin2world"."object_data"
ADD CONSTRAINT "pk_object_data" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."olympiad_result"
ADD CONSTRAINT "pk_olympiad_result" PRIMARY KEY  ("season", "class", "char_id");

ALTER TABLE "lin2world"."pet_data"
ADD CONSTRAINT "pk_pet_data" PRIMARY KEY  ("pet_id");

ALTER TABLE "lin2world"."pledge"
ADD CONSTRAINT "ix_pledge" UNIQUE ("name");

ALTER TABLE "lin2world"."pledge"
ADD CONSTRAINT "pk_pledge" PRIMARY KEY  ("pledge_id");

ALTER TABLE "lin2world"."pledge_contribution"
ADD CONSTRAINT "pk_pledge_contribution" PRIMARY KEY  ("residence_id", "pledge_id");

ALTER TABLE "lin2world"."pledge_crest"
ADD CONSTRAINT "pk_pledge_crest" PRIMARY KEY  ("crest_id");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "ix_req_charmove" UNIQUE ("new_char_name");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "ix_req_charmove_1" UNIQUE ("old_char_id", "old_world_id");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "ix_req_charmove_2" UNIQUE ("account_id");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "ix_req_charmove_3" UNIQUE ("new_char_name", "new_world_id");

ALTER TABLE "lin2world"."residence_guard"
ADD CONSTRAINT "pk_residence_guard" PRIMARY KEY  ("x", "y", "z");

ALTER TABLE "lin2world"."shortcut_data"
ADD CONSTRAINT "pk_shortcut_data" PRIMARY KEY  ("char_id", "slotnum", "subjob_id");

ALTER TABLE "lin2world"."siege_agit_pledge"
ADD CONSTRAINT "sap_uniq" UNIQUE ("agit_id", "pledge_id");

ALTER TABLE "lin2world"."skilldata"
ADD CONSTRAINT "pk_skilldata" PRIMARY KEY  ("id", "lev");

ALTER TABLE "lin2world"."team_battle_agit_member"
ADD CONSTRAINT "tbam_uniq" UNIQUE ("agit_id", "char_id");

ALTER TABLE "lin2world"."team_battle_agit_pledge"
ADD CONSTRAINT "tbap_uniq" UNIQUE ("agit_id", "pledge_id");

ALTER TABLE "lin2world"."time_data"
ADD CONSTRAINT "pk_char_data2" PRIMARY KEY  ("account_id");

ALTER TABLE "lin2world"."user_ban"
ADD CONSTRAINT "pk_user_ban" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_blocklist"
ADD CONSTRAINT "pk_user_blocklist" PRIMARY KEY  ("char_id", "block_char_id");

ALTER TABLE "lin2world"."user_data"
ADD CONSTRAINT "pk_user_data" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_friend"
ADD CONSTRAINT "pk_user_friend" PRIMARY KEY  ("char_id", "friend_char_id");

ALTER TABLE "lin2world"."user_henna"
ADD CONSTRAINT "pk_user_henna" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_item"
ADD CONSTRAINT "pk_user_item" PRIMARY KEY ("item_id");

ALTER TABLE "lin2world"."user_macro"
ADD CONSTRAINT "ix_user_macro" UNIQUE  ("char_id", "macro_id");

ALTER TABLE "lin2world"."user_mail"
ADD CONSTRAINT "pk_user_mail" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."user_name_color"
ADD CONSTRAINT "pk_user_name_color" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_name_reserved"
ADD CONSTRAINT "pk_user_name_reserved" PRIMARY KEY  ("char_name");

ALTER TABLE "lin2world"."user_newbie"
ADD CONSTRAINT "pk_user_newbie" PRIMARY KEY  ("account_id");

ALTER TABLE "lin2world"."user_nobless"
ADD PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_prohibit"
ADD CONSTRAINT "pk_user_prohibit" PRIMARY KEY  ("char_name");

ALTER TABLE "lin2world"."user_prohibit_word"
ADD CONSTRAINT "pk_user_prohibit_word" PRIMARY KEY  ("words");

ALTER TABLE "lin2world"."user_recipe"
ADD CONSTRAINT "pk_user_recipe" PRIMARY KEY  ("char_id", "recipe_id");

ALTER TABLE "lin2world"."user_skill"
ADD CONSTRAINT "pk_user_skill" PRIMARY KEY  ("char_id", "skill_id", "subjob_id");

ALTER TABLE "lin2world"."user_sociality"
ADD CONSTRAINT "pk_user_sociality" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."war_declare"
ADD CONSTRAINT "pk_war_declare" PRIMARY KEY  ("challenger", "challengee");
