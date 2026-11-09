-- lin2world: constraint (52), traduzido de dbscriptsSQL/7_lin2world.sql
-- gerado por scripts/sql_port.py; nao edite a mao

ALTER TABLE "lin2world"."agit"
ADD CONSTRAINT "PK_agit" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."agit_bid"
ADD CONSTRAINT "IX_agit_bid" UNIQUE ("auction_id", "attend_pledge_id");

ALTER TABLE "lin2world"."agit_deco"
ADD CONSTRAINT "PK_agit_deco" PRIMARY KEY  ("agit_id", "type");

ALTER TABLE "lin2world"."Alliance"
ADD CONSTRAINT "PK_Alliance" PRIMARY KEY  ("name");

ALTER TABLE "lin2world"."builder_account"
ADD CONSTRAINT "PK_account_builder" PRIMARY KEY  ("account_name");

ALTER TABLE "lin2world"."castle"
ADD CONSTRAINT "PK_castle" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."castle_crop"
ADD CONSTRAINT "PK_castle_crop" PRIMARY KEY  ("castle_id", "item_type");

ALTER TABLE "lin2world"."ch3_lotto_char"
ADD PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."control_tower"
ADD PRIMARY KEY  ("name");

ALTER TABLE "lin2world"."door"
ADD CONSTRAINT "PK_door" PRIMARY KEY  ("name");

ALTER TABLE "lin2world"."item_classid_normal"
ADD CONSTRAINT "PK_item_classid_normal" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."ItemData"
ADD CONSTRAINT "PK_ItemData" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."lotto_game"
ADD CONSTRAINT "PK_lotto_game" PRIMARY KEY  ("round_number");

ALTER TABLE "lin2world"."manor_data"
ADD CONSTRAINT "PK_manor_data" PRIMARY KEY  ("manor_id", "data_index");

ALTER TABLE "lin2world"."manor_data_n"
ADD CONSTRAINT "PK_manor_data_n" PRIMARY KEY  ("manor_id", "data_index");

ALTER TABLE "lin2world"."manor_info"
ADD CONSTRAINT "PK_manor_info" PRIMARY KEY  ("manor_id");

ALTER TABLE "lin2world"."object_data"
ADD CONSTRAINT "PK_object_data" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."olympiad_result"
ADD CONSTRAINT "PK_olympiad_result" PRIMARY KEY  ("season", "class", "char_id");

ALTER TABLE "lin2world"."pet_data"
ADD CONSTRAINT "PK_pet_data" PRIMARY KEY  ("pet_id");

ALTER TABLE "lin2world"."Pledge"
ADD CONSTRAINT "IX_Pledge" UNIQUE ("name");

ALTER TABLE "lin2world"."Pledge"
ADD CONSTRAINT "PK_Pledge" PRIMARY KEY  ("pledge_id");

ALTER TABLE "lin2world"."pledge_contribution"
ADD CONSTRAINT "PK_pledge_contribution" PRIMARY KEY  ("residence_id", "pledge_id");

ALTER TABLE "lin2world"."Pledge_Crest"
ADD CONSTRAINT "PK_Pledge_Crest" PRIMARY KEY  ("crest_id");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "IX_req_charmove" UNIQUE ("new_char_name");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "IX_req_charmove_1" UNIQUE ("old_char_id", "old_world_id");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "IX_req_charmove_2" UNIQUE ("account_id");

ALTER TABLE "lin2world"."req_charmove_old"
ADD CONSTRAINT "IX_req_charmove_3" UNIQUE ("new_char_name", "new_world_id");

ALTER TABLE "lin2world"."residence_guard"
ADD CONSTRAINT "pk_residence_guard" PRIMARY KEY  ("x", "y", "z");

ALTER TABLE "lin2world"."shortcut_data"
ADD CONSTRAINT "PK_shortcut_data" PRIMARY KEY  ("char_id", "slotnum", "subjob_id");

ALTER TABLE "lin2world"."siege_agit_pledge"
ADD CONSTRAINT "sap_uniq" UNIQUE ("agit_id", "pledge_id");

ALTER TABLE "lin2world"."SkillData"
ADD CONSTRAINT "PK_SkillData" PRIMARY KEY  ("id", "lev");

ALTER TABLE "lin2world"."team_battle_agit_member"
ADD CONSTRAINT "tbam_uniq" UNIQUE ("agit_id", "char_id");

ALTER TABLE "lin2world"."team_battle_agit_pledge"
ADD CONSTRAINT "tbap_uniq" UNIQUE ("agit_id", "pledge_id");

ALTER TABLE "lin2world"."time_data"
ADD CONSTRAINT "PK_char_data2" PRIMARY KEY  ("account_id");

ALTER TABLE "lin2world"."user_ban"
ADD CONSTRAINT "PK_user_ban" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_blocklist"
ADD CONSTRAINT "PK_user_blocklist" PRIMARY KEY  ("char_id", "block_char_id");

ALTER TABLE "lin2world"."user_data"
ADD CONSTRAINT "PK_user_data" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_friend"
ADD CONSTRAINT "PK_user_friend" PRIMARY KEY  ("char_id", "friend_char_id");

ALTER TABLE "lin2world"."user_henna"
ADD CONSTRAINT "PK_user_henna" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_item"
ADD CONSTRAINT "pk_user_item" PRIMARY KEY ("item_id");

ALTER TABLE "lin2world"."user_macro"
ADD CONSTRAINT "IX_user_macro" UNIQUE  ("char_id", "macro_id");

ALTER TABLE "lin2world"."user_mail"
ADD CONSTRAINT "PK_user_mail" PRIMARY KEY  ("id");

ALTER TABLE "lin2world"."user_name_color"
ADD CONSTRAINT "PK_user_name_color" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_name_reserved"
ADD CONSTRAINT "PK_user_name_reserved" PRIMARY KEY  ("char_name");

ALTER TABLE "lin2world"."user_newbie"
ADD CONSTRAINT "PK_user_newbie" PRIMARY KEY  ("account_id");

ALTER TABLE "lin2world"."user_nobless"
ADD PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."user_prohibit"
ADD CONSTRAINT "PK_user_prohibit" PRIMARY KEY  ("char_name");

ALTER TABLE "lin2world"."user_prohibit_word"
ADD CONSTRAINT "PK_user_prohibit_word" PRIMARY KEY  ("words");

ALTER TABLE "lin2world"."user_recipe"
ADD CONSTRAINT "PK_user_recipe" PRIMARY KEY  ("char_id", "recipe_id");

ALTER TABLE "lin2world"."user_skill"
ADD CONSTRAINT "PK_user_skill" PRIMARY KEY  ("char_id", "skill_id", "subjob_id");

ALTER TABLE "lin2world"."user_sociality"
ADD CONSTRAINT "PK_user_sociality" PRIMARY KEY  ("char_id");

ALTER TABLE "lin2world"."war_declare"
ADD CONSTRAINT "PK_war_declare" PRIMARY KEY  ("challenger", "challengee");
