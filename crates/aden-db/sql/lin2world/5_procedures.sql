-- lin2world: 431 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

-- FALHOU na traducao: DB_BACKUP: IndexError: list index out of range

CREATE OR REPLACE FUNCTION "lin2world"."dp_adena_rank"(v_limit integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_crdate timestamp;
BEGIN
<<at_selectdata>>
BEGIN
  RETURN QUERY SELECT crdate INTO v_crdate FROM sysobjects where id = to_regclass('[dbo].[dt_adena_rank_temp]') and OBJECTPROPERTY(id, 'IsUserTable') = 1;
  IF v_crdate is not null THEN
    IF (extract(epoch from (cast(now() as timestamp) - cast(v_crdate as timestamp)))::bigint / 3600) > 1 THEN
      drop table "dt_adena_rank_temp";
    ELSE
      EXIT at_selectdata;
    END IF;
  END IF;
  CREATE TABLE "dt_adena_rank_temp" (
		"char_id" "int" NOT NULL ,
		"amount" "numeric"(18, 0) NOT NULL ,
		"rank" "int" IDENTITY (1, 1) NOT NULL 
	) ON "PRIMARY"

insert dt_adena_rank_temp (char_id, amount)
SELECT   char_id, sum(cast(amount as numeric)) as amount from user_item with (readpast) where item_type = 57 group by char_id
order by 2 desc;
END;
RETURN QUERY select  b.char_name, b.account_name, a.amount, a.rank from "dt_adena_rank_temp" as a, user_data as b
where a.rank <= v_limit and a.char_id = b.char_id 
order by rank;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."dp_GetItemListByAccount"(v_user_id varchar(12))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT b.item_id, c.name, a.char_name, b.warehouse, b.amount, b.enchant, b.eroded, b.bless, b.wished
FROM user_data a, user_item b, itemdata  c
WHERE a.account_name = v_user_id
AND a.char_id = b.char_id AND b.item_type = c.id 
ORDER BY a.char_name, b.warehouse, b.item_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."dp_GetItemListByPledge"(v_user_id varchar(30))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT b.item_id, c.name, a.char_name, b.warehouse, b.amount, b.enchant, b.eroded, b.bless, b.wished
FROM user_data a INNER JOIN user_item b ON a.char_id = b.char_id, itemdata c
WHERE a.char_id in (SELECT char_id FROM user_data a INNER JOIN pledge b ON a.pledge_id = b.pledge_id WHERE b.name = v_user_id)
AND b.item_type = c.id
ORDER BY a.char_name, b.warehouse, b.item_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."dp_GetItemListByUserID"(v_user_id varchar(12))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT user_item.item_id, itemdata.name, user_data.char_name, user_item.warehouse, user_item.amount, user_item.enchant, user_item.eroded, user_item.bless, user_item.wished
FROM user_data, user_item, itemdata 
WHERE char_name = v_user_id
AND user_data.char_id = user_item.char_id AND user_item.item_type = itemdata.id
ORDER BY  user_item.warehouse, user_item.item_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."give_lotto_price"(v_log_server varchar(16), v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_round_number integer;
  v_win1_price integer;
  v_win2_price integer;
  v_win3_price integer;
  v_sql varchar(4000);
BEGIN
RETURN QUERY SELECT max(round_number) - 2 INTO v_round_number FROM lotto_game;
update lotto_game
set carried_adena = 100000000 - (total_count * 2000) * 0.5
where round_number = v_round_number;
RETURN QUERY SELECT case winner1_count when 0 then 0 else (100000000 - (winner4_count * 2)) * 0.6 / winner1_count end, case winner2_count when 0 then 0 else (100000000 - (winner4_count * 2)) * 0.2 / winner2_count end, case winner3_count when 0 then 0 else (100000000 - (winner4_count * 2)) * 0.2 / winner3_count end INTO v_win1_price, v_win2_price, v_win3_price FROM lotto_game
where round_number = v_round_number;
create table tmp_lotto_price_given (
	char_id	int,
	char_name	varchar(50),
	rank	int,
	price	int,
	new_price	int
);
v_sql := 'insert into tmp_lotto_price_given' || ' select *' || ' from  openrowset(''SQLOLEDB'', ''' || v_log_server || ''';''sa'';''l2off'', ''exec lin2log.dbo.get_lotto_given ' || cast(v_world_id as varchar) || ', ' || cast(v_round_number as varchar) || ''')';
EXECUTE v_sql;
update tmp_lotto_price_given set char_id = T.char_id from user_data T where tmp_lotto_price_given.char_name = T.char_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RAISE NOTICE '%', 'Candidates: ' || cast(v_rowcount as varchar);
update tmp_lotto_price_given set new_price = v_win1_price where rank = 1;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
update tmp_lotto_price_given set new_price = v_win2_price where rank = 2;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
update tmp_lotto_price_given set new_price = v_win3_price where rank = 3;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
update user_item
set amount = amount + T.new_price - T.price
from tmp_lotto_price_given T
where item_type = 57
	and warehouse = 0
	and user_item.char_id = T.char_id
	and T.new_price > T.price;
RAISE NOTICE '%', 'Updated: ' || cast(v_rowcount as varchar);
insert into user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
select T.char_id, 57, new_price - price, 0, 0, 0, 0, 0, 0
from tmp_lotto_price_given T
where T.char_id not in (select char_id from user_item where item_type = 57 and warehouse = 0)
	and T.new_price > T.price;
RAISE NOTICE '%', 'Inserted: ' || cast(v_rowcount as varchar);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddAllOlympiadBonusPoint"(v_season integer, v_step integer, v_bonus_point integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET olympiad_point = olympiad_point + v_bonus_point;
UPDATE olympiad
SET step = v_step
WHERE season = v_season;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddBlockList"(v_char_id integer, v_target_char_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_target_char_id integer;
  v_target_builder_lev integer;
BEGIN
v_target_char_id := 0;
v_target_builder_lev := 0;
SELECT char_id, builder INTO v_target_char_id, v_target_builder_lev FROM user_data WHERE char_name = v_target_char_name;
IF (v_target_builder_lev  > 0 AND v_target_builder_lev  <= 5) THEN
  RAISE EXCEPTION '%', 'Try block builder : char id = [%d], target naem[%s]';
  RETURN -1;
END IF;
IF v_target_char_id > 0 THEN
  INSERT INTO user_blocklist VALUES (v_char_id, v_target_char_id, v_target_char_name);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF NOT v_rowcount = 1 THEN
    RAISE EXCEPTION '%', 'Cannot find add blocklist: char id = [%d], target naem[%s]';
  ELSE
    RETURN v_target_char_id;
  END IF;
ELSE
  RAISE EXCEPTION '%', 'Cannot find add blocklist: char id = [%d], target naem[%s]';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddBookMark"(v_char_id integer, v_bookmark_name varchar(50), v_world integer, v_x integer, v_y integer, v_z integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select name from bookmark where char_id = v_char_id and name = v_bookmark_name) THEN
  update bookmark set world=v_world, x=v_x, y=v_y, z=v_z where char_id = v_char_id and name = v_bookmark_name;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into bookmark(char_id, name, world, x, y, z) 
	values( v_char_id, v_bookmark_name, v_world, v_x,v_y,v_z);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddLottoItem"(v_round integer, v_item_id integer, v_number_flag integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_tot_count integer;
BEGIN
insert lotto_items
values (v_round, v_item_id, v_number_flag)

SELECT count(*) INTO v_tot_count FROM lotto_items  where round_number = v_round;
update lotto_game set total_count = v_tot_count where round_number = v_round;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RETURN v_tot_count;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddOlympiadPoint"(v_char_id integer, v_diff integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_olympiad_point integer;
BEGIN
UPDATE user_nobless
SET olympiad_point = olympiad_point + v_diff
WHERE char_id = v_char_id;
SELECT olympiad_point INTO v_olympiad_point FROM user_nobless WHERE char_id = v_char_id;
IF v_olympiad_point < 0 THEN
  UPDATE user_nobless
	SET olympiad_point = 0
	WHERE char_id = v_char_id;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddProhibit"(v_char_name varchar(50), v_noption integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( v_noption = 1) THEN
  insert into user_prohibit values (v_char_name);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF ( v_noption = 3) THEN
  insert into user_prohibit_word values (v_char_name);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertUserHistory"(v_char_name varchar(50), v_char_id integer, v_log_action smallint, v_account_name varchar(50), v_create_date timestamp)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_create_date2 timestamp;
BEGIN
IF v_create_date is NULL THEN
  v_create_date2 := now();
ELSE
  v_create_date2 := v_create_date;
END IF;
insert into user_history( char_name, char_id, log_action, account_name, create_date) values
( v_char_name, v_char_id, v_log_action, v_account_name, v_create_date2);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddPunishmentHistory"(v_char_name varchar(24), v_char_id integer, v_log_type smallint, v_account_name varchar(24))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_create_date timestamp;
BEGIN
v_char_name := RTRIM(v_char_name);
RETURN QUERY SELECT create_date INTO v_create_date FROM user_data
WHERE char_id = v_char_id;
IF v_char_id>0 THEN
  PERFORM "lin2world"."lin_InsertUserHistory"(v_char_name, v_char_id, v_log_type, v_account_name, v_create_date);
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddSubJob"(v_char_id integer, v_new_class smallint, v_hp double precision, v_mp double precision, v_sp integer, v_exp integer, v_level smallint, v_subjob_id smallint, v_henna_1 integer, v_henna_2 integer, v_henna_3 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
  v_sql VARCHAR(1000);
BEGIN
<<at_exit_tran>>
BEGIN
  v_ret := 1;
  IF EXISTS(SELECT subjob_id FROM user_subjob WHERE char_id = v_char_id AND subjob_id = v_subjob_id) THEN
    v_ret := 0;
    EXIT at_exit_tran;
  ELSE
    INSERT INTO user_subjob
	(char_id, hp, mp, sp, exp, level, henna_1, henna_2, henna_3, subjob_id, create_date)
	VALUES
	(v_char_id, v_hp, v_mp, v_sp, v_exp, v_level, v_henna_1, v_henna_2, v_henna_3, v_subjob_id, now());
    v_sql := 'UPDATE user_data ' || ' SET subjob' || cast(v_subjob_id as varchar) || '_class = ' || cast(v_new_class as varchar)
		|| ' WHERE char_id = ' || cast(v_char_id as varchar);
    EXECUTE v_sql;
  END IF;
  IF v_error <> 0 OR v_rowcount <> 1	-- update, insert check THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddSubJobHenna"(v_char_id integer, v_subjob_id integer, v_henna integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_henna1 integer;
  v_henna2 integer;
  v_henna3 integer;
BEGIN
v_henna1 := 0;
v_henna2 := 0;
v_henna3 := 0;
v_henna1 := coalesce(henna_1, 0); v_henna2 := coalesce(henna_2, 0); v_henna3 := coalesce(henna_3, 0) from user_subjob where char_id = v_char_id and subjob_id = v_subjob_id;
IF (v_henna1 = 0) THEN
  update user_subjob set henna_1 = v_henna where char_id = v_char_id and subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF (v_henna2 = 0) THEN
  update user_subjob set henna_2 = v_henna where char_id = v_char_id and subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF (v_henna3 = 0) THEN
  update user_subjob set henna_3 = v_henna where char_id = v_char_id and subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AddUserLog"(v_char_id integer, v_log_id integer, v_log_from integer, v_log_to integer, v_use_time integer, v_subjob_id integer DEFAULT -1)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_subjob_id < 0 THEN
  SELECT subjob_id INTO v_subjob_id FROM user_data WHERE char_id = v_char_id;
END IF;
insert into user_log(char_id, log_id, log_from, log_to, use_time, subjob_id) values(v_char_id, v_log_id, v_log_from, v_log_to, v_use_time, v_subjob_id);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AdenaChange"(v_char_id integer, v_price integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_namount integer;
BEGIN
v_namount := NULL;
RETURN QUERY SELECT amount INTO v_namount FROM user_item WHERE char_id = v_char_id AND item_type = 57;
IF v_namount IS NULL THEN
  RETURN QUERY SELECT -1, -1;
ELSIF v_namount + v_price < 0 THEN
  RETURN QUERY SELECT -1, -1;
ELSE
  UPDATE user_item SET amount = amount + v_price WHERE char_id = v_char_id AND item_type = 57 AND warehouse = 0;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY SELECT item_id, amount FROM user_item WHERE char_id = v_char_id AND item_type = 57 AND warehouse = 0;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AllianceWarChallengeRejected"(v_challenger integer, v_challenger_name varchar(50), v_challengee integer, v_challengee_name varchar(50), v_begin_time integer, v_status integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO alliance_war (challenger, challenger_name,  challengee, challengee_name, begin_time, status) 
VALUES (v_challenger, v_challenger_name,  v_challengee, v_challengee_name, v_begin_time, v_status);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_AmountChange"(v_char_id integer, v_item_id integer, v_change integer, v_bzeordelete integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nresultamount integer;
BEGIN
v_nresultamount := -1;
IF (SELECT  amount from user_item where char_id = v_char_id AND item_id = v_item_id ) + v_change >= 0 THEN
  UPDATE user_item SET amount = amount + v_change WHERE char_id = v_char_id AND item_id = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF NOT v_rowcount = 1 THEN
    RETURN QUERY SELECT -1;
  ELSE
    RETURN QUERY v_nresultamount := coalesce(amount, -1) FROM user_item WHERE char_id = v_char_id AND item_id = v_item_id;
  END IF;
  IF ( v_nresultamount = 0 AND v_bzeordelete = 1) THEN
    DELETE FROM user_item WHERE char_id = v_char_id AND item_id = v_item_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  RETURN QUERY SELECT v_nresultamount;
ELSE
  RETURN QUERY select -1;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ApproveBattle"(v_castle_id integer, v_type integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	p.pledge_id, 
	p.name, 
	type 
FROM 
	pledge p , 
	castle_war cw  
WHERE 
	p.pledge_id = cw.pledge_id 
	AND cw.castle_id = v_castle_id
	AND cw.type <> v_type;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ArchiveMail"(v_char_id integer, v_mail_id integer, v_mailbox_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_mailbox_type = 0 THEN
  UPDATE user_mail_receiver
	SET mailbox_type = 2
	WHERE mail_id = v_mail_id AND
		receiver_id = v_char_id;
END IF;
IF v_mailbox_type = 1 THEN
  UPDATE user_mail_sender
	SET mailbox_type = 2
	WHERE mail_id = v_mail_id AND
		sender_id = v_char_id;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_BetaAddItem"(v_char_id integer, v_item_type integer, v_amount integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_temprowcount integer;
  v_bisstackable smallint;
BEGIN
SELECT IsStackable INTO v_bisstackable FROM ITEMNAME WHERE id = v_item_type;
IF v_bisstackable Is NULL THEN
  RAISE EXCEPTION '%', 'Not exist Item Type';
ELSE
  IF v_bisstackable = 1 THEN
    Update user_item set amount = amount + v_amount  where item_type = v_item_type and char_id = v_char_id
		v_temprowcount := v_rowcount;
    IF v_temprowcount = 0 THEN
      INSERT INTO user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse) VALUES (v_char_id, v_item_type, v_amount, 0,0,0,0,0,0);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
  ELSIF v_amount = 1 THEN
    INSERT INTO user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse) VALUES (v_char_id, v_item_type, v_amount, 0,0,0,0,0,0);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    v_temprowcount := v_rowcount;
  ELSE
    RAISE EXCEPTION '%', 'Amount is invalid';
  END IF;
END IF;
IF v_temprowcount Is NOT NULL THEN
  RETURN v_temprowcount;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_BreakFriendship"(v_char_id integer, v_friend_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
DELETE FROM user_friend
WHERE
(char_id = v_char_id AND friend_char_id = v_friend_char_id)
OR
(char_id = v_friend_char_id AND friend_char_id = v_char_id);
IF v_error = 0 AND v_rowcount = 2 THEN
  v_ret := 1;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CancelAgitAuction"(v_agit_id integer, v_last_cancel integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_auction_id integer;
BEGIN
v_auction_id := 0;
v_auction_id := coalesce(auction_id , 0) from agit  where id = v_agit_id;
update agit set auction_id = 0 , last_cancel = v_last_cancel where id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RETURN v_auction_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CancelWar"(v_challenger integer, v_challengee integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM war_declare
WHERE challenger = v_challenger AND challengee = v_challengee;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChallengeRejected"(v_challenger integer, v_challenger_name varchar(50), v_challengee integer, v_challengee_name varchar(50), v_begin_time integer, v_status integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO pledge_war (challenger, challenger_name,  challengee, challengee_name, begin_time, status) 
VALUES (v_challenger, v_challenger_name,  v_challengee, v_challengee_name, v_begin_time, v_status);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChangeCharacterLocation"(v_char_name varchar(24), v_nworld integer, v_nx integer, v_ny integer, v_nz integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
BEGIN
v_char_id := 0;
UPDATE user_data SET world = v_nworld, xLoc = v_nx , yLoc = v_ny , zLoc = v_nz WHERE char_name = v_char_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF v_rowcount > 0 THEN
  SELECT char_id INTO v_char_id FROM user_data WHERE char_name = v_char_name;
END IF;
RETURN v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChangeCharacterName"(v_old_char_name varchar(24), v_new_char_name varchar(24))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
  v_ntmpcount integer;
  v_account_name varchar(50);
  v_create_date timestamp;
BEGIN
v_char_id := 0;
IF not exists(SELECT char_name FROM user_data WHERE char_name = v_new_char_name) THEN
  UPDATE user_data set char_name = v_new_char_name where char_name = v_old_char_name;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_rowcount > 0 THEN
    SELECT char_id, account_name, create_date INTO v_char_id, v_account_name, v_create_date FROM user_data WHERE char_name = v_new_char_name;
  END IF;
END IF;
RETURN v_char_id;
IF v_char_id > 0 THEN
  PERFORM "lin2world"."lin_InsertUserHistory"(v_new_char_name, v_char_id, 3, v_account_name, v_create_date);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChangeCharacterName2"(v_char_id integer, v_old_char_name varchar(24), v_new_char_name varchar(24))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ntmpcount integer;
  v_account_name varchar(50);
  v_create_date timestamp;
  v_ret_char_id integer;
BEGIN
v_ret_char_id := 0;
IF not exists(SELECT char_name FROM user_data WHERE char_name = v_new_char_name and char_id != v_char_id) THEN
  UPDATE user_data set char_name = v_new_char_name where char_name = v_old_char_name;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_rowcount > 0 THEN
    SELECT char_id, account_name, create_date INTO v_char_id, v_account_name, v_create_date FROM user_data WHERE char_name = v_new_char_name;
    PERFORM "lin2world"."lin_InsertUserHistory"(v_new_char_name, v_char_id, 3, v_account_name, v_create_date);
    v_ret_char_id := v_char_id;
  END IF;
END IF;
RETURN v_ret_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChangeSubJob"(v_char_id integer, v_subjob_id smallint, v_old_subjob_id smallint, v_hp double precision, v_mp double precision, v_sp integer, v_exp integer, v_level smallint, v_henna_1 integer, v_henna_2 integer, v_henna_3 integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
RETURN QUERY v_ret := 0;
UPDATE user_subjob
SET hp = v_hp, mp = v_mp, sp = v_sp, exp = v_exp, level = v_level, 
	henna_1 = v_henna_1, henna_2 = v_henna_2, henna_3 = v_henna_3
WHERE char_id = v_char_id AND subjob_id = v_old_subjob_id;
IF v_error = 0 AND v_rowcount = 1	-- update, insert check THEN
  RETURN QUERY v_ret := 1;
ELSE
  RETURN QUERY v_ret := 0;
END IF;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN QUERY SELECT hp, mp, sp, exp, level, henna_1, henna_2, henna_3 FROM user_subjob
	WHERE char_id = v_char_id AND subjob_id = v_subjob_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChangeSubJobBySubJobId"(v_char_id integer, v_subjob_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1000);
BEGIN
IF EXISTS(SELECT  char_id FROM user_data WHERE char_id = v_char_id AND subjob_id = v_subjob_id) THEN
  RETURN 0;
END IF;
UPDATE 	user_subjob 
SET hp = R.hp,
	mp = R.mp,
	sp = R.sp,
	exp = R.exp,
	level = R.lev
FROM ( SELECT hp, mp, sp, exp, lev, subjob_id FROM user_data WHERE  char_id = v_char_id ) AS R
WHERE user_subjob.char_id = v_char_id
	AND user_subjob.subjob_id = R.subjob_id;
UPDATE user_subjob
SET henna_1 = R.henna_1,
	henna_2 = R.henna_2,
	henna_3 = R.henna_3
FROM ( SELECT henna_1, henna_2, henna_3 FROM user_henna WHERE char_id = v_char_id ) AS R
WHERE user_subjob.char_id = v_char_id
	AND user_subjob.subjob_id = v_subjob_id;
UPDATE 	user_data
SET hp = R.hp,
	mp = R.mp,
	sp = R.sp,
	exp = R.exp,
	lev = R.level,
	subjob_id = v_subjob_id
FROM ( SELECT hp, mp, sp, exp, level FROM user_subjob WHERE char_id = v_char_id AND subjob_id = v_subjob_id ) AS R
WHERE user_data.char_id = v_char_id

v_sql := 'update user_data ' || ' set class = subjob' || cast(v_subjob_id as varchar) || '_class ' || ' where char_id = ' || cast(v_char_id as varchar);
EXECUTE v_sql;
UPDATE user_henna
SET henna_1 = R.henna_1,
	henna_2 = R.henna_2,
	henna_3 = R.henna_3
FROM ( SELECT henna_1, henna_2, henna_3 FROM user_subjob WHERE char_id = v_char_id AND subjob_id = v_subjob_id ) AS R
WHERE user_henna.char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ChangeTimeData"(v_char_name varchar(30), v_ntype integer, v_nchangemin integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_account_id integer;
  v_used_sec integer;
BEGIN
v_nchangemin := v_nchangemin * 60      -- change min to sec;
IF (v_ntype < 1 OR v_ntype > 2 OR v_nchangemin <= 0) -- 1 : add, 2 : del THEN
  RAISE EXCEPTION '%', 'Not valid parameter : charnname[%s] type[%d], min[%d] ';
  RETURN;
END IF;
v_account_id := 0;
RETURN QUERY SELECT account_id INTO v_account_id FROM user_data  WHERE char_name = v_char_name;
IF (v_account_id <= 0) THEN
  RAISE EXCEPTION '%', 'Not valid account id : charnname[%s] type[%d], min[%d] ';
  RETURN;
END IF;
v_used_sec := -1;
RETURN QUERY SELECT  v_used_sec = used_sec FROM time_data WHERE account_id = v_account_id;
IF (v_used_sec < 0 ) THEN
  RAISE EXCEPTION '%', 'Not exist time data : account_id[%d], charnname[%s] type[%d], min[%d] ';
  RETURN;
END IF;
IF (v_ntype = 1) -- add THEN
  UPDATE time_data SET used_sec = v_used_sec + v_nchangemin WHERE account_id = v_account_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF (v_ntype = 2) -- del THEN
  IF (v_used_sec < v_nchangemin) THEN
    v_nchangemin := v_used_sec;
  END IF;
  UPDATE time_data SET used_sec = v_used_sec - v_nchangemin WHERE account_id = v_account_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION '%', 'Not valid parameter : charnname[%s] type[%d], min[%d] ';
  RETURN;
END IF;
RETURN QUERY SELECT  account_id, used_sec FROM time_data WHERE account_id = v_account_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CharLogin"(v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_data SET login = now() WHERE char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CharLogout"(v_char_id integer, v_usedtimesec integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_logoutdate timestamp;
BEGIN
v_logoutdate := now();
UPDATE user_data SET Logout = v_logoutdate, use_time = use_time + v_usedtimesec WHERE char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CheckPetName"(v_pet_name varchar(24))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_result integer;
  v_user_prohibit_word varchar(20);
  v_dup_pet_name varchar(50);
BEGIN
v_result := 1;
v_pet_name := RTRIM(v_pet_name);
IF v_pet_name  LIKE ' ' THEN
  RAISE EXCEPTION '%', 'pet name has space : name = [%s]';
  v_result := -1;
END IF;
IF exists(select char_name from user_prohibit  where char_name = v_pet_name) THEN
  RAISE EXCEPTION '%', 'Pet  name is prohibited: name = [%s]';
  v_result := -2;
END IF;
RETURN QUERY SELECT  v_user_prohibit_word = words from user_prohibit_word  where PATINDEX('%' || words || '%', v_pet_name) > 0;
IF v_user_prohibit_word is not null THEN
  RAISE EXCEPTION '%', 'pet  name has prohibited word: name = [%s], word[%s]';
  v_result := -3;
END IF;
RETURN QUERY SELECT  v_dup_pet_name = nick_name from pet_data  where nick_name = v_pet_name;
IF not v_dup_pet_name is null THEN
  RAISE EXCEPTION '%', 'duplicated pet name[%s]';
  v_result := -4;
END IF;
RETURN QUERY select v_result;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CheckPreviousAllianceWarHistory"(v_challenger integer, v_challengee integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	id, challenger, challengee, status, begin_time 
FROM 
	alliance_war   
WHERE 
	(challenger = v_challenger AND challengee = v_challengee) 
	OR (challengee = v_challengee AND challenger = v_challenger) 
ORDER BY 
	begin_time DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CheckPreviousWarHistory"(v_challenger1 integer, v_challengee1 integer, v_challengee2 integer, v_challenger2 integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	id, challenger, challengee, status, begin_time 
FROM 
	pledge_war   
WHERE 
	(challenger = v_challenger1 AND challengee = v_challengee1) 
	OR (challengee = v_challengee2 AND challenger = v_challenger2) 
ORDER BY 
	begin_time DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CheckReserved"(v_char_name varchar(24), v_account_name varchar(24), v_account_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_reserved_name varchar(50);
  v_reserved_account_id integer;
BEGIN
v_char_name := RTRIM(v_char_name);
RETURN QUERY SELECT  v_reserved_name = char_name, v_reserved_account_id = account_id from user_name_reserved  where used = 0 and char_name = v_char_name;
IF not v_reserved_name is null THEN
  IF not v_reserved_account_id = v_account_id THEN
    RAISE EXCEPTION '%', 'Character name is reserved by other player: name = [%s]';
    RETURN;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CleanUpGhostData"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_data  
SET pledge_id = 0, nickname = ''  
WHERE account_id IN (-1, -3);
DELETE FROM user_friend  
WHERE  
char_id IN (SELECT char_id FROM user_data WHERE account_id IN (-1, -3))  
OR  
friend_char_id IN (SELECT char_id FROM user_data WHERE account_id IN (-1, -3));
DELETE FROM user_blocklist
WHERE  
char_id IN (SELECT char_id FROM user_data WHERE account_id IN (-1, -3))  
OR  
block_char_id IN (SELECT char_id FROM user_data WHERE account_id IN (-1, -3));
DELETE FROM pledge WHERE ruler_id IN (SELECT char_id FROM user_data WHERE account_id IN (-1, -3));
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
UPDATE user_data  
SET pledge_id = 0  
WHERE pledge_id <> 0 AND pledge_id NOT IN (SELECT pledge_id FROM pledge);
UPDATE user_data  
SET nickname = ''  
WHERE pledge_id = 0;
UPDATE agit  
SET pledge_id = 0  
WHERE pledge_id <> 0 AND pledge_id NOT IN (SELECT pledge_id FROM pledge);
UPDATE castle  
SET pledge_id = 0  
WHERE pledge_id <> 0 AND pledge_id NOT IN (SELECT pledge_id FROM pledge);
DELETE FROM war_declare
WHERE  
(challengee <> 0 AND challengee NOT IN (SELECT pledge_id FROM pledge))  
OR  
(challenger <> 0 AND challenger NOT IN (SELECT pledge_id FROM pledge));
DELETE FROM siege_agit_pledge  
WHERE  
pledge_id <> 0 AND pledge_id NOT IN (SELECT pledge_id FROM pledge);
DELETE FROM team_battle_agit_pledge  
WHERE  
pledge_id <> 0 AND pledge_id NOT IN (SELECT pledge_id FROM pledge);
DELETE FROM alliance WHERE master_pledge_id NOT IN (SELECT pledge_id FROM pledge);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
UPDATE pledge  
SET alliance_id = 0  
WHERE alliance_id <> 0 AND alliance_id NOT IN (SELECT id FROM alliance);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ClearGroupPoint "()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from event_point;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CommentDelete"(v_delete integer, v_comment_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_delete = 1 THEN
  update user_comment set deleted = 1 where comment_id = v_comment_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_delete = 2 THEN
  update user_comment set deleted = 0 where comment_id = v_comment_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CommentSearch"(v_char_id integer, v_page integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select comment_id, char_name, char_id, comment, writer from user_comment  
where char_id = v_char_id and deleted = 0
order by comment_id desc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CommentWrite"(v_char_name varchar(50), v_char_id integer, v_comment varchar(200), v_writer varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into user_comment ( char_name, char_id, comment, writer )
values ( v_char_name, v_char_id, v_comment, v_writer );
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CopyChar"(v_char_id integer, v_new_char_name varchar(24), v_account_id integer, v_account_name varchar(24), v_builder integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_new_char_id integer;
  v_user_prohibit_word varchar(20);
  v_reserved_name varchar(50);
  v_reserved_account_id integer;
  v_gender integer;
  v_race integer;
  v_class integer;
  v_world integer;
  v_xloc integer;
  v_yloc integer;
  v_zloc integer;
  v_hp double precision;
  v_mp double precision;
  v_sp integer;
  v_exp integer;
  v_lev integer;
  v_align integer;
  v_pk integer;
  v_pkpardon integer;
  v_duel integer;
  v_quest_flag binary;
  v_max_hp integer;
  v_max_mp integer;
  v_quest_memo char(32);
  v_face_index integer;
  v_hair_shape_index integer;
  v_hair_color_index integer;
  v_drop_exp integer;
  v_subjob_id integer;
  v_cp double precision;
  v_max_cp double precision;
  v_subjob0_class integer;
  v_subjob1_class integer;
  v_subjob2_class integer;
  v_subjob3_class integer;
BEGIN
v_new_char_id := 0;
v_new_char_name := RTRIM(v_new_char_name);
IF v_new_char_name LIKE ' ' THEN
  RAISE EXCEPTION '%', 'Character name has space : name = [%s]';
  RETURN;
END IF;
IF exists(select char_name from user_prohibit  where char_name = v_new_char_name) THEN
  RAISE EXCEPTION '%', 'Character name is prohibited: name = [%s]';
  RETURN;
END IF;
RETURN QUERY SELECT  v_user_prohibit_word = words from user_prohibit_word  where PATINDEX('%' || words || '%', v_new_char_name) > 0;
IF v_user_prohibit_word is not null THEN
  RAISE EXCEPTION '%', 'Character name has prohibited word: name = [%s], word[%s]';
  RETURN;
END IF;
RETURN QUERY SELECT  v_reserved_name = char_name, v_reserved_account_id = account_id from user_name_reserved  where used = 0 and char_name = v_new_char_name;
IF not v_reserved_name is null THEN
  IF not v_reserved_account_id = v_account_id THEN
    RAISE EXCEPTION '%', 'Character name is reserved by other player: name = [%s]';
    RETURN;
  END IF;
END IF;
RETURN QUERY SELECT builder, gender, race, class, world, xloc, yloc, zloc, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, quest_flag, max_hp, max_mp, quest_memo, face_index, hair_shape_index, hair_color_index, drop_exp, subjob_id, cp, max_cp, subjob0_class, subjob1_class, subjob2_class, subjob3_class INTO v_builder, v_gender, v_race, v_class, v_world, v_xloc, v_yloc, v_zloc, v_hp, v_mp, v_sp, v_exp, v_lev, v_align, v_pk, v_pkpardon, v_duel, v_quest_flag, v_max_hp, v_max_mp, v_quest_memo, v_face_index, v_hair_shape_index, v_hair_color_index, v_drop_exp, v_subjob_id, v_cp, v_max_cp, v_subjob0_class, v_subjob1_class, v_subjob2_class, v_subjob3_class FROM user_data  
	where char_id = v_char_id;
IF ( v_rowcount > 0 ) THEN
  INSERT INTO user_data 
	( char_name, account_name, account_id, pledge_id, create_date,
	builder, gender, race, class, world, xloc, yloc, zloc, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel,
	quest_flag, max_hp, max_mp, quest_memo, face_index, hair_shape_index, hair_color_index, drop_exp, subjob_id, cp, max_cp,
	subjob0_class, subjob1_class, subjob2_class, subjob3_class)
	VALUES
	(v_new_char_name, v_account_name, v_account_id, 0, now(),
	v_builder, v_gender, v_race, v_class, v_world, v_xloc, v_yloc, v_zloc, v_hp, v_mp, v_sp, v_exp, v_lev, v_align, v_pk, v_pkpardon, v_duel,
	v_quest_flag, v_max_hp, v_max_mp, v_quest_memo, v_face_index, v_hair_shape_index, v_hair_color_index, v_drop_exp, v_subjob_id, v_cp, v_max_cp,
	v_subjob0_class, v_subjob1_class, v_subjob2_class, v_subjob3_class);
  IF (v_error = 0) THEN
    v_new_char_id := lastval();
    insert into user_item ( char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
		select v_new_char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse
		from user_item  where char_id = v_char_id and item_type not in (
			2375, 3500, 3501, 3502, 4422, 4423, 4424, 4425,	-- pet
			4442, 4443, 4444 )				-- lotto, monster race;
    insert into user_skill ( char_id,  skill_id, skill_lev, to_end_time, subjob_id )
		select v_new_char_id, skill_id, skill_lev, to_end_time, subjob_id
		from user_skill  where char_id = v_char_id;
    insert into quest ( char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16,
		j1, j2, j3, j4, j5, j6, j7, j8, j9, j10, j11, j12, j13, j14, j15, j16, s2_1, s2_2, s2_3, s2_4, s2_5, s2_6, s2_7, s2_8, s2_9, s2_10, s2_11, s2_12, s2_13, s2_14, s2_15, s2_16 )
		select v_new_char_id,  q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16,
		j1, j2, j3, j4, j5, j6, j7, j8, j9, j10, j11, j12, j13, j14, j15, j16, s2_1, s2_2, s2_3, s2_4, s2_5, s2_6, s2_7, s2_8, s2_9, s2_10, s2_11, s2_12, s2_13, s2_14, s2_15, s2_16
		from quest  where char_id = v_char_id;
    insert into user_subjob ( char_id, hp, mp, sp, exp, level, henna_1, henna_2, henna_3, subjob_id, create_date )
		select v_new_char_id, hp, mp, sp, exp, level, 0, 0, 0, subjob_id, now()
		from user_subjob  where char_id = v_char_id;
  END IF;
END IF;
RETURN QUERY SELECT v_new_char_id;
IF v_new_char_id > 0 THEN
  PERFORM "lin2world"."lin_InsertUserHistory"(v_new_char_name, v_new_char_id, 1, v_account_name, NULL);
  IF not v_reserved_name is null THEN
    update user_name_reserved set used = 1 where char_name = v_reserved_name;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateActiveSkill"(v_char_id integer, v_s1 integer, v_l1 smallint, v_d1 integer, v_c1 smallint, v_s2 integer, v_l2 smallint, v_d2 integer, v_c2 smallint, v_s3 integer, v_l3 smallint, v_d3 integer, v_c3 smallint, v_s4 integer, v_l4 smallint, v_d4 integer, v_c4 smallint, v_s5 integer, v_l5 smallint, v_d5 integer, v_c5 smallint, v_s6 integer, v_l6 smallint, v_d6 integer, v_c6 smallint, v_s7 integer, v_l7 smallint, v_d7 integer, v_c7 smallint, v_s8 integer, v_l8 smallint, v_d8 integer, v_c8 smallint, v_s9 integer, v_l9 smallint, v_d9 integer, v_c9 smallint, v_s10 integer, v_l10 smallint, v_d10 integer, v_c10 smallint, v_s11 integer, v_l11 smallint, v_d11 integer, v_c11 smallint, v_s12 integer, v_l12 smallint, v_d12 integer, v_c12 smallint, v_s13 integer, v_l13 smallint, v_d13 integer, v_c13 smallint, v_s14 integer, v_l14 smallint, v_d14 integer, v_c14 smallint, v_s15 integer, v_l15 smallint, v_d15 integer, v_c15 smallint, v_s16 integer, v_l16 smallint, v_d16 integer, v_c16 smallint, v_s17 integer, v_l17 smallint, v_d17 integer, v_c17 smallint, v_s18 integer, v_l18 smallint, v_d18 integer, v_c18 smallint, v_s19 integer, v_l19 smallint, v_d19 integer, v_c19 smallint, v_s20 integer, v_l20 smallint, v_d20 integer, v_c20 smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO user_activeskill
(char_id, 
s1, l1, d1, c1, 
s2, l2, d2, c2, 
s3, l3, d3, c3, 
s4, l4, d4, c4, 
s5, l5, d5, c5, 
s6, l6, d6, c6, 
s7, l7, d7, c7, 
s8, l8, d8, c8, 
s9, l9, d9, c9, 
s10, l10, d10, c10, 
s11, l11, d11, c11, 
s12, l12, d12, c12, 
s13, l13, d13, c13, 
s14, l14, d14, c14, 
s15, l15, d15, c15, 
s16, l16, d16, c16, 
s17, l17, d17, c17, 
s18, l18, d18, c18, 
s19, l19, d19, c19, 
s20, l20, d20, c20) 
VALUES 
(v_char_id,
v_s1, v_l1, v_d1, v_c1, 
v_s2, v_l2, v_d2, v_c2, 
v_s3, v_l3, v_d3, v_c3, 
v_s4, v_l4, v_d4, v_c4, 
v_s5, v_l5, v_d5, v_c5, 
v_s6, v_l6, v_d6, v_c6, 
v_s7, v_l7, v_d7, v_c7, 
v_s8, v_l8, v_d8, v_c8, 
v_s9, v_l9, v_d9, v_c9, 
v_s10, v_l10, v_d10, v_c10, 
v_s11, v_l11, v_d11, v_c11, 
v_s12, v_l12, v_d12, v_c12, 
v_s13, v_l13, v_d13, v_c13, 
v_s14, v_l14, v_d14, v_c14, 
v_s15, v_l15, v_d15, v_c15, 
v_s16, v_l16, v_d16, v_c16, 
v_s17, v_l17, v_d17, v_c17, 
v_s18, v_l18, v_d18, v_c18, 
v_s19, v_l19, v_d19, v_c19, 
v_s20, v_l20, v_d20, v_c20);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateAgitAuction"(v_agit_id integer, v_auction_desc varchar(200), v_min_price integer, v_auction_time integer, v_auction_tax integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_auction_id integer;
BEGIN
insert into agit_auction ( agit_id, auction_desc, min_price, auction_time , auction_tax)
values ( v_agit_id, v_auction_desc, v_min_price, v_auction_time  , v_auction_tax )

v_auction_id := lastval();
update agit set auction_id = v_auction_id where id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RETURN v_auction_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateAgitBid"(v_agit_id integer, v_auction_id integer, v_price integer, v_pledge_id integer, v_attend_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_last_bid integer;
  v_bid_id integer;
  v_diff_adena integer;
BEGIN
v_last_bid := 0;
v_bid_id := 0;
v_diff_adena := 0;
SELECT attend_price, attend_id INTO v_last_bid, v_bid_id FROM agit_bid  where auction_id = v_auction_id and attend_pledge_id = v_pledge_id;
IF ( v_rowcount > 0 ) THEN
  update agit_bid set attend_price = v_price  , attend_date = now() where auction_id = v_auction_id and attend_pledge_id = v_pledge_id
	v_diff_adena := v_last_bid - v_price;
ELSE
  insert into agit_bid ( auction_id, attend_price, attend_pledge_id , attend_time )
	values (  v_auction_id, v_price, v_pledge_id , v_attend_time );
  v_bid_id := lastval();
  v_diff_adena := v_price;
END IF;
select v_auction_id, v_bid_id, v_diff_adena;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateAgitIfNotExist"(v_agit_id integer, v_agit_name VARCHAR(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO agit
(id, name)
VALUES (v_agit_id, v_agit_name);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateAlliance"(v_name varchar(50), v_master_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_alliance_id integer;
  v_user_prohibit_word varchar(20);
BEGIN
<<at_exit_tran>>
BEGIN
  IF v_name LIKE ' ' THEN
    RAISE EXCEPTION '%', 'alliance name has space : name = [%s]';
    EXIT at_exit_tran;
  END IF;
  IF EXISTS(SELECT char_name FROM user_prohibit  WHERE char_name = v_name) THEN
    RAISE EXCEPTION '%', 'alliance name is prohibited: name = [%s]';
    EXIT at_exit_tran;
  END IF;
  RETURN QUERY SELECT  v_user_prohibit_word = words FROM user_prohibit_word  WHERE PATINDEX('%' || words || '%', v_name) > 0;
  IF v_user_prohibit_word IS NOT NULL THEN
    RAISE EXCEPTION '%', 'alliance name has prohibited word: name = [%s], word[%s]';
    EXIT at_exit_tran;
  END IF;
  INSERT INTO alliance (name, master_pledge_id) VALUES (v_name, v_master_pledge_id);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error = 0 AND v_rowcount = 1 THEN
    RETURN QUERY v_alliance_id := lastval();
    UPDATE pledge
	SET alliance_id = v_alliance_id
	WHERE pledge_id = v_master_pledge_id;
  ELSE
    RETURN QUERY v_alliance_id := 0;
    EXIT at_exit_tran;
  END IF;
  IF v_error <> 0 OR v_rowcount <> 1 THEN
    RETURN QUERY v_alliance_id := 0;
  END IF;
END;
IF v_alliance_id <> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN QUERY SELECT v_alliance_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateCastle"(v_id integer, v_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO castle (id, name) VALUES (v_id, v_name);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateChar"(v_char_name varchar(24), v_account_name varchar(24), v_account_id integer, v_pledge_id integer, v_builder smallint, v_gender smallint, v_race smallint, v_class smallint, v_world SMALLINT, v_xloc integer, v_yloc integer, v_zloc integer, v_hp double precision, v_mp double precision, v_sp integer, v_exp integer, v_lev smallint, v_align SMALLINT, v_pk integer, v_duel integer, v_pkpardon integer, v_faceindex integer DEFAULT 0, v_hairshapeindex integer DEFAULT 0, v_haircolorindex integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
  v_user_prohibit_word varchar(20);
  v_reserved_name varchar(50);
  v_reserved_account_id integer;
BEGIN
v_char_name := RTRIM(v_char_name);
v_char_id := 0;
IF v_char_name LIKE ' ' THEN
  RAISE EXCEPTION '%', 'Character name has space : name = [%s]';
  RETURN;
END IF;
IF exists(select char_name from user_prohibit  where char_name = v_char_name) THEN
  RAISE EXCEPTION '%', 'Character name is prohibited: name = [%s]';
  RETURN;
END IF;
RETURN QUERY SELECT  v_user_prohibit_word = words from user_prohibit_word  where v_char_name like '%' || words || '%';
IF v_user_prohibit_word is not null THEN
  RAISE EXCEPTION '%', 'Character name has prohibited word: name = [%s], word[%s]';
  RETURN;
END IF;
RETURN QUERY SELECT  v_reserved_name = char_name, v_reserved_account_id = account_id from user_name_reserved  where used = 0 and char_name = v_char_name;
IF not v_reserved_name is null THEN
  IF not v_reserved_account_id = v_account_id THEN
    RAISE EXCEPTION '%', 'Character name is reserved by other player: name = [%s]';
    RETURN;
  END IF;
END IF;
INSERT INTO user_data   
( char_name, account_name, account_id, pledge_id, builder, gender, race, class, subjob0_class, 
world, xloc, yloc, zloc, HP, MP, max_hp, max_mp, SP, Exp, Lev, align, PK, PKpardon, duel, create_date, face_index, hair_shape_index, hair_color_index )  
VALUES  
(v_char_name, v_account_name, v_account_id, v_pledge_id, v_builder, v_gender, v_race, v_class, v_class, 
v_world, v_xloc, v_yloc, v_zloc, v_hp, v_mp, v_hp, v_mp, v_sp, v_exp, v_lev, v_align, v_pk, v_duel, v_pkpardon, now(), v_faceindex, v_hairshapeindex, v_haircolorindex);
IF (v_error = 0) THEN
  v_char_id := lastval();
  INSERT INTO quest (char_id) VALUES (v_char_id);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
RETURN QUERY SELECT v_char_id;
IF v_char_id > 0 THEN
  PERFORM "lin2world"."lin_InsertUserHistory"(v_char_name, v_char_id, 1, v_account_name, NULL);
  IF not v_reserved_name is null THEN
    update user_name_reserved set used = 1 where char_name = v_reserved_name;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateCharWithSubjob"(v_char_name varchar(24), v_account_name varchar(24), v_account_id integer, v_pledge_id integer, v_builder smallint, v_gender smallint, v_race smallint, v_class smallint, v_world SMALLINT, v_xloc integer, v_yloc integer, v_zloc integer, v_hp double precision, v_mp double precision, v_sp integer, v_exp integer, v_lev smallint, v_align SMALLINT, v_pk integer, v_duel integer, v_pkpardon integer, v_faceindex integer DEFAULT 0, v_hairshapeindex integer DEFAULT 0, v_haircolorindex integer DEFAULT 0, v_subjobid integer DEFAULT -1, v_mainclass integer DEFAULT -1, v_cp double precision DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
  v_user_prohibit_word varchar(20);
  v_reserved_name varchar(50);
  v_reserved_account_id integer;
BEGIN
v_char_name := RTRIM(v_char_name);
v_char_id := 0;
IF v_mainclass = -1 THEN
  v_mainclass := null;
END IF;
IF (null = 'DL380G3NEW') THEN
  v_builder := 1;
END IF;
IF v_char_name LIKE ' ' THEN
  RAISE EXCEPTION '%', 'Character name has space : name = [%s]';
  RETURN;
END IF;
IF exists(select char_name from user_prohibit  where char_name = v_char_name) THEN
  RAISE EXCEPTION '%', 'Character name is prohibited: name = [%s]';
  RETURN;
END IF;
RETURN QUERY SELECT  v_user_prohibit_word = words from user_prohibit_word  where v_char_name like '%' || words || '%';
IF v_user_prohibit_word is not null THEN
  RAISE EXCEPTION '%', 'Character name has prohibited word: name = [%s], word[%s]';
  RETURN;
END IF;
RETURN QUERY SELECT  v_reserved_name = char_name, v_reserved_account_id = account_id from user_name_reserved  where used = 0 and char_name = v_char_name;
IF not v_reserved_name is null THEN
  IF not v_reserved_account_id = v_account_id THEN
    RAISE EXCEPTION '%', 'Character name is reserved by other player: name = [%s]';
    RETURN;
  END IF;
END IF;
INSERT INTO user_data   
( char_name, account_name, account_id, pledge_id, builder, gender, race, class,   
world, xloc, yloc, zloc, HP, MP, max_hp, max_mp, SP, Exp, Lev, align, PK, PKpardon, duel, create_date, face_index, hair_shape_index, hair_color_index,
subjob_id, subjob0_class, cp, max_cp
 )  
VALUES  
(v_char_name, v_account_name, v_account_id, v_pledge_id, v_builder, v_gender, v_race, v_class,   
v_world, v_xloc, v_yloc, v_zloc, v_hp, v_mp, v_hp, v_mp, v_sp, v_exp, v_lev, v_align, v_pk, v_duel, v_pkpardon, now(), v_faceindex, v_hairshapeindex, v_haircolorindex,
v_subjobid, v_mainclass, v_cp, v_cp);
IF (v_error = 0) THEN
  v_char_id := lastval();
  INSERT INTO quest (char_id) VALUES (v_char_id);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
RETURN QUERY SELECT v_char_id;
IF v_char_id > 0 THEN
  PERFORM "lin2world"."lin_InsertUserHistory"(v_char_name, v_char_id, 1, v_account_name, NULL);
  IF not v_reserved_name is null THEN
    update user_name_reserved set used = 1 where char_name = v_reserved_name;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateDoorDataIfNotExist"(v_name varchar(50), v_default_hp integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO door (name, hp, max_hp) VALUES (v_name, v_default_hp, v_default_hp);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateGroupPoint"(v_group_id integer, v_group_point double precision)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into event_point ( group_id, group_point) values ( v_group_id, v_group_point);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateItem"(v_char_id integer, v_item_type integer, v_amount integer, v_enchant integer, v_eroded integer, v_bless smallint, v_ident smallint, v_wished smallint, v_warehouse integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into user_item 
	(char_id , item_type , amount , enchant , eroded , bless , ident , wished , warehouse) 
	values 
	(v_char_id, v_item_type , v_amount , v_enchant , v_eroded , v_bless , v_ident , v_wished , v_warehouse)

RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateLottoGame"(v_round_number integer, v_state integer, v_left_time integer, v_chosen_nuimber_flag integer, v_rule_number integer, v_total_count integer, v_winner1_count integer, v_winner2_count integer, v_winner3_count integer, v_winner4_count integer, v_carried_adena integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into lotto_game
values
(
	v_round_number ,
	v_state,
	v_left_time,
	v_chosen_nuimber_flag ,
	v_rule_number ,
	v_total_count ,
	v_winner1_count ,
	v_winner2_count ,
	v_winner3_count ,
	v_winner4_count ,
	v_carried_adena );
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateLottoItem"(v_round_number integer, v_item_id integer, v_number_flag integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into lotto_items
values
(
	v_round_number ,
	v_item_id,
	v_number_flag
);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateMacro"(v_char_id integer, v_macro_name varchar(64), v_macro_tooltip varchar(64), v_macro_iconname varchar(64), v_macro_icontype integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into user_macro ( char_id, macro_name, macro_tooltip, macro_iconname, macro_icontype)
values
( v_char_id, v_macro_name, v_macro_tooltip, v_macro_iconname, v_macro_icontype)

RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateMacroInfo"(v_macro_id integer, v_macro_order integer, v_macro_int1 integer, v_macro_int2 integer, v_macro_int3 integer, v_macro_str varchar(255))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( exists ( select * from user_macro where macro_id = v_macro_id ) ) THEN
  IF ( exists ( select * from user_macroinfo where macro_id = v_macro_id and macro_order = v_macro_order ) ) THEN
    update user_macroinfo set macro_int1 = v_macro_int1, macro_int2 = v_macro_int2, macro_int3 = v_macro_int3 where macro_id = v_macro_id and macro_order = v_macro_order;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    insert into user_macroinfo ( macro_id, macro_order, macro_int1, macro_int2, macro_int3, macro_str )
		values ( v_macro_id, v_macro_order, v_macro_int1, v_macro_int2, v_macro_int3, v_macro_str );
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateMonRace"(v_mon1 SMALLINT, v_mon2 SMALLINT, v_mon3 SMALLINT, v_mon4 SMALLINT, v_mon5 SMALLINT, v_mon6 SMALLINT, v_mon7 SMALLINT, v_mon8 SMALLINT, v_tax_rate integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_race_id integer;
BEGIN
insert into monrace ( lane1, lane2, lane3, lane4, lane5, lane6, lane7, lane8 , tax_rate)
values ( v_mon1, v_mon2, v_mon3, v_mon4, v_mon5,v_mon6, v_mon7,  v_mon8 , v_tax_rate )

v_race_id := lastval()

RETURN v_race_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateMonRaceMon"(v_runner_id integer, v_initial_win integer, v_run_count integer, v_win_count integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF not exists ( select * from monrace_mon  where runner_id = v_runner_id ) THEN
  insert into monrace_mon( runner_id, initial_win , run_count, win_count ) values ( v_runner_id, v_initial_win , v_run_count, v_win_count);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
RETURN QUERY select initial_win, run_count, win_count  from monrace_mon  where runner_id = v_runner_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateMonRaceTicket"(v_monraceid integer, v_bet_type smallint, v_bet_1 smallint, v_bet_2 smallint, v_bet_3 smallint, v_bet_money integer, v_tax_money integer, v_item_id integer, v_remotefee integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ticket_id integer;
BEGIN
insert into monrace_ticket ( monraceid, bet_type, bet_1, bet_2, bet_3, bet_money,  tax_money, item_id , remotefee )
values ( v_monraceid, v_bet_type, v_bet_1, v_bet_2, v_bet_3,  v_bet_money,  v_tax_money, v_item_id , v_remotefee )

v_ticket_id := lastval()

RETURN v_ticket_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateNewbieData"(v_account_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO user_newbie(account_id, char_id, newbie_stat)
VALUES (v_account_id, 0, 0);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreatePet"(v_pet_dbid integer, v_npc_class_id integer, v_exp_in integer, v_hp double precision, v_mp double precision, v_meal integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into pet_data
	(pet_id, npc_class_id,  expoint, hp, mp, meal)
	values (v_pet_dbid, v_npc_class_id, v_exp_in, v_hp, v_mp, v_meal);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreatePledge"(v_name varchar(50), v_ruler_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_pledge_id integer;
  v_user_prohibit_word varchar(20);
BEGIN
<<at_exit_tran>>
BEGIN
  IF v_name LIKE ' ' THEN
    RAISE EXCEPTION '%', 'pledge name has space : name = [%s]';
    EXIT at_exit_tran;
  END IF;
  IF EXISTS(SELECT char_name FROM user_prohibit  WHERE char_name = v_name) THEN
    RAISE EXCEPTION '%', 'pledge name is prohibited: name = [%s]';
    EXIT at_exit_tran;
  END IF;
  RETURN QUERY SELECT  v_user_prohibit_word = words FROM user_prohibit_word  WHERE PATINDEX('%' || words || '%', v_name) > 0;
  IF v_user_prohibit_word IS NOT NULL THEN
    RAISE EXCEPTION '%', 'pledge name has prohibited word: name = [%s], word[%s]';
    EXIT at_exit_tran;
  END IF;
  INSERT INTO Pledge (name, ruler_id) VALUES (v_name, v_ruler_id);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error = 0 AND v_rowcount = 1 THEN
    RETURN QUERY v_pledge_id := lastval();
    UPDATE user_data
	SET pledge_id = v_pledge_id
	WHERE char_id = v_ruler_id;
  ELSE
    RETURN QUERY v_pledge_id := 0;
    EXIT at_exit_tran;
  END IF;
  IF v_error <> 0 OR v_rowcount <> 1 THEN
    RETURN QUERY v_pledge_id := 0;
  END IF;
END;
IF v_pledge_id <> 0 THEN
  RETURN QUERY SELECT v_pledge_id AS pledge_id, (SELECT char_name FROM user_data WHERE char_id = v_ruler_id) AS pledge_ruler_name;
ELSE
  RAISE EXCEPTION ';
  rollback';
  RETURN QUERY SELECT 0 AS pledge_id, '' AS pledge_ruler_name;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateSSQRound"(v_round_number integer, v_status integer, v_winner integer, v_event_start_time integer, v_event_end_time integer, v_seal_effect_time integer, v_seal_effect_end_time integer, v_seal1 integer, v_seal2 integer, v_seal3 integer, v_seal4 integer, v_seal5 integer, v_seal6 integer, v_seal7 integer, v_castle_snapshot_time integer, v_can_drop_guard integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT ssq_join_data(round_number, point,  collected_point, main_event_point, type, member_count,   
                         seal1_selection_count, seal2_selection_count, seal3_selection_count,  
             seal4_selection_count, seal5_selection_count, seal6_selection_count, seal7_selection_count,  
             last_changed_time)  
  VALUES(v_round_number, 0, 0, 0, 1, 0,   0, 0, 0, 0, 0, 0, 0, now());
INSERT ssq_join_data(round_number, point, collected_point, main_event_point, type, member_count,   
             seal1_selection_count, seal2_selection_count, seal3_selection_count,  
             seal4_selection_count, seal5_selection_count, seal6_selection_count, seal7_selection_count,  
             last_changed_time)  
  VALUES(v_round_number,  0, 0, 0, 2, 0,   0, 0, 0, 0, 0, 0, 0, now());
INSERT ssq_data(round_number, status, winner, event_start_time, event_end_time, seal_effect_time, seal_effect_end_time,  
       seal1, seal2, seal3, seal4, seal5, seal6, seal7,  
       last_changed_time, castle_snapshot_time, can_drop_guard)  
   VALUES(v_round_number, v_status, v_winner,  v_event_start_time,  v_event_end_time,  v_seal_effect_time, v_seal_effect_end_time,  
      v_seal1, v_seal2, v_seal3, v_seal4, v_seal5, v_seal6, v_seal7,  
       now(), v_castle_snapshot_time, v_can_drop_guard);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateSSQTopPointUser"(v_ssq_round integer, v_record_id integer, v_ssq_point integer, v_rank_time integer, v_char_id integer, v_char_name varchar(50), v_ssq_part smallint, v_ssq_position smallint, v_seal_selection_no smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO ssq_top_point_user  
	         (ssq_round, record_id, ssq_point, rank_time, char_id, char_name, 
	          ssq_part, ssq_position, seal_selection_no, last_changed_time)
	VALUES (v_ssq_round, v_record_id, v_ssq_point, v_rank_time, v_char_id, v_char_name, v_ssq_part, v_ssq_position, v_seal_selection_no, now());
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateSSQUserInfo"(v_char_id integer, v_round_number integer, v_ssq_join_time integer, v_ssq_part integer, v_ssq_position integer, v_seal_selection_no integer, v_ssq_point integer, v_twilight_a_item_num integer, v_twilight_b_item_num integer, v_twilight_c_item_num integer, v_dawn_a_item_num integer, v_dawn_b_item_num integer, v_dawn_c_item_num integer, v_ticket_buy_count integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO ssq_user_data  
	(char_id, round_number, ssq_join_time, ssq_part, ssq_position, seal_selection_no, ssq_point,
              twilight_a_item_num, twilight_b_item_num, twilight_c_item_num, dawn_a_item_num, dawn_b_item_num, dawn_c_item_num,
              ticket_buy_count) 
	values 
	(v_char_id, v_round_number, v_ssq_join_time, v_ssq_part, v_ssq_position, v_seal_selection_no, v_ssq_point,
              v_twilight_a_item_num, v_twilight_b_item_num, v_twilight_c_item_num, v_dawn_a_item_num, v_dawn_b_item_num, v_dawn_c_item_num,
              v_ticket_buy_count);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateSubJob"(v_char_id integer, v_new_subjob_id smallint, v_new_class smallint, v_old_subjob_id smallint, v_hp double precision, v_mp double precision, v_sp integer, v_exp integer, v_level smallint, v_henna_1 integer, v_henna_2 integer, v_henna_3 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
  v_original_date timestamp;
BEGIN
<<at_exit_tran>>
BEGIN
  v_ret := 0;
  IF v_new_subjob_id = 1 THEN
    UPDATE user_data SET subjob1_class = v_new_class WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_new_subjob_id = 2 THEN
    UPDATE user_data SET subjob1_class = v_new_class WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_new_subjob_id = 3 THEN
    UPDATE user_data SET subjob1_class = v_new_class WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  IF v_error <> 0 OR v_rowcount <> 1	-- update, insert check THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  IF v_old_subjob_id = 0 AND (NOT EXISTS(SELECT char_id FROM user_subjob WHERE char_id = v_char_id AND subjob_id = 0)) THEN
    SELECT create_date INTO v_original_date FROM user_data WHERE char_id = v_char_id;
    INSERT INTO user_subjob
	(char_id, subjob_id, hp, mp, sp, exp, level, henna_1, henna_2, henna_3, create_date)
	VALUES
	(v_char_id, 0, v_hp, v_mp, v_sp, v_exp, v_level, v_henna_1, v_henna_2, v_henna_3, v_original_date);
  END IF;
  UPDATE user_subjob
SET hp = v_hp, mp = v_mp, sp = v_sp, exp = v_exp, level = v_level, 
	henna_1 = v_henna_1, henna_2 = v_henna_2, henna_3 = v_henna_3
WHERE char_id = v_char_id AND subjob_id = v_old_subjob_id;
  IF v_error <> 0 OR v_rowcount <> 1	-- update, insert check THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  INSERT INTO user_subjob (char_id, subjob_id, create_date) VALUES (v_char_id, v_new_subjob_id, now());
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := v_new_subjob_id;
  ELSE
    v_ret := 0;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_CreateTimeAttackRecord"(v_room_no smallint, v_record_type smallint, v_ssq_round integer, v_ssq_part smallint, v_point integer, v_record_time integer, v_elapsed_time integer, v_member_count integer, v_member_names varchar(256), v_member_dbid_list varchar(128), v_member_reward_flags integer, v_fee integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO time_attack_record  
	(room_no, record_type, ssq_round, ssq_part, point, record_time, elapsed_time, member_count, member_names,
              member_dbid_list, member_reward_flags, fee) 
	values 
	(v_room_no, v_record_type, v_ssq_round, v_ssq_part, v_point, v_record_time, v_elapsed_time, v_member_count, v_member_names,
              v_member_dbid_list, v_member_reward_flags, v_fee);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeclareWar"(v_challenger integer, v_challengee integer, v_declare_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO war_declare (challenger, challengee, declare_time) VALUES (v_challenger, v_challengee, v_declare_time);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelAquireSkill"(v_char_id integer, v_subjob_id integer, v_skill_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM user_skill WHERE char_id = v_char_id AND skill_id = v_skill_id AND coalesce(subjob_id, 0) = v_subjob_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelBookMark"(v_char_id integer, v_bookmark_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from bookmark where char_id = v_char_id and name = v_bookmark_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteAgitBid"(v_agit_id integer, v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_auction_id integer;
  v_price integer;
BEGIN
v_auction_id := 0;
v_price := 0;
v_auction_id := coalesce( auction_id , 0) from agit  where id = v_agit_id;
IF v_auction_id > 0 THEN
  SELECT attend_price INTO v_price FROM agit_bid where  auction_id = v_auction_id and attend_pledge_id = v_pledge_id;
  delete from agit_bid where auction_id = v_auction_id and attend_pledge_id = v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
select v_agit_id, v_pledge_id, v_auction_id, v_price;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteAllResidenceGuard"(v_res integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM residence_guard WHERE residence_id = v_res) THEN
  DELETE FROM residence_guard WHERE residence_id = v_res;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteBBSBoard"(v_board_name varchar(20))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ncount integer;
  v_table_name varchar(20);
  v_exec varchar(500);
BEGIN
v_table_name := 'bbs_' || v_board_name;
v_exec := 'drop table ' || v_table_name;
EXECUTE v_exec;
delete from bbs_board where board_name =  v_table_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteBlockList"(v_char_id integer, v_target_char_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_target_char_id integer;
BEGIN
v_target_char_id := 0;
SELECT block_char_id INTO v_target_char_id FROM user_blocklist  WHERE block_char_name = v_target_char_name;
IF v_target_char_id > 0 THEN
  DELETE FROM user_blocklist  WHERE char_id = v_char_id AND block_char_id = v_target_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF NOT v_rowcount = 1 THEN
    RAISE EXCEPTION '%', 'Cannot find delete blocklist: char id = [%d], target name[%s]';
  ELSE
    RETURN v_target_char_id;
  END IF;
ELSE
  RAISE EXCEPTION '%', 'Cannot find delete blocklist: char id = [%d], target naem[%s]';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteCastleIncome"(v_castle_id integer, v_item_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM castle_crop where castle_id = v_castle_id and item_type = v_item_type;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteCastleWar"(v_pledge_id integer, v_castle_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
Delete from castle_war where pledge_id = v_pledge_id and castle_id = v_castle_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteChar"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_backup_char_name varchar(50);
  v_original_account_id integer;
  v_original_char_name varchar(50);
  v_original_account_name varchar(50);
  v_create_date timestamp;
BEGIN
v_original_account_id := 0;
RETURN QUERY SELECT account_id, char_name, account_name, create_date INTO v_original_account_id, v_original_char_name, v_original_account_name, v_create_date FROM user_data
WHERE char_id = v_char_id;
RETURN QUERY v_backup_char_name := v_original_char_name || '_' || LTRIM(STR(v_original_account_id)) || '_' || LTRIM(STR(v_char_id));
UPDATE user_data
SET account_id = -1
, char_name = v_backup_char_name
, pledge_id = 0
WHERE char_id = v_char_id;
INSERT INTO user_deleted
(char_id, delete_date) VALUES (v_char_id, now())

SELECT item_id FROM user_item  WHERE char_id = v_char_id;
IF v_original_account_id > 0 THEN
  PERFORM "lin2world"."lin_InsertUserHistory"(v_original_char_name, v_char_id, 2, v_original_account_name, v_create_date);
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteCharClearPledge"(v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_pledge_id integer;
  v_ruler_id integer;
  v_now_war_id integer;
  v_challenger integer;
  v_challengee integer;
BEGIN
SELECT pledge_id INTO v_pledge_id FROM user_data WHERE char_id = v_char_id;
IF v_pledge_id <> 0 THEN
  SELECT ruler_id, now_war_id INTO v_ruler_id, v_now_war_id FROM pledge WHERE pledge_id = v_pledge_id;
  IF v_ruler_id = v_char_id  -- ???? ?? ?? ?? THEN
    IF v_now_war_id <> 0 -- ?? ?? ??? ?? ?? ?? THEN
      SELECT challenger, challengee INTO v_challenger, v_challengee FROM pledge_war WHERE id = v_now_war_id;
      UPDATE pledge SET now_war_id = 0 WHERE pledge_id IN (v_challenger, v_challengee);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      DELETE FROM pledge_war WHERE id = v_now_war_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    UPDATE user_data SET pledge_id = 0 WHERE pledge_id = v_pledge_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  UPDATE user_data SET pledge_id = 0 WHERE char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteFriends"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT friend_char_id FROM user_friend WHERE char_id = v_char_id;
DELETE FROM user_friend
WHERE char_id = v_char_id OR friend_char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteItem"(v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM user_item  FROM USER_ITEM WHERE item_id=v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteMacro"(v_macro_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from user_macroinfo where macro_id = v_macro_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
delete from user_macro where macro_id = v_macro_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteMail"(v_char_id integer, v_mail_id integer, v_mailbox_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_mail_receiver
SET deleted = 1
WHERE mail_id = v_mail_id AND
	receiver_id = v_char_id AND
	mailbox_type = v_mailbox_type AND
	deleted = 0;
IF v_rowcount = 0 THEN
  UPDATE user_mail_sender
	SET deleted = 1
	WHERE mail_id = v_mail_id AND
		sender_id = v_char_id AND
		mailbox_type = v_mailbox_type;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteMasterRelatedCastleWar"(v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM castle_war WHERE pledge_id = v_pledge_id) THEN
  DELETE  
	FROM castle_war  
	WHERE pledge_id = v_pledge_id;
ELSE
  RAISE EXCEPTION '%', 'pledge id is not exist in castle_war.[%d]';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteMercenary"(v_residence_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM mercenary WHERE residence_id = v_residence_id) THEN
  DELETE FROM mercenary WHERE residence_id = v_residence_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteNotOwnedItem"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
BEGIN
DELETE FROM user_item WHERE char_id =  0 OR item_type = 0;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_todeletecharacter := CURSOR FAST_FORWARD FOR;
RETURN QUERY SELECT char_id  
 FROM user_data  
 WHERE account_id > 0 AND temp_delete_date IS NOT NULL AND (cast(now() as date) - cast(temp_delete_date as date))  >= 7;
OPEN v_todeletecharacter;
FETCH FROM v_todeletecharacter INTO v_char_id;
WHILE null = 0 LOOP
  PERFORM "lin2world"."lin_deleteChar"(v_char_id);
  FETCH NEXT FROM v_todeletecharacter INTO v_char_id;
END LOOP;
CLOSE v_todeletecharacter;
DEALLOCATE v_todeletecharacter;
PERFORM "lin2world"."lin_CleanUpGhostData"();
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeletePet"(v_pet_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM pet_data WHERE pet_id = v_pet_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeletePledge"(v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE
FROM Pledge
WHERE pledge_id = v_pledge_id;
UPDATE user_data
SET pledge_id = 0
WHERE pledge_id = v_pledge_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeletePledgeContribution"(v_residence_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM pledge_contribution WHERE residence_id = v_residence_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeletePreviousOlympiadPoint"(v_char_id integer, v_previous_olympiad_point integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET previous_point = 0
WHERE 
char_id = v_char_id
AND previous_point = v_previous_olympiad_point;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteResidenceGuard"(v_x integer, v_y integer, v_z integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM residence_guard
WHERE x = v_x AND y = v_y AND z = v_z;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteSiegeAgitPledge"(v_agit_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM siege_agit_pledge WHERE agit_id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteSubJob"(v_char_id integer, v_subjob_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  v_ret := 0;
  DELETE FROM shortcut_data WHERE char_id =  v_char_id AND subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error <> 0 THEN
    EXIT at_exit_tran;
  END IF;
  DELETE FROM user_henna WHERE char_id =  v_char_id AND subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error <> 0 THEN
    EXIT at_exit_tran;
  END IF;
  DELETE FROM user_skill WHERE char_id =  v_char_id AND subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error <> 0 THEN
    EXIT at_exit_tran;
  END IF;
  IF v_subjob_id = 1 THEN
    UPDATE user_data SET subjob1_class = -1 WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_subjob_id = 2 THEN
    UPDATE user_data SET subjob1_class = -1 WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_subjob_id = 3 THEN
    UPDATE user_data SET subjob1_class = -1 WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  IF v_error <> 0 OR v_rowcount <> 1	-- update, insert check THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  DELETE FROM user_subjob
WHERE char_id = v_char_id AND subjob_id = v_subjob_id;
  IF v_error = 0 AND v_rowcount = 1	-- update, insert check THEN
    v_ret := 1;
  ELSE
    v_ret := 0;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteSubJobSkill"(v_char_id integer, v_subjob_id integer, v_skill_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM user_skill where char_id = v_char_id and subjob_id = v_subjob_id and skill_id = v_skill_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteSurrenderWar"(v_war_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT char_id FROM user_surrender WHERE surrender_war_id = v_war_id;
DELETE FROM user_surrender WHERE surrender_war_id = v_war_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteTeamBattleAgitMember"(v_agit_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM team_battle_agit_member WHERE agit_id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DeleteTeamBattleAgitPledge"(v_agit_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM team_battle_agit_pledge WHERE agit_id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelIntervalAnnounce"(v_ninterval integer, v_nannounceid integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT  * from login_announce where interval_10 = v_ninterval and announce_id = v_nannounceid) THEN
  DELETE FROM login_announce WHERE interval_10 = v_ninterval and announce_id = v_nannounceid;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION '%', 'Cannot find announce[%d] id and interval number[%d].';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelLoginAnnounce"(v_announce_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from login_announce where announce_id = v_announce_id and interval_10 = 0;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelMonRaceTicket"(v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update monrace_ticket set deleted = 1 where item_id = v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelPledgeCrest"(v_crest_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from pledge_crest where crest_id = v_crest_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelProhibit"(v_char_name varchar(50), v_noption integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_noption = 2 THEN
  delete from  user_prohibit 
	where  char_name = v_char_name;
ELSIF v_noption = 4 THEN
  delete from  user_prohibit_word 
	where words = v_char_name;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelRecipeInfo"(v_char_id integer, v_recipe_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM user_recipe WHERE char_id = v_char_id and recipe_id = v_recipe_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DelSubJobHenna"(v_char_id integer, v_subjob_id integer, v_henna integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_henna1 integer;
  v_henna2 integer;
  v_henna3 integer;
BEGIN
v_henna1 := 0;
v_henna2 := 0;
v_henna3 := 0;
v_henna1 := coalesce(henna_1, 0); v_henna2 := coalesce(henna_2, 0); v_henna3 := coalesce(henna_3, 0) from user_subjob where char_id = v_char_id and subjob_id = v_subjob_id;
IF (v_henna = v_henna1) THEN
  update user_subjob set henna_1 = 0 where char_id = v_char_id and subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF (v_henna = v_henna2) THEN
  update user_subjob set henna_2 = 0 where char_id = v_char_id and subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF (v_henna = v_henna3) THEN
  update user_subjob set henna_3 = 0 where char_id = v_char_id and subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DepositBank"(v_olditemid integer, v_namount integer, v_warehouse integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_newitemid integer;
BEGIN
IF v_namount > 0 THEN
  insert into user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
	select char_id, item_type, v_namount, enchant, eroded, bless, ident, wished, v_warehouse from user_item where item_id = v_olditemid;
  v_newitemid := lastval();
  update user_item set amount = amount - v_namount where item_id = v_olditemid;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY select v_newitemid;
ELSIF v_namount = 0 THEN
  RETURN QUERY SELECT 0;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DisableChar"(v_char_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_data set account_id = -2 where char_name = v_char_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DismissAlliance"(v_alliance_id integer, v_master_pledge_id integer, v_dismiss_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_result integer;
BEGIN
<<at_exit_tran>>
BEGIN
  DELETE FROM alliance
WHERE id = v_alliance_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_result := 1;
  ELSE
    v_result := 0;
    EXIT at_exit_tran;
  END IF;
  UPDATE pledge
SET alliance_dismiss_time = v_dismiss_time
WHERE pledge_id = v_master_pledge_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_result := 1;
  ELSE
    v_result := 0;
  END IF;
END;
IF v_result <> 0 THEN
  UPDATE pledge SET alliance_id = 0 WHERE alliance_id = v_alliance_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_result;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_DropItem"(v_char_id integer, v_item_id integer, v_amount integer, v_stackable smallint, v_unequip_position smallint)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_item_id_new integer;
  v_namountold integer;
BEGIN
v_namountold := -1;
v_item_id_new := NULL;
IF v_unequip_position = 1 THEN
  UPDATE user_data SET ST_underware = 0 WHERE char_id = v_char_id AND ST_underware = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 2 THEN
  UPDATE user_data SET ST_right_ear = 0 WHERE char_id = v_char_id AND ST_right_ear = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 3 THEN
  UPDATE user_data SET ST_left_ear = 0 WHERE char_id = v_char_id AND ST_left_ear = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 4 THEN
  UPDATE user_data SET ST_neck = 0 WHERE char_id = v_char_id AND ST_neck = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 5 THEN
  UPDATE user_data SET ST_right_finger = 0 WHERE char_id = v_char_id AND ST_right_finger = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 6 THEN
  UPDATE user_data SET ST_left_finger = 0 WHERE char_id = v_char_id AND ST_left_finger = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 7 THEN
  UPDATE user_data SET ST_head = 0 WHERE char_id = v_char_id AND ST_head = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 8 THEN
  UPDATE user_data SET ST_right_hand = 0 WHERE char_id = v_char_id AND ST_right_hand = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 9 THEN
  UPDATE user_data SET ST_left_hand = 0 WHERE char_id = v_char_id AND ST_left_hand = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 10 THEN
  UPDATE user_data SET ST_gloves = 0 WHERE char_id = v_char_id AND ST_gloves = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 11 THEN
  UPDATE user_data SET ST_chest = 0 WHERE char_id = v_char_id AND ST_chest = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 12 THEN
  UPDATE user_data SET ST_legs = 0 WHERE char_id = v_char_id AND ST_legs = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 13 THEN
  UPDATE user_data SET ST_feet = 0 WHERE char_id = v_char_id AND ST_feet = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 14 THEN
  UPDATE user_data SET ST_back = 0 WHERE char_id = v_char_id AND ST_back = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_unequip_position = 15 THEN
  UPDATE user_data SET ST_both_hand = 0 WHERE char_id = v_char_id AND ST_both_hand = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF (v_stackable = 1) THEN
  RETURN QUERY v_namountold := coalesce(amount, 0) FROM user_item WHERE char_id = v_char_id AND item_id =v_item_id;
  IF v_namountold = v_amount THEN
    UPDATE user_item SET char_id = 0  WHERE item_id = v_item_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_namountold IS NULL OR v_namountold = -1 THEN
    RETURN;
  ELSE
    UPDATE user_item SET amount = amount - v_amount WHERE char_id = v_char_id AND item_id =v_item_id AND warehouse = 0;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    INSERT INTO user_item 
			(char_id , item_type , amount , enchant , eroded , bless , ident , wished , warehouse) 
			SELECT 0, item_type, v_amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item WHERE  char_id = v_char_id AND item_id = v_item_id AND warehouse = 0;
    v_item_id_new := lastval();
  END IF;
  RETURN QUERY SELECT char_id, item_id, amount FROM user_item WHERE item_id IN  (v_item_id, v_item_id_new );
ELSE
  UPDATE user_item SET char_id = 0, warehouse = 0  WHERE char_id = v_char_id AND item_id = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY SELECT char_id, item_id, amount FROM user_item WHERE item_id = v_item_id;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_EnableChar"(v_char_name varchar(50), v_account_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_old_account_id integer;
BEGIN
SELECT account_id INTO v_old_account_id FROM user_data  where char_name = v_char_name;
IF v_old_account_id < 0 THEN
  update user_data set account_id = v_account_id where char_name = v_char_name;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_EnableChar2"(v_char_id integer, v_account_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_old_account_id integer;
BEGIN
SELECT account_id INTO v_old_account_id FROM user_data  where char_id = v_char_id;
IF v_old_account_id < 0 THEN
  update user_data set account_id = v_account_id where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."Lin_EnchantItem"(v_char_id integer, v_item_id integer, v_target_item_id integer, v_nenchantnum integer, v_bzeordelete integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nresultamount integer;
BEGIN
v_nresultamount := -1;
UPDATE user_item SET amount = amount -1 WHERE char_id = v_char_id AND item_id = v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
UPDATE user_item SET enchant = enchant + v_nenchantnum WHERE char_id = v_char_id AND item_id = v_target_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF NOT v_rowcount = 1 THEN
  RETURN QUERY SELECT -1;
ELSE
  RETURN QUERY v_nresultamount := coalesce(amount, -1) FROM user_item WHERE char_id = v_char_id AND item_id = v_item_id;
  IF ( v_nresultamount = 0 AND v_bzeordelete = 1) THEN
    DELETE FROM user_item WHERE char_id = v_char_id AND item_id = v_item_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  RETURN QUERY SELECT v_nresultamount;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_Err"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update ui
set ui.char_id = et.actor
from user_item as ui inner join err_table as et
on ui.item_id = et.etc_num5
where ui.char_id > 1000 and etc_num5 is not null;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_Err2"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
  v_char_name varchar(50);
  v_lev integer;
  v_class integer;
  v_skill_class integer;
  v_skill_lev integer;
  v_skill_id integer;
BEGIN
declare user_cursor cursor for;
RETURN QUERY select char_id, char_name, lev, class from user_data where account_id > 0;
open user_cursor;
fetch next from user_cursor
into v_char_id, v_char_name, v_lev, v_class;
WHILE null = 0 LOOP
  RETURN QUERY select v_char_id, v_char_name, v_lev, v_class;
  declare skill_cursor cursor for;
  RETURN QUERY select class, lev, skill_id from err_table2 where class = v_class and lev <= v_lev;
  open skill_cursor;
  fetch next from skill_cursor
	into v_skill_class, v_skill_lev, v_skill_id;
  WHILE null = 0 LOOP
    insert into user_skill ( char_id, skill_id, skill_lev, to_end_time )
		values ( v_char_id, v_skill_id , 1, 0 );
    fetch next from skill_cursor
		into v_skill_class, v_skill_lev, v_skill_id;
  END LOOP;
  CLOSE skill_cursor;
  DEALLOCATE skill_cursor;
  fetch next from user_cursor
	into v_char_id, v_char_name, v_lev, v_class;
END LOOP;
close user_cursor;
deallocate user_cursor;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ErrItem"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update ui
set ui.char_id = et.actor
from user_item as ui inner join err_item_5 as et
on ui.char_id = et.etc_num5
where warehouse = 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_EstablishFriendship"(v_char_id integer, v_char_name VARCHAR(50), v_friend_char_id integer, v_friend_char_name VARCHAR(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  INSERT INTO user_friend
(char_id, friend_char_id, friend_char_name)
VALUES
(v_char_id, v_friend_char_id, v_friend_char_name);
  IF v_error <> 0 OR v_rowcount <> 1 THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  INSERT INTO user_friend
(char_id, friend_char_id, friend_char_name)
VALUES
(v_friend_char_id, v_char_id, v_char_name);
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := 1;
  ELSE
    v_ret := 0;
  END IF;
END;
IF v_ret <> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_EventChangeGender"(v_world_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'update user_data' || ' set' || ' 	gender = gender ^ 1,' || ' 	face_index = 0,' || ' 	hair_shape_index = 0,' || ' 	hair_color_index = 0' || ' where char_name in (' || '	select character from openrowset (''sqloledb'', ''127.0.0.1'';''sa'';''l2off'',' || '	''select character from L2EventDB.dbo.ChangeGenderResult where ServerNumber = ' || cast(v_world_id as varchar) || '''))';
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_FinishPledgeWar"(v_by_timeout integer, v_winner_pledge_id integer, v_loser_pledge_id integer, v_war_id integer, v_war_end_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
IF v_by_timeout = 0 THEN
  UPDATE Pledge_War
	SET status = 3,	-- WAR_END_NORMAL
	winner = v_winner_pledge_id,
	winner_name = (SELECT name FROM Pledge WHERE pledge_id = v_winner_pledge_id),
	end_time = v_war_end_time
	WHERE
	id = v_war_id
	AND
	status = 0;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := v_war_id;
  ELSE
    v_ret := 0;
  END IF;
ELSE
  UPDATE Pledge_War
	SET status = 4,	-- WAR_END_TIMEOUT
	end_time = v_war_end_time
	WHERE
	id = v_war_id
	AND
	status = 0;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := v_war_id;
  ELSE
    v_ret := 0;
  END IF;
END IF;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_FlushItemName"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
TRUNCATE TABLE ItemData;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_FlushQuestName"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
TRUNCATE TABLE QuestData;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_FlushSkillName"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
TRUNCATE TABLE skillData;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAgitAdena"(v_agit_id integer, v_auction_id integer, v_reason integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_reason = 1 THEN
  RETURN QUERY SELECT  coalesce( adena , 0 ) , coalesce( pledge_id , 0) from agit_adena  where agit_id = v_agit_id and auction_id = v_auction_id and reason = v_reason;
ELSE
  RETURN QUERY select coalesce( adena , 0 ) , coalesce( pledge_id , 0) from agit_adena  where agit_id = v_agit_id and auction_id = v_auction_id and reason = v_reason;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAgitBid"(v_auction_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select attend_id, attend_price, attend_pledge_id, attend_time  from agit_bid  where auction_id = v_auction_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAgitBidOne"(v_auction_id integer, v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_last_bid integer;
  v_bid_id integer;
BEGIN
v_last_bid := 0;
v_bid_id := 0;
v_last_bid := coalesce( attend_price, 0); v_bid_id := coalesce( attend_id , 0) from agit_bid  where auction_id = v_auction_id and attend_pledge_id = v_pledge_id;
select v_auction_id, v_bid_id, v_last_bid;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAgitList"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select a.id, a.name, a.pledge_id, coalesce(p.name,''), coalesce(p.ruler_id,0), coalesce(ud.char_name,''), 
	coalesce((select max(auction_time) from agit_auction where agit_id = a.id), 0), 
	a.next_war_time
from agit as a
	left join pledge as p on a.pledge_id = p.pledge_id
	left join user_data as ud on p.ruler_id = ud.char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAllCastleSiege"(v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	c.id, 
	c.next_war_time, 
	cw.type 
FROM 
	castle c  , 
	castle_war cw   
WHERE 
	c.id = cw.castle_id 
	AND c.next_war_time <> 0 
	AND cw.pledge_id = v_pledge_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAllGroupPoint"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select group_id, sum( group_point) from event_point  group by group_id
order by sum(group_point) desc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAllHeroes"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT ud.subjob0_class, un.char_id  FROM user_nobless un, user_data ud WHERE un.hero_type <> 0 AND un.char_id = ud.char_id ORDER BY win_count DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAllMemberPledge"(v_alliance_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT pledge_id FROM pledge WHERE alliance_id = v_alliance_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAllNobless"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT char_id, nobless_type, hero_type, win_count, previous_point, olympiad_point, match_count, olympiad_win_count, olympiad_lose_count, history_open FROM user_nobless;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetAquireSkill"(v_char_id integer, v_subjob_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT skill_id, skill_lev, to_end_time FROM user_skill WHERE char_id = v_char_id AND coalesce(subjob_id, 0) = v_subjob_id ORDER BY 1, 2;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetBbsallList"(v_npage integer, v_nlinesperpage integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_npage IS NULL or v_npage < 1 THEN
  v_npage := 1;
END IF;
IF v_nlinesperpage IS NULL or v_nlinesperpage < 1 THEN
  v_nlinesperpage := 1;
END IF;
RETURN QUERY select 
	orderedTitle.id, orderedTitle.title, cast(extract(month from orderedtitle.cdate)::integer as varchar) || '/' ||  cast(extract(day from orderedtitle.cdate)::integer as varchar) || ' ' || cast(extract(hour from orderedtitle.cdate)::integer as varchar) || ':' || cast(extract(minute from orderedtitle.cdate)::integer as varchar)
from 
	(Select 
		count(bbs2.id) as cnt, bbs1.id, bbs1.title, bbs1.cdate
	from 
		Bbs_all as bbs1
		inner join
		Bbs_all as bbs2
		on bbs1.id <= bbs2.id
	group by 
		bbs1.id, bbs1.title, bbs1.cdate
	) as orderedTitle
where 
	orderedTitle.cnt > (v_npage - 1) * v_nlinesperpage and orderedTitle.cnt <= v_npage * v_nlinesperpage
ORDER BY 
	orderedTitle.cnt ASC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetBBSBoard"(v_board_id integer, v_board_pagesize integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ncount integer;
  v_table_name varchar(20);
  v_exec varchar(200);
BEGIN
SELECT board_name INTO v_table_name FROM bbs_board  where board_id = v_board_id;
v_exec := 'select ''' || v_table_name || ''' , (count(id) / ' || str(v_board_pagesize) || ')+1 from ' || v_table_name || ' (nolock)';
EXECUTE v_exec;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetBbsTGSList"(v_npage integer, v_nlinesperpage integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ntot integer;
BEGIN
IF v_npage IS NULL or v_npage < 1 THEN
  v_npage := 1;
END IF;
IF v_nlinesperpage IS NULL or v_nlinesperpage < 1 THEN
  v_nlinesperpage := 1;
END IF;
RETURN QUERY SELECT count(id) - 1 INTO v_ntot FROM bbs_tgs;
RETURN QUERY select 
	orderedTitle.id, orderedTitle.title, left(orderedTitle.writer, 8), left(orderedTitle.contents, 80), 
SUBSTRING(CONVERT(VARCHAR, orderedtitle.cdate, 20), 6, 11 ),  
(v_ntot / v_nlinesperpage) + 1
from 
	(Select 
		count(bbs2.id) as cnt, bbs1.id, bbs1.title, bbs1.cdate, bbs1.writer, bbs1.contents
	from 
		Bbs_tgs as bbs1
		inner join
		Bbs_tgs as bbs2
		on bbs1.id <= bbs2.id
	group by 
		bbs1.id, bbs1.title, bbs1.cdate, bbs1.writer, bbs1.contents
	) as orderedTitle
where 
	orderedTitle.cnt > (v_npage - 1) * v_nlinesperpage and orderedTitle.cnt <= v_npage * v_nlinesperpage
ORDER BY 
	orderedTitle.cnt ASC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetBlockCount"(v_char_id integer, v_block_target_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT COUNT(*)
FROM user_blocklist
WHERE char_id = v_block_target_id
	AND block_char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetBookMark"(v_char_id integer, v_bookmark_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select world, x, y, z from bookmark  where char_id = v_char_id and name = v_bookmark_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetBuilderAccount"(v_account_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  default_builder from builder_account    where account_name = v_account_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetCastleList"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	C.id, coalesce(C.pledge_id, 0) pledge_id , coalesce(P.name, '') pledge_name, coalesce(P.ruler_id, 0) ruler_id, 
	coalesce(U.char_name, '') ruler_name, coalesce(P.alliance_id, 0) alliance_id, coalesce(A.name, '') alliance_name, 
	C.tax_rate,
	CASE WHEN C.tax_rate_to_change = -1	THEN 0 ELSE C.tax_rate_to_change	END next_tax_rate, 
	next_war_time
FROM ( 
	SELECT * 
	FROM 
		castle	) as C 
	LEFT JOIN (	
		SELECT pledge_id, name,	ruler_id, alliance_id 
		FROM pledge	) as P 
		ON C.pledge_id = P.pledge_id 
	LEFT JOIN (	
		SELECT char_id,	char_name 
		FROM user_data ) as	U 
		ON P.ruler_id =	U.char_id 
	LEFT JOIN (	
		SELECT id, name	
		FROM alliance )	as A 
		ON P.alliance_id = A.id	
ORDER BY 
	C.id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetCharByAccountId"(v_account_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_account_id > 0 THEN
  RETURN QUERY SELECT char_id, account_id, char_name , account_name  FROM User_data WHERE account_id = v_account_id;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetContributionRelatedPledge"(v_residence_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT pledge_id FROM pledge_contribution   WHERE residence_id = v_residence_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetContributionWinnerPledge"(v_agit_id integer, v_register_only integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_register_only = 0	-- not siege agit THEN
  RETURN QUERY SELECT 
	p.pledge_id 
FROM 
	pledge p  , 
	pledge_contribution pc   
WHERE 
	p.pledge_id = pc.pledge_id 
	AND (p.agit_id = v_agit_id OR p.agit_id = 0) 
	AND p.skill_level >= 4 
	AND pc.residence_id = v_agit_id
ORDER BY 
	pc.contribution DESC;
ELSE
  RETURN QUERY SELECT 
	p.pledge_id 
FROM 
	pledge p  , 
	pledge_contribution pc   
WHERE 
	p.pledge_id = pc.pledge_id 
	AND (p.agit_id = v_agit_id OR p.agit_id = 0) 
	AND p.skill_level >= 4 
	AND pc.residence_id = v_agit_id
	AND p.pledge_id IN (SELECT pledge_id FROM siege_agit_pledge WHERE agit_id = v_agit_id)
ORDER BY 
	pc.contribution DESC;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetDBIDByCharName"(v_char_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  char_id FROM user_data WHERE char_name = v_char_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetDbRelatedCounts"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  
(SELECT COUNT(id) FROM alliance) AS alliance_count,  
(SELECT COUNT(*) FROM war_declare WHERE challenger IN (SELECT pledge_id FROM pledge) AND challengee IN (SELECT pledge_id FROM pledge)) AS pledge_war_count,  
(SELECT COUNT(pledge_id) FROM pledge WHERE status = 3) AS dismiss_reserved_count,
(SELECT COUNT(*) FROM user_nobless WHERE char_id IN (SELECT char_id FROM user_data)) AS nobless_count;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetDefaultBuilder"(v_account_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select default_builder from account_builder  where account_name = v_account_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetExpBySubjob"(v_char_id integer, v_subjob_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	exp
FROM 
	user_subjob
WHERE 
	char_id = v_char_id 
	AND subjob_id = coalesce(v_subjob_id, 0);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetGroupPoint"(v_group_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select sum( group_point) from event_point  where group_id = v_group_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetHeroByClassId"(v_class_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT un.char_id  
FROM user_nobless un, user_data ud 
WHERE un.char_id = ud.char_id 
	AND un.hero_type <> 0 
	AND ud.subjob0_class = v_class_id
ORDER BY win_count DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetHeroById"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
udnp.char_name AS char_name, 
udnp.main_class AS main_class, 
udnp.hero_type AS hero_type, 
udnp.pledge_id AS pledge_id,
coalesce(udnp.pledge_name, '') AS pledge_name,
coalesce(udnp.pledge_crest_id, 0) AS pledge_crest_id,
coalesce(udnp.alliance_id, 0) AS alliance_id, 
coalesce(a.name, '') AS alliance_name,
coalesce(a.crest_id, 0) AS alliance_crest_id, 
udnp.win_count AS win_count,
coalesce(udnp.words, '') AS words, 
udnp.history_open AS history_open 

FROM
	(SELECT
	udn.char_name AS char_name, 
	udn.main_class AS main_class, 
	udn.hero_type AS hero_type, 
	udn.pledge_id AS pledge_id,
	p.name AS pledge_name,
	p.crest_id AS pledge_crest_id,
	p.alliance_id AS alliance_id, 
	udn.win_count AS win_count,
	udn.words AS words, 
	udn.history_open AS history_open
 
	FROM
		(SELECT
		ud.char_name AS char_name, 
		ud.subjob0_class AS main_class, 
		un.hero_type AS hero_type, 
		ud.pledge_id AS pledge_id,
		un.win_count AS win_count,
		un.words AS words, 
		un.history_open AS history_open
 
		FROM user_data AS ud
			INNER JOIN user_nobless AS un
			ON ud.char_id = v_char_id AND ud.char_id = un.char_id
		) AS udn
			LEFT OUTER JOIN pledge AS p 
			ON udn.pledge_id = p.pledge_id
	) AS udnp
		LEFT OUTER JOIN alliance AS a 
		ON udnp.alliance_id = a.id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetInitBoard"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select 
	board_id, board_name, board_desc, board_order 
from 
	bbs_board  
where 
	viewable = 1 
order by 
	board_order desc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetIntervalAnnounce"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select interval_10, announce_id, announce_msg from login_announce  where interval_10 > 0 order by interval_10, announce_id asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetItem"(v_char_id integer, v_item_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ncount integer;
  v_namountin integer;
  v_namountold integer;
  v_nitemtype integer;
BEGIN
v_ncount := -1;
v_namountin := -1;
v_nitemtype := -1;
RETURN QUERY SELECT amount, item_type INTO v_namountin, v_nitemtype FROM user_item WHERE item_id = v_item_id;
IF v_nitemtype = -1 THEN
  RETURN;
END IF;
IF (v_nitemtype = 57) THEN
  RETURN QUERY SELECT count(*) INTO v_ncount FROM user_item WHERE char_id = v_char_id AND item_type = 57 AND warehouse = 0;
  IF v_ncount = 0 THEN
    UPDATE user_item SET char_id = v_char_id  WHERE item_id = v_item_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    DELETE FROM user_item WHERE item_id = v_item_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    UPDATE user_item SET amount = amount + v_namountin  WHERE char_id = v_char_id AND item_type = 57 AND warehouse = 0;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  RETURN QUERY SELECT item_id, amount FROM user_item WHERE char_id = v_char_id AND item_type = 57;
ELSE
  UPDATE user_item SET char_id = v_char_id  WHERE item_id = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY SELECT item_id, amount FROM user_item WHERE item_id = v_item_id;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetItemAmount"(v_item_type integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select  * from  itemdata  where id = v_item_type and consumetype = 'consume_type_normal' ) THEN
  RETURN QUERY select count(*) as count from user_item  where item_type = v_item_type;
ELSE
  RETURN QUERY select -1 as count;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetItemData"(v_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  consumetype from itemdata    where id = v_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetItemType"(v_item_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select item_id, char_id, item_type, amount, warehouse from user_item  where item_id = v_item_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetListBookMark"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select name from bookmark  where char_id = v_char_id order by name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetLoginAnnounce"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select announce_id, announce_msg from login_announce  where interval_10 = 0 order by announce_id asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMacro"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select R1.macro_id,  char_id, macro_name, macro_tooltip, macro_iconname, macro_icontype, 
macro_order, macro_int1, macro_int2, macro_int3, macro_str from (
select * from user_macro  where char_id = v_char_id ) as R1
left join ( select * from user_macroinfo ) as R2
on R1.macro_id = R2.macro_id
order by R1.macro_id asc ,   macro_order asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMacroCount"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select count(*) from user_macro where char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMail"(v_char_id integer, v_mail_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_mail_receiver
SET read_date = now(),
read_status = 1
WHERE mail_id = v_mail_id
AND receiver_id = v_char_id
AND read_status = 0
AND deleted = 0;
RETURN QUERY SELECT
	m.id, s.sender_id, s.sender_name, s.receiver_name_list, m.title, m.content, (extract(epoch from (cast(s.send_date as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1), s.mail_type
FROM user_mail m , user_mail_sender s
WHERE m.id = v_mail_id
	AND s.mail_id = m.id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMailCount"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT
	(SELECT COUNT(*) 
	FROM user_mail_receiver
	WHERE receiver_id = v_char_id
		AND deleted = 0
		AND mailbox_type = 0) incomming_mail,
	(SELECT COUNT(*)
	FROM user_mail_sender
	WHERE sender_id = v_char_id
		AND deleted = 0
		AND mailbox_type = 1) sent_mail,
	(SELECT COUNT(*) 
	FROM user_mail_receiver
	WHERE receiver_id = v_char_id
		AND deleted = 0
		AND mailbox_type = 2)
	+
	(SELECT COUNT(*)
	FROM user_mail_sender
	WHERE sender_id = v_char_id
		AND deleted = 0
		AND mailbox_type = 2) archived_mail,
	(SELECT COUNT(*)
	FROM user_mail_sender
	WHERE sender_id = v_char_id
		AND deleted = 0
		AND mailbox_type = 3) temp_mail;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMailList"(v_char_id integer, v_mailbox_type integer, v_page integer, v_rows_per_page integer, v_search_target integer, v_keyword varchar(20))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_top integer;
  v_total_count integer;
  v_search_condition varchar(1000);
  v_search_condition2 varchar(128);
BEGIN
v_total_count := 0;
IF v_page < 1 THEN
  v_page := 1;
END IF;
v_top := v_page * v_rows_per_page;
IF v_top < 1 THEN
  RETURN 0;
END IF;
v_search_condition := '';
IF (v_mailbox_type = 0) THEN
  IF (v_keyword != '') THEN
    IF (v_search_target = 0) THEN
      v_search_condition := 'and r.mail_id IN (SELECT mail_id FROM user_mail_sender(nolock) WHERE sender_name = N''' || v_keyword || ''') ';
    END IF;
    IF (v_search_target = 1) THEN
      v_search_condition := 'and m.title LIKE N''%' || v_keyword || '%'' ';
    END IF;
  END IF;
  v_sql := 'DECLARE @total_count int ' ||
	'SET @total_count = 0 ' ||
	'SELECT @total_count = COUNT(*) ' || 
	'FROM user_mail m(nolock), user_mail_receiver r(nolock) ' ||
	'WHERE m.id = r.mail_id ' ||
	'	and r.receiver_id = ' || cast(v_char_id as varchar) || ' ' ||
	'	and r.deleted = 0 ' ||
	'	and r.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || 'SELECT TOP ' || cast(v_top as varchar) || '	m.id, s.sender_id, s.sender_name, m.title, datediff( ss, ''1970/1/1 0:0:0'' , s.send_date ) s_date, ' ||
	'	r.read_status, @total_count ' ||
	'FROM user_mail m(nolock), user_mail_sender s(nolock), user_mail_receiver r(nolock) ' ||
	'WHERE m.id = r.mail_id ' ||
	'	and s.mail_id = r.mail_id ' ||
	'	and r.receiver_id = ' || cast(v_char_id as varchar) || ' ' ||
	'	and r.deleted = 0 ' ||
	'	and r.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || 'ORDER BY s_date DESC';
  EXECUTE v_sql;
END IF;
IF (v_mailbox_type = 1) THEN
  IF (v_keyword != '') THEN
    IF (v_search_target = 0) THEN
      v_search_condition := 'and s.mail_id IN (SELECT mail_id FROM user_mail_receiver(nolock) WHERE receiver_name = N''' || v_keyword || ''') ';
    END IF;
    IF (v_search_target = 1) THEN
      v_search_condition := 'and m.title LIKE N''%' || v_keyword || '%'' ';
    END IF;
  END IF;
  v_sql := 'DECLARE @total_count int ' ||
	'SET @total_count = 0 ' ||
	'SELECT @total_count = COUNT(*) ' || 
	'FROM user_mail m(nolock), user_mail_sender s(nolock) ' ||
	'WHERE m.id = s.mail_id ' ||
	'	and s.sender_id = ' || cast(v_char_id as varchar) || ' ' ||
	'	and s.deleted = 0 ' ||
	'	and s.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || 'SELECT TOP ' || cast(v_top as varchar) || '	m.id, s.sender_id, s.receiver_name_list, m.title, datediff( ss, ''1970/1/1 0:0:0'' , s.send_date ) s_date, ' ||
	'	s.mail_type, @total_count ' ||
	'FROM user_mail m(nolock), user_mail_sender s(nolock) ' ||
	'WHERE m.id = s.mail_id ' ||
	'	and s.sender_id = ' || cast(v_char_id as varchar) || ' ' ||
	'	and s.deleted = 0 ' ||
	'	and s.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || 'ORDER BY s_date DESC';
  EXECUTE v_sql;
END IF;
IF (v_mailbox_type = 2) THEN
  v_search_condition2 := '';
  IF (v_keyword != '') THEN
    IF (v_search_target = 0) THEN
      v_search_condition := 'and r.mail_id IN (SELECT mail_id FROM user_mail_sender(nolock) WHERE sender_name = N''' || v_keyword || ''') ';
      v_search_condition2 := 'and s.mail_id IN (SELECT mail_id FROM user_mail_receiver(nolock) WHERE receiver_name = N''' || v_keyword || ''') ';
    END IF;
    IF (v_search_target = 1) THEN
      v_search_condition := 'and m.title LIKE N''%' || v_keyword || '%'' ';
      v_search_condition2 := 'and m.title LIKE N''%' || v_keyword || '%'' ';
    END IF;
  END IF;
  v_sql := 'DECLARE @total_count int ' ||
	'SET @total_count = 0 ' ||
	'SELECT @total_count = ' || 
	'	(SELECT COUNT(*) cnt1' ||
	'	FROM user_mail m(nolock), user_mail_receiver r(nolock) ' ||
	'	WHERE m.id = r.mail_id ' ||
	'		and r.receiver_id = ' || cast(v_char_id as varchar) || ' ' ||
	'		and r.deleted = 0 ' ||
	'		and r.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || '	) + ' ||
	'	(SELECT COUNT(*) cnt2' ||
	'	FROM user_mail m(nolock), user_mail_sender s(nolock) ' ||
	'	WHERE m.id = s.mail_id ' ||
	'		and s.sender_id = ' || cast(v_char_id as varchar) || ' ' ||
	'		and s.deleted = 0 ' ||
	'		and s.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition2 || '	) ' ||
	' ' ||
	'SELECT TOP ' || cast(v_top as varchar) || ' *, @total_count ' ||
	'FROM ( ' ||
	'	SELECT ' ||
	'		m.id, s.sender_id, s.sender_name, m.title, datediff( ss, ''1970/1/1 0:0:0'' , s.send_date ) s_date, ' ||
	'		r.read_status type_flag ' ||
	'	FROM user_mail m(nolock), user_mail_sender s(nolock), user_mail_receiver r(nolock) ' ||
	'	WHERE m.id = r.mail_id ' ||
	'		and s.mail_id = r.mail_id ' ||
	'		and r.receiver_id = ' || cast(v_char_id as varchar) || ' ' ||
	'		and r.deleted = 0 ' ||
	'		and r.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || '	union all ' ||
	'	SELECT ' ||
	'		m.id, s.sender_id, s.receiver_name_list, m.title, datediff( ss, ''1970/1/1 0:0:0'' , s.send_date ) s_date, ' ||
	'		s.mail_type type_flag ' ||
	'	FROM user_mail m(nolock), user_mail_sender s(nolock) ' ||
	'	WHERE m.id = s.mail_id ' ||
	'		and s.sender_id = ' || cast(v_char_id as varchar) || ' ' ||
	'		and s.deleted = 0 ' ||
	'		and s.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition2 || ') as R1 ' ||
	'	ORDER BY s_date DESC';
  EXECUTE v_sql;
END IF;
IF (v_mailbox_type = 3) THEN
  IF (v_keyword != '') THEN
    IF (v_search_target = 0) THEN
      v_search_condition := 'and s.receiver_name_list LIKE  N''%' || v_keyword || '%'' ';
    END IF;
    IF (v_search_target = 1) THEN
      v_search_condition := 'and m.title LIKE N''%' || v_keyword || '%'' ';
    END IF;
  END IF;
  v_sql := 'DECLARE @total_count int ' ||
	'SET @total_count = 0 ' ||
	'SELECT @total_count = COUNT(*) ' || 
	'FROM user_mail m(nolock), user_mail_sender s(nolock) ' ||
	'WHERE m.id = s.mail_id ' ||
	'	and s.sender_id = ' || cast(v_char_id as varchar) || ' ' ||
	'	and s.deleted = 0 ' ||
	'	and s.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || 'SELECT TOP ' || cast(v_top as varchar) || '	m.id, s.sender_id, s.receiver_name_list, m.title, datediff( ss, ''1970/1/1 0:0:0'' , s.send_date ) s_date, ' ||
	'	s.mail_type, @total_count ' ||
	'FROM user_mail m(nolock), user_mail_sender s(nolock) ' ||
	'WHERE m.id = s.mail_id ' ||
	'	and s.sender_id = ' || cast(v_char_id as varchar) || ' ' ||
	'	and s.deleted = 0 ' ||
	'	and s.mailbox_type = ' || cast(v_mailbox_type as varchar) || ' ' ||
	v_search_condition || 'ORDER BY s_date DESC';
  EXECUTE v_sql;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMonRaceBet"(v_bet_type integer, v_race_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( v_bet_type = 1 ) THEN
  RETURN QUERY select bet_1, sum( bet_money) from monrace_ticket  
	where monraceid = v_race_id
	and bet_type = 1 and deleted = 0
	group by bet_1;
ELSE
  RETURN QUERY select bet_1, bet_2 , sum( bet_money ) from monrace_ticket  
	where monraceid = v_race_id
	and bet_type = 2 and deleted = 0
	group by bet_1, bet_2;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMonRaceResult"(v_npage integer, v_nlineperpage integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nmaxraceid integer;
BEGIN
IF (v_npage <= 0) THEN
  v_npage := 1;
END IF;
v_nmaxraceid := 0;
RETURN QUERY SELECT  v_nmaxraceid = race_id from monrace order by race_id desc;
RETURN QUERY select race_id, lane1, lane2, lane3, lane4, lane5, lane6, lane7, lane8, win1, win2, winrate1, winrate2, race_end 
from monrace where race_id <= (v_nmaxraceid - (v_npage - 1) * v_nlineperpage) and race_id > (v_nmaxraceid - v_npage * v_nlineperpage)
order by race_id desc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMonRaceTaxSum"(v_race_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select coalesce( sum ( tax_money) , 0) from monrace_ticket  where monraceid = v_race_id and deleted = 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetMonRaceTicket"(v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ticket_id integer;
  v_monraceid integer;
  v_bet_type integer;
  v_bet_1 integer;
  v_bet_2 integer;
  v_bet_3 integer;
  v_bet_money integer;
  v_winrate1 double precision;
  v_winrate2 double precision;
  v_win1 integer;
  v_win2 integer;
  v_race_end integer;
  v_tax_money integer;
  v_remotefee integer;
BEGIN
SELECT ticket_id, monraceid, bet_type, bet_1, bet_2, bet_3, bet_money, tax_money, remotefee INTO v_ticket_id, v_monraceid, v_bet_type, v_bet_1, v_bet_2, v_bet_3, v_bet_money, v_tax_money, v_remotefee FROM monrace_ticket where item_id = v_item_id and deleted = 0;
SELECT winrate1, winrate2, win1, win2, race_end INTO v_winrate1, v_winrate2, v_win1, v_win2, v_race_end FROM monrace where race_id = v_monraceid;
select v_ticket_id, v_monraceid, v_bet_type, v_bet_1, v_bet_2, v_bet_3, v_bet_money, v_winrate1, v_winrate2, v_win1, v_win2, v_race_end, v_tax_money, v_remotefee;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetNoblessAchievements"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT win_type, target, win_time FROM nobless_achievements WHERE char_id = v_char_id ORDER BY win_time DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetNoblessById"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INT
)
AS
SELECT nobless_type, hero_type, win_count, previous_point, olympiad_point, match_count, olympiad_win_count, olympiad_lose_count, history_open FROM user_nobless WHERE char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetNoblessTop10"(v_class integer, v_season integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  WITH TIES u.char_id, u.char_name, o.point, o.match_count 
FROM user_data u, olympiad_result o 
WHERE o.class = v_class AND u.char_id = o.char_id AND o.season = v_season
ORDER BY point DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetOneMacro"(v_char_id integer, v_macro_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select R1.macro_id,  char_id, macro_name, macro_tooltip, macro_iconname, macro_icontype, 
macro_order, macro_int1, macro_int2, macro_int3, macro_str from (
select * from user_macro  where char_id = v_char_id and macro_id = v_macro_id ) as R1
left join ( select * from user_macroinfo where macro_id = v_macro_id  ) as R2
on R1.macro_id = R2.macro_id
 order by macro_order asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetPetitionMsg"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select coalesce(msg, '') as msg from PetitionMsg where char_id = v_char_id;
DELETE FROM PetitionMsg where char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetPledgeAdena "(v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select coalesce( sum(amount) , 0) from user_item  where warehouse = 2 and char_id = v_pledge_id and item_type = 57;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetPledgeKillDeathCount"(v_castle_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT pledge_id, siege_kill, siege_death FROM pledge 
WHERE pledge_id IN 
(SELECT pledge_id FROM castle_war WHERE castle_id = v_castle_id AND (type = 1 OR type = 2));
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetPunish"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select punish_id, punish_on, remain_game, remain_real from user_punish  where char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetRelatedCastleSiege"(v_castle_id integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	c.id, 
	c.next_war_time, 
	cw.type 
FROM 
	castle c  , 
	castle_war cw   
WHERE 
	c.id = cw.castle_id 
	AND c.next_war_time <> 0 
	AND c.id = v_castle_id
	AND cw.pledge_id = v_pledge_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetSendMailCount"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT COUNT(*)
FROM user_mail_sender
WHERE sender_id IN (SELECT char_id FROM user_data WHERE account_id = (SELECT account_id FROM user_data  WHERE char_id = v_char_id))
	AND mailbox_type = 1
	AND send_date BETWEEN CONVERT(DATETIME, CONVERT(NVARCHAR(10), now(), 120) || ' 00:00:00') AND
		CONVERT(DATETIME, CONVERT(NVARCHAR(10), now(), 120) || ' 23:59:59');
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetShortCut"(v_char_id integer, v_subjob_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT slotnum, shortcut_type, shortcut_id, shortcut_macro
FROM shortcut_data 
WHERE char_id = v_char_id AND subjob_id = v_subjob_id
ORDER BY slotnum;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetSiegeRelatedAlliancePledge"(v_alliance_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT castle_id, pledge_id, type 
FROM castle_war
WHERE pledge_id IN (SELECT pledge_id FROM pledge WHERE alliance_id = v_alliance_id);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetSSQMainEventRecord"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select ssq_round, room_no, record_type, point, record_time, elapsed_time, member_count, member_names, datediff(s, '1970-01-01', (now() at time zone 'utc'))
from time_attack_record
where record_type > 0
and ssq_round = (select max(round_number) max_ssq_round from ssq_data)
order by record_type asc, room_no desc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetSSQStatus"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_dawn_collected_point integer;
  v_dawn_main_event_point integer;
  v_twilight_collected_point integer;
  v_twilight_main_event_point integer;
  v_current_round_number integer;
BEGIN
RETURN QUERY SELECT max(round_number) INTO v_current_round_number FROM ssq_data;
RETURN QUERY SELECT case when dawn_point + twilight_point = 0 then 0 else  ((cast(dawn_point as double precision) / (dawn_point + twilight_point)) * 500) end, case when dawn_point + twilight_point = 0 then 0 else ((cast(twilight_point as double precision) / (dawn_point + twilight_point)) * 500) end INTO v_dawn_collected_point, v_twilight_collected_point FROM
(
select sum(dawn) dawn_point, sum(twilight) twilight_point
from
(select 
case when type = 1 then sum(collected_point) else 0 end twilight, 
case when type = 2 then sum(collected_point) else 0 end dawn
from ssq_join_data
where round_number = v_current_round_number
group by type
) as a
) as b;
RETURN QUERY SELECT sum(dawn), sum(twilight) INTO v_dawn_main_event_point, v_twilight_main_event_point FROM 
(
select 
case when ssq_part = 1 then sum(point) else 0 end twilight,
case when ssq_part = 2 then sum(point) else 0 end dawn
from
(
select 
case 
when sum_point > 0 then 1	-- if sum(point) is positive, twilight wins!!!
when sum_point < 0 then 2	-- if sum(point) is negative, dawn wins!!!
else 0 end ssq_part,		-- even, none wins
case when room_no = 1 then 60 
when room_no = 2 then 70
when room_no = 3 then 100
when room_no = 4 then 120
when room_no = 5 then 150
else 0 end point
from
(
select room_no, sum(point) sum_point -- twilight point + dawn point
from
(
select room_no,
case
when ssq_part = 1 then point 	-- twilight point
when ssq_part = 2 then -point	-- dawn point
else 0 end point
from time_attack_record
where record_type > 0
and ssq_round = v_current_round_number
) as x
group by room_no
) as y
) as a
group by ssq_part
) as b;
RETURN QUERY SELECT  round_number, v_twilight_main_event_point + v_twilight_collected_point twilight_point, v_dawn_main_event_point + v_dawn_collected_point dawn_point,  
seal1, seal2, seal3, seal4, seal5, seal6, seal7, datediff(s, '1970-01-01', (now() at time zone 'utc')), status
from ssq_data
where round_number = v_current_round_number;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetSubJobLevel"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT subjob_id, coalesce(level, 40) FROM user_subjob WHERE char_id = v_char_id ORDER BY subjob_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."Lin_GetSummary"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY Select count(id) as Total from BBS_All;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetSurrenderWarId"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT char_id, surrender_war_id FROM user_surrender us, pledge_war pw WHERE us.char_id = v_char_id AND us.surrender_war_id = pw.id AND pw.status = 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetTempMail"(v_char_id integer, v_mail_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT
	m.id, s.receiver_name_list, m.title, m.content
FROM user_mail m , user_mail_sender s
WHERE m.id = v_mail_id
	AND s.mail_id = m.id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetUnreadMailCount"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT COUNT(*)
FROM user_mail_receiver
WHERE receiver_id = v_char_id
	AND mailbox_type = 0
	AND read_status = 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetUserDataByCharId"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_char_id > 0 THEN
  RETURN QUERY SELECT       
 RTRIM(ud.char_name), ud.char_id, RTRIM(ud.account_name), ud.account_id, ud.pledge_id, ud.builder, ud.gender, ud.race, ud.class,       
 ud.world, ud.xloc, ud.yloc, ud.zloc, ud.IsInVehicle, ud.HP, ud.MP, ud.Max_HP, ud.Max_MP, ud.CP, ud.Max_CP, ud.SP, ud.Exp, ud.Lev, ud.align, ud.PK, ud.duel, ud.pkpardon,       
 ud.ST_underware, ud.ST_right_ear, ud.ST_left_ear, ud.ST_neck, ud.ST_right_finger, ud.ST_left_finger, ud.ST_head, ud.ST_right_hand, ud.ST_left_hand, ud.ST_gloves, ud.ST_chest, ud.ST_legs, ud.ST_feet, ud.ST_back, ud.ST_both_hand, ud.ST_hair,  
 coalesce(YEAR(temp_delete_date),0), coalesce(MONTH(temp_delete_date),0), coalesce(DAY(temp_delete_date),0),  
 coalesce(extract(hour from temp_delete_date)::integer,0), coalesce(extract(minute from temp_delete_date)::integer,0), coalesce(extract(second from temp_delete_date)::integer,0),  
 coalesce(uas.s1, 0), coalesce(uas.l1, 0), coalesce(uas.d1, 0), coalesce(uas.c1, 0),       
 coalesce(uas.s2, 0), coalesce(uas.l2, 0), coalesce(uas.d2, 0), coalesce(uas.c2, 0),       
 coalesce(uas.s3, 0), coalesce(uas.l3, 0), coalesce(uas.d3, 0), coalesce(uas.c3, 0),       
 coalesce(uas.s4, 0), coalesce(uas.l4, 0), coalesce(uas.d4, 0), coalesce(uas.c4, 0),       
 coalesce(uas.s5, 0), coalesce(uas.l5, 0), coalesce(uas.d5, 0), coalesce(uas.c5, 0),       
 coalesce(uas.s6, 0), coalesce(uas.l6, 0), coalesce(uas.d6, 0), coalesce(uas.c6, 0),       
 coalesce(uas.s7, 0), coalesce(uas.l7, 0), coalesce(uas.d7, 0), coalesce(uas.c7, 0),       
 coalesce(uas.s8, 0), coalesce(uas.l8, 0), coalesce(uas.d8, 0), coalesce(uas.c8, 0),       
 coalesce(uas.s9, 0), coalesce(uas.l9, 0), coalesce(uas.d9, 0), coalesce(uas.c9, 0),       
 coalesce(uas.s10, 0), coalesce(uas.l10, 0), coalesce(uas.d10, 0), coalesce(uas.c10, 0),       
 coalesce(uas.s11, 0), coalesce(uas.l11, 0), coalesce(uas.d11, 0), coalesce(uas.c11, 0),       
 coalesce(uas.s12, 0), coalesce(uas.l12, 0), coalesce(uas.d12, 0), coalesce(uas.c12, 0),       
 coalesce(uas.s13, 0), coalesce(uas.l13, 0), coalesce(uas.d13, 0), coalesce(uas.c13, 0),       
 coalesce(uas.s14, 0), coalesce(uas.l14, 0), coalesce(uas.d14, 0), coalesce(uas.c14, 0),       
 coalesce(uas.s15, 0), coalesce(uas.l15, 0), coalesce(uas.d15, 0), coalesce(uas.c15, 0),       
 coalesce(uas.s16, 0), coalesce(uas.l16, 0), coalesce(uas.d16, 0), coalesce(uas.c16, 0),       
 coalesce(uas.s17, 0), coalesce(uas.l17, 0), coalesce(uas.d17, 0), coalesce(uas.c17, 0),       
 coalesce(uas.s18, 0), coalesce(uas.l18, 0), coalesce(uas.d18, 0), coalesce(uas.c18, 0),       
 coalesce(uas.s19, 0), coalesce(uas.l19, 0), coalesce(uas.d19, 0), coalesce(uas.c19, 0),     
 coalesce(uas.s20, 0), coalesce(uas.l20, 0), coalesce(uas.d20, 0), coalesce(uas.c20, 0),       
 ud.quest_flag, ud.face_index, ud.hair_shape_index, ud.hair_color_index,       
 ud.nickname, ud.power_flag, ud.pledge_dismiss_time, ud.pledge_ousted_time, ud.pledge_withdraw_time, ud.surrender_war_id, ud.use_time, ud.drop_exp,
 coalesce( ub.status, 0), coalesce( ub.ban_end , 0), coalesce(ud.subjob_id , 0), 
 ud.subjob0_class, ud.subjob1_class, ud.subjob2_class, ud.subjob3_class, coalesce(ssq_dawn_round, 0),
 coalesce(uun.color_rgb, 0x00ffffff)  
FROM        
 (SELECT * FROM User_data  WHERE char_id = v_char_id) AS ud       
 LEFT OUTER JOIN       
 (SELECT * FROM user_ActiveSkill  WHERE char_id = v_char_id) as uas ON ud.char_id = uas.char_id
 left  OUTER JOIN
 (select * from user_ban  where char_id = v_char_id) as ub on ud.char_id = ub.char_id  
 left OUTER JOIN
 (select * from user_name_color  where char_id = v_char_id) as uun on ud.char_id = uun.char_id;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetUserDataByCharName"(v_char_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
BEGIN
v_char_id := 0;
RETURN QUERY SELECT  v_char_id = char_id from user_data where char_name = v_char_name;
PERFORM "lin2world"."lin_GetUserDataByCharId"(v_char_id);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetUserLogTime"(v_char_id integer, v_log_id integer, v_log_to integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_use_time integer;
BEGIN
RETURN QUERY SELECT  v_use_time = use_time
from 
	user_log 
where 
	char_id = v_char_id 
	and log_id = v_log_id 
	and log_to = v_log_to
order by 
	log_date desc;
IF v_use_time = NULL THEN
  RETURN QUERY SELECT use_time INTO v_use_time FROM user_data 
	where char_id = v_char_id;
END IF;
RETURN QUERY select v_use_time;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetWarDeclare"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT challenger, challengee FROM war_declare WHERE challenger IN (SELECT pledge_id FROM pledge) AND challengee IN (SELECT pledge_id FROM pledge);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_GetWearingItemList"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 'st_underware', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_underware FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_right_ear', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_right_ear FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_left_ear', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_left_ear FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_neck', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_neck FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_right_finger', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_right_finger FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_left_finger', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_left_finger FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_head', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_head FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_right_hand', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_right_hand FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_left_hand', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_left_hand FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_gloves', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_gloves FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_chest', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_chest FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_legs', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_legs FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_feet', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_feet FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_back', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_back FROM user_data WHERE char_id = v_char_id) UNION
SELECT 'st_both_hand', item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = (SELECT st_both_hand FROM user_data WHERE char_id = v_char_id);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InitAllOlympiadPoint"(v_season integer, v_step integer, v_init_point integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET olympiad_point = v_init_point;
UPDATE olympiad
SET step = v_step
WHERE season = v_season;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InitPledgeCrest"(v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE Pledge SET crest_id = 0 WHERE pledge_id = v_pledge_id	-- update tuple from pledge table;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InitPledgeEmblem"(v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE Pledge SET emblem_id = 0 WHERE pledge_id = v_pledge_id	-- update tuple from pledge table;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertAgitAdena"(v_agit_id integer, v_pledge_id integer, v_auction_id integer, v_reason integer, v_adena integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into agit_adena ( agit_id, pledge_id, auction_id, reason, adena)
values ( v_agit_id, v_pledge_id, v_auction_id, v_reason, v_adena);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertIntoControlTower"(v_name VARCHAR(256), v_residence_id integer, v_control_level integer, v_hp integer, v_status integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO control_tower
(name, residence_id, control_level, hp, status)
VALUES
(v_name, v_residence_id, v_control_level, v_hp, v_status);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertIntoMercenary"(v_residence_id integer, v_npc_id integer, v_x integer, v_y integer, v_z integer, v_angle integer, v_hp integer, v_mp integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select * from mercenary where x= v_x and y = v_y and  z = v_z) THEN
  DELETE FROM mercenary where x= v_x and y = v_y and  z = v_z;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
INSERT INTO mercenary  
(residence_id, npc_id, x, y, z, angle, hp, mp)  
VALUES  
(v_residence_id, v_npc_id, v_x, v_y, v_z, v_angle, v_hp, v_mp)  
RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertIntoResidenceGuard"(v_residence_id integer, v_item_id integer, v_npc_id integer, v_guard_type integer, v_can_move integer, v_x integer, v_y integer, v_z integer, v_angle integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO residence_guard
(residence_id, item_id, npc_id, guard_type, can_move, x, y, z, angle)
VALUES
(v_residence_id, v_item_id, v_npc_id, v_guard_type, v_can_move, v_x, v_y, v_z, v_angle);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertIntoTeamBattleAgitMember"(v_agit_id integer, v_char_id integer, v_pledge_id integer, v_propose_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO team_battle_agit_member
(agit_id, char_id, pledge_id, propose_time)
VALUES
(v_agit_id, v_char_id, v_pledge_id, v_propose_time);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertIntoTeamBattleAgitPledge"(v_agit_id integer, v_pledge_id integer, v_propose_time integer, v_color integer, v_npc_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO team_battle_agit_pledge
(agit_id, pledge_id, propose_time, color, npc_type)
VALUES
(v_agit_id, v_pledge_id, v_propose_time, v_color, v_npc_type);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertItemName"(v_id integer, v_name varchar(50), v_desc varchar(50), v_consumetype varchar(50), v_isquest smallint DEFAULT 0)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO ItemData
	(id, name, "desc", consumeType, IsQuest) 
	values 
	(v_id, v_name, v_desc, v_consumetype, v_isquest);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertQuestName"(v_id integer, v_name varchar(50), v_data varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO QuestData
	(id, name, data) 
	values 
	(v_id, v_name, v_data);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertSkillName"(v_id integer, v_lev integer, v_name varchar(50), v_skill_desc varchar(50), v_magic_skill integer, v_activatetype varchar(5))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO skillData
	(id, lev, name, skill_desc, bIsMagic, activate_type) 
	values 
	(v_id, v_lev, v_name, v_skill_desc, v_magic_skill, v_activatetype);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InsertUserLog"(v_char_id integer, v_log_id smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into user_log( char_id, log_id)
values (v_char_id, v_log_id);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_InstallBattleCamp"(v_pledge_id integer, v_castle_id integer, v_max_hp integer, v_hp integer, v_x integer, v_y integer, v_z integer, v_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO object_data
(owner_id, residence_id, max_hp, hp, x_pos, y_pos, z_pos, type)
VALUES 
(v_pledge_id, v_castle_id, v_max_hp, v_hp, v_x, v_y, v_z, v_type)

RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_JoinAlliance"(v_alliance_id integer, v_member_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_result integer;
BEGIN
UPDATE pledge
SET alliance_id = v_alliance_id
WHERE pledge_id = v_member_pledge_id;
IF v_error = 0 AND v_rowcount = 1 THEN
  v_result := 1;
ELSE
  v_result := 0;
END IF;
RETURN v_result;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_JoinPledgeMember"(v_pledge_id integer, v_member_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  UPDATE user_data
SET pledge_id = v_pledge_id
WHERE char_id = v_member_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := 1;
  ELSE
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAccount"(v_account_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_account_id < 1 THEN
  RAISE EXCEPTION '%', 'lin_LoadAccount : invalid account_id [%d]';
  RETURN;
END IF;
RETURN QUERY SELECT  char_id, account_name FROM user_data  WHERE account_id= v_account_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAgit"(v_agit_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select pledge_id, hp_stove, hp_stove_expire, mp_flame, mp_flame_expire, hatcher, status, next_war_time ,  
  coalesce(R1.auction_id, 0) , coalesce( auction_time, 0)   , coalesce( last_price , 0) , coalesce(last_cancel, 0) , coalesce(min_price, 0), coalesce(teleport_level, 0),   
 coalesce(teleport_expire, 0),  coalesce( auction_desc, '') , coalesce( next_cost, 0) , coalesce( cost_fail, 0 )  , coalesce( tax_rate, 0 ),   
 coalesce(tax_rate_to_change, 0), coalesce(tax_child_rate, 0), coalesce(tax_child_rate_to_change, 0), coalesce(shop_income, 0), coalesce(shop_income_temp, 0)  
from (    
 select id, pledge_id, hp_stove, hp_stove_expire, mp_flame, mp_flame_expire, hatcher, status, next_war_time , auction_id, last_price, last_cancel,   
 teleport_level, teleport_expire, next_cost, cost_fail  , tax_rate, tax_rate_to_change, tax_child_rate, tax_child_rate_to_change, shop_income_temp, shop_income  
 from agit      
 where id = v_agit_id      
 ) as R1    
 left join    
 (     
 select agit_id, auction_id, auction_time , min_price, auction_desc    
 from agit_auction      
 where agit_id = v_agit_id     
 ) as R2    
 on R1.id = R2.agit_id and R1.auction_id = R2.auction_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAgitDeco"(v_agit_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT type, id, level, expire FROM agit_deco WHERE agit_id = v_agit_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllAgit"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT id, pledge_id FROM castle   WHERE type = 2 ORDER BY id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllAllianceId"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT id FROM alliance;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllAllianceWarData"(v_status integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	id, begin_time, challenger, challengee 
FROM 
	alliance_war   
WHERE 
	status = v_status;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllCastle"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT castle_d.id, castle_d.pledge_id, castle_d.next_war_time, castle_d.tax_rate, (select char_name from user_data where char_id = p.ruler_id)
FROM 
	(select * from castle  where type= 1) as castle_d
	inner join
	(select * from pledge  where pledge_id in (select pledge_id from castle)) as p
	on 
	castle_d.pledge_id = p.pledge_id
ORDER BY castle_d.id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAlliance"(v_alliance_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT id, name, master_pledge_id, oust_time, crest_id FROM alliance WHERE id = v_alliance_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllianceWar"(v_war_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT challenger, challengee, begin_time, status FROM alliance_war   WHERE id = v_war_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllPledge"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	p.pledge_id, p.name, p.ruler_id, ud.char_name, 
	p.alliance_id, p.challenge_time, p.now_war_id, p.name_value, p.oust_time, p.skill_level, 
	p.private_flag, p.status, p.rank, p.castle_id, p.agit_id, p.root_name_value, 
	p.crest_id, p.is_guilty, p.dismiss_reserved_time 
FROM 
	pledge p ,
	(select * from user_data  where pledge_id > 0 ) ud 
WHERE
	p.ruler_id = ud.char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadAllWarData"(v_status integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	id, begin_time, challenger, challengee 
FROM 
	pledge_war   
WHERE 
	status = v_status;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadBlockList"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT block_char_id, block_char_name FROM user_blocklist WHERE char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadBuilderAccountByAccountName"(v_account_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  account_id FROM builder_account  WHERE account_name= v_account_name and account_id > 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadCastle"(v_id integer, v_type integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT   
 pledge_id, next_war_time, tax_rate, tax_child_rate, status, name, crop_income, shop_income, siege_elapsed_time, shop_Income_Temp, Tax_rate_to_change,  
 tax_child_rate_to_change  
FROM   
 castle    
WHERE   
 id = v_id AND type = v_type;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadCastleCrop"(v_castle_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	item_type, droprate, price, level 
from 
	castle_crop   
WHERE 
	castle_id = v_castle_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadCastleWarRelatedPledge"(v_castle_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	pledge_id, type, propose_time 
FROM 
	castle_war   
WHERE 
	castle_id = v_castle_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadControlTowerByName"(v_name VARCHAR(256))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT residence_id, control_level, hp, status
FROM control_tower
WHERE name = v_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadControlTowerByResidenceId"(v_residence_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT name, control_level, hp, status
FROM control_tower
WHERE residence_id = v_residence_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadDayUsedTime"(v_account_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  used_sec, convert(varchar(19), last_logout, 121) FROM time_data  WHERE account_id = v_account_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadDismissReservedPledge"(v_status integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT pledge_id, dismiss_reserved_time FROM pledge   WHERE status = v_status;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadDoor"(v_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT hp, coalesce(max_hp, hp) FROM door   WHERE name = v_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadFriends"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT friend_char_id, ud.char_name AS friend_char_name   
FROM user_friend AS uf, user_data AS ud  
WHERE uf.char_id = v_char_id AND uf.friend_char_id = ud.char_id AND ud.account_id <> -1;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadHenna"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  henna_1, henna_2, henna_3 FROM user_henna WHERE char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadItemByItemId"(v_item_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item  WHERE item_id = v_item_id AND (NOT item_type = 0);
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadItems"(v_char_id integer, v_warehouse integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nsum integer;
  v_ncount integer;
BEGIN
v_nsum := 0;
v_ncount := 0;
RETURN QUERY SELECT item_id, item_type, amount, enchant, eroded, bless, ident, wished FROM user_item  WHERE char_id = v_char_id AND warehouse = v_warehouse  AND item_type > 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadLastLogout"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select Year(logout), Month(logout), Day(logout), extract(hour from logout)::integer, extract(minute from logout)::integer, extract(second from logout)::integer,
Year(login), Month(login), Day(login), extract(hour from login)::integer, extract(minute from login)::integer, extract(second from login)::integer,
Year(create_date), Month(create_date), Day(create_date), extract(hour from create_date)::integer, extract(minute from create_date)::integer, extract(second from create_date)::integer
from user_data  where char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadLastTaxUpdate"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT   
 YEAR(income_update), MONTH(income_update), DAY(income_update),   
 extract(hour from income_update)::integer, extract(minute from income_update)::integer, extract(second from income_update)::integer,  
 YEAR(tax_change), MONTH(tax_change), DAY(tax_change),   
 extract(hour from tax_change)::integer, extract(minute from tax_change)::integer, extract(second from tax_change)::integer,  
 YEAR(manor_reset), MONTH(manor_reset), DAY(manor_reset),   
 extract(hour from manor_reset)::integer, extract(minute from manor_reset)::integer, extract(second from manor_reset)::integer  
FROM   
 castle_tax;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadLottoGame"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	round_number,	
	state,
	left_time,
	chosen_number_flag,
	rule_number,

	total_count,
	winner1_count,
	winner2_count,
	winner3_count,
	winner4_count,
	carried_adena

from lotto_game	
order by round_number;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadLottoItems"(v_round integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select 	item_id,
	number_flag
from lotto_items
where round_number = v_round;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadManorInfo"(v_manor_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM manor_info WHERE manor_id = v_manor_id) THEN
  RETURN QUERY SELECT 
		residence_id, adena_vault, crop_buy_vault, change_state, convert(nvarchar(19), last_changed, 121)
	FROM 
		manor_info
	WHERE 
		manor_id = v_manor_id;
ELSE
  RETURN QUERY SELECT 0, 0, 0, 0, '0000-00-00 00:00:00';
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadManorSeed"(v_manor_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	data_index, seed_id, seed_price, seed_sell_count, seed_remain_count, 
	crop_id, crop_price, crop_buy_count, crop_remain_count, crop_type, crop_deposit
FROM 
	manor_data
WHERE 
	manor_id = v_manor_id
ORDER BY data_index;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadManorSeed_N"(v_manor_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	data_index, seed_id_n, seed_price_n, seed_sell_count_n,
	crop_id_n, crop_buy_count_n, crop_price_n, crop_type_n
FROM 
	manor_data_n
WHERE 
	manor_id = v_manor_id
ORDER BY 
	data_index;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadMarketPriceList"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT item_type, enchant, avg_price FROM item_market_price 
WHERE frequency >= 10;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadMercenary"(v_residence_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT id, npc_id, x, y, z, angle, hp, mp
FROM mercenary
WHERE residence_id = v_residence_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadNewbieData"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT account_id, char_id, newbie_stat
FROM user_newbie;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadNpcBoss"(v_npc_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select 
	alive,  hp,  mp, pos_x, pos_y, pos_z, time_low, time_high , i0
from 
	npc_boss    
where 
	npc_db_name = v_npc_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadOlympiad"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_cnt integer;
BEGIN
RETURN QUERY SELECT COUNT(*) INTO v_cnt FROM olympiad;
IF v_cnt = 0 THEN
  INSERT INTO olympiad (step) VALUES (0);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
RETURN QUERY SELECT  season, step, 
coalesce(season_start_time, 0),
coalesce(start_sec, 0), 
coalesce(bonus1_sec, 0), 
coalesce(bonus2_sec, 0), 
coalesce(bonus3_sec, 0), 
coalesce(bonus4_sec, 0), 
coalesce(nominate_sec, 0) 
FROM olympiad ORDER BY season DESC;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPet"(v_pet_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT npc_class_id  , expoint , hp, mp, sp, meal, nick_name , slot1, slot2 FROM pet_data  WHERE pet_id = v_pet_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPetItems"(v_pet_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT item_id, item_type, amount, enchant, eroded, bless, ident, wished FROM user_item WHERE char_id = v_pet_id  AND warehouse = 5;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPledgeAnnounce"(v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select show_flag, content 
from pledge_announce 
WHERE pledge_id = v_pledge_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPledgeById"(v_pledgeid integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	p.pledge_id, p.name, p.ruler_id, ud.char_name, 
	p.alliance_id, p.challenge_time, p.now_war_id, p.name_value, p.oust_time, p.skill_level, 
	p.private_flag, p.status, p.rank, p.castle_id, p.agit_id, p.root_name_value, 
	p.crest_id, p.is_guilty, p.dismiss_reserved_time, p.alliance_ousted_time, p.alliance_withdraw_time, p.alliance_dismiss_time,
	p.emblem_id
FROM 
	(select * from pledge where pledge_id = v_pledgeid) as  p  
	JOIN 
	(select * from user_data where pledge_id = v_pledgeid) as  ud
	ON p.ruler_id = ud.char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPledgeByName"(v_pledgename varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT
	p.pledge_id, p.name, p.ruler_id, ud.char_name,   
	p.alliance_id, p.challenge_time, p.now_war_id, p.name_value, p.oust_time, p.skill_level,   
	p.private_flag, p.status, p.rank, p.castle_id, p.agit_id, p.root_name_value,   
	p.crest_id, p.is_guilty, p.dismiss_reserved_time, p.alliance_ousted_time, p.alliance_withdraw_time, p.alliance_dismiss_time,
	p.emblem_id
FROM
	pledge p , user_data ud 
WHERE
	p.name = v_pledgename AND p.ruler_id = ud.char_id AND p.pledge_id = ud.pledge_id AND p.pledge_id <> -1;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPledgeCrest"(v_crest_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	bitmap_size, bitmap 
FROM 
	pledge_crest   
WHERE 
	crest_id = v_crest_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPledgeMember"(v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_pledge_id > 0) THEN
  RETURN QUERY SELECT  char_id FROM user_data  WHERE pledge_id = v_pledge_id and account_id > 0;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadPledgeWar"(v_war_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT challenger, challengee, begin_time, status FROM pledge_war   WHERE id = v_war_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadQuest"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT   q1, s1,  s2_1, j1,    
  q2, s2,  s2_2, j2,   
  q3, s3,  s2_3, j3,   
  q4, s4,  s2_4, j4,   
  q5, s5,  s2_5, j5,   
  q6, s6,  s2_6, j6,   
  q7, s7, s2_7,  j7,   
  q8, s8, s2_8,  j8,  
  q9, s9,  s2_9, j9,   
  q10, s10, s2_10,  j10,   
  q11, s11,  s2_11,  j11,   
  q12, s12, s2_12,  j12,  
  q13, s13, s2_13,  j13,  
   q14, s14, s2_14,  j14,   
  q15, s15,  s2_15, j15,   
  q16, s16,  s2_16, j16    
FROM quest    
WHERE char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadRecipeInfo"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT recipe_id FROM user_recipe WHERE char_id = v_char_id ORDER BY recipe_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadResidenceGuard"(v_residence_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT item_id, npc_id, guard_type, can_move, x, y, z, angle
FROM residence_guard
WHERE residence_id = v_residence_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadSiegeAgitPledge"(v_agit_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT pledge_id, propose_time, status FROM siege_agit_pledge WHERE agit_id = v_agit_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadSociality"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT  * FROM user_sociality WHERE char_id = v_char_id) THEN
  RETURN QUERY SELECT  sociality, used_sulffrage, convert(nvarchar(19), last_changed, 121) FROM user_sociality WHERE char_id = v_char_id;
ELSE
  RETURN QUERY SELECT  0, 0, '0000-00-00 00:00:00';
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadSSQJoinInfo"(v_round_number integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT point, collected_point, main_event_point, type, member_count, 
	 seal1_selection_count, 
	 seal2_selection_count, 
	 seal3_selection_count, 
	 seal4_selection_count, 
	 seal5_selection_count, 
	 seal6_selection_count, 
	 seal7_selection_count
	 
	FROM ssq_join_data WHERE round_number = v_round_number;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadSSQSystemInfo"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT  round_number,  status, winner,  
   event_start_time, event_end_time, seal_effect_time, seal_effect_end_time,  
   seal1, seal2, seal3, seal4, seal5, seal6, seal7, coalesce(castle_snapshot_time, 0), coalesce(can_drop_guard, 0)  
   FROM ssq_data order by round_number desc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadSSQTopPointUser"(v_ssq_round integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT ssq_round, record_id, ssq_point, rank_time, char_id, char_name, ssq_part, ssq_position, seal_selection_no
			FROM ssq_top_point_user  WHERE ssq_round  = v_ssq_round;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadSSQUserInfo"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT round_number, ssq_join_time, ssq_part, ssq_position, seal_selection_no, 
              ssq_point,
              twilight_a_item_num,twilight_b_item_num,twilight_c_item_num,
              dawn_a_item_num,dawn_b_item_num, dawn_c_item_num,
              ticket_buy_count       
             FROM ssq_user_data WHERE char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadTeamBattleAgitMember"(v_agit_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT char_id, pledge_id, propose_time FROM team_battle_agit_member WHERE agit_id = v_agit_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadTeamBattleAgitPledge"(v_agit_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT pledge_id, propose_time, color, npc_type FROM team_battle_agit_pledge WHERE agit_id = v_agit_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadTeamBattleAgitStatus"(v_agit_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT coalesce(team_battle_status, 0) FROM agit WHERE id = v_agit_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_LoadTimeAttackRecord"(v_ssq_round integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT room_no, record_type, ssq_round, ssq_part, point, record_time, elapsed_time, member_count, member_names, 
	 coalesce(member_dbid_list, ''), coalesce(member_reward_flags, 0), coalesce(fee, 0)
	 FROM time_attack_record  WHERE ssq_round = v_ssq_round;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MakeBBSBoard"(v_board_name varchar(20), v_board_desc varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ncount integer;
  v_table_name varchar(20);
  v_exec varchar(500);
BEGIN
v_table_name := 'bbs_' || v_board_name;
SELECT count(*) INTO v_ncount FROM sysobjects  where name = v_table_name;
RETURN v_ncount;
IF v_ncount = 0 THEN
  v_exec := 'CREATE TABLE dbo.' || v_table_name || '(' || char(13);
  v_exec := v_exec || ' id int IDENTITY (1,1) NOT NULL, ' || char(13);
  v_exec := v_exec || ' title nvarchar(100) NULL, ' || char(13);
  v_exec := v_exec || ' contents nvarchar(3000) NULL, ' || char(13);
  v_exec := v_exec || ' writer nvarchar(50) NULL, ' || char(13);
  v_exec := v_exec || ' cdate datetime NOT NULL, ' || char(13);
  v_exec := v_exec || ' nread int NOT NULL)  ' || char(13);
  EXECUTE v_exec;
  v_exec := 'ALTER TABLE dbo.' || v_table_name || ' WITH NOCHECK ADD' || char(13);
  v_exec := v_exec || 'CONSTRAINT PK_' || v_table_name || ' PRIMARY KEY CLUSTERED' || char(13);
  v_exec := v_exec || '( ' || char(13);
  v_exec := v_exec || 'id ' || char(13);
  v_exec := v_exec || ')' || char(13);
  EXECUTE v_exec;
  v_exec := 'ALTER TABLE dbo.' || v_table_name || ' WITH NOCHECK ADD' || char(13);
  v_exec := v_exec || 'CONSTRAINT DF_' || v_table_name || '_cdate DEFAULT getdate() FOR cdate, ' || char(13);
  v_exec := v_exec || 'CONSTRAINT DF_' || v_table_name || '_nread DEFAULT 0 FOR nread ' || char(13);
  EXECUTE v_exec;
  insert into bbs_board(board_name, board_desc) values(v_table_name, v_board_desc);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MakeDailyWorldSnap"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_worldid integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
v_table_to := 'RP_TBLJOINSSQMEMBER_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPJoinSSQMember"(v_db_server, v_user_id, v_user_pass, v_table_to);
waitfor delay '0:0:6';
v_table_to := 'RP_TBLSSQSEALSELECTION_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPSSQSealSelection"(v_db_server, v_user_id, v_user_pass, v_table_to);
waitfor delay '0:0:6';
v_table_to := 'RP_SNAPSSQDATA_' || cast( v_worldid as varchar);
PERFORM "lin2report"."lin_RPSnapSSQData"(v_db_server, v_user_id, v_user_pass, v_table_to);
waitfor delay '0:0:6';
v_table_to := 'RP_SNAPSSQJOINDATA_' || cast( v_worldid as varchar);
PERFORM "lin2report"."lin_RPSnapSSQJoinData"(v_db_server, v_user_id, v_user_pass, v_table_to);
waitfor delay '0:0:6';
v_table_to := 'RP_SNAPTIMEATTACKRECORD_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPSnapTimeAttackRecord"(v_db_server, v_user_id, v_user_pass, v_table_to);
waitfor delay '0:0:6';
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."LIN_MakeNewBlankItem"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_newitemid integer;
BEGIN
insert into user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
values(0,0,0,0,0,0,0,0,0);
v_newitemid := lastval();
RETURN v_newitemid;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MakeSnapTable"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if exists (select * from dbo.sysobjects where id = object_id(N''[dbo].[tmp_user_item]'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table dbo.tmp_user_item' || ' end';
EXECUTE v_sql;
v_sql := 'select item_id, char_id, item_type, amount, enchant, warehouse ' || 'into tmp_user_item from user_item (nolock) where char_id > 0';
EXECUTE v_sql;
v_sql := 'if exists (select * from dbo.sysobjects where id = object_id(N''[dbo].[tmp_user_data]'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table dbo.tmp_user_data' || ' end';
EXECUTE v_sql;
v_sql := 'select char_name, char_id, account_name, account_id, pledge_id, builder, ' || ' gender, race, class, world, SP, EXP, Lev, align, PK, PKpardon, Duel, create_date, ' || ' login, logout, nickname, max_hp, max_mp, use_time, drop_exp, ' || ' cp, max_cp, subjob_id, subjob0_class, subjob1_class, subjob2_class, subjob3_class '		-- add by btwinuni 2005-09-29
	|| ' into tmp_user_data from user_data (nolock)';
EXECUTE v_sql;
v_sql := 'if exists (select * from dbo.sysobjects where id = object_id(N''[dbo].[tmp_pledge]'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table dbo.tmp_pledge' || ' end';
EXECUTE v_sql;
v_sql := 'select pledge_id, ruler_id, name, alliance_id, root_name_value, name_value, oust_time, skill_level,' || ' castle_id, agit_id, rank, status, is_guilty, dismiss_reserved_time' || ' into tmp_pledge from pledge (nolock)';
EXECUTE v_sql;
v_sql := 'if exists (select * from dbo.sysobjects where id = object_id(N''[dbo].[tmp_user_nobless]'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table dbo.tmp_user_nobless' || ' end';
EXECUTE v_sql;
v_sql := 'select char_id, nobless_type, hero_type, win_count, previous_point, olympiad_point, match_count, words' || ' into tmp_user_nobless from user_nobless (nolock)';
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ManageUserNameReserved"(v_option integer, v_char_name varchar(50), v_account_id integer, v_used integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_reservedcount integer;
BEGIN
v_reservedcount := 0;
IF ( v_option = 0 ) THEN
  SELECT count(*) INTO v_reservedcount FROM user_name_reserved  where char_name = v_char_name;
  IF ( v_reservedcount >= 1) THEN
    RETURN 0;
  END IF;
  insert into user_name_reserved ( char_name, account_id, used )
	values ( v_char_name, v_account_id, v_used );
END IF;
IF ( v_option = 1 ) THEN
  delete from user_name_reserved where char_name = v_char_name;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ManBookMark"(v_option integer, v_char_id integer, v_bookmark_id integer DEFAULT 0, v_bookmark_name varchar(50) DEFAULT '', v_x_loc integer DEFAULT 0, v_y_loc integer DEFAULT 0, v_z_loc integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_bookmarkcount integer;
BEGIN
v_bookmarkcount := 0;
IF ( v_option = 1 ) THEN
  RETURN QUERY SELECT count(*) INTO v_bookmarkcount FROM bookmark  where char_id = v_char_id;
  IF ( v_bookmarkcount >= 200 ) THEN
    return;
  END IF;
  insert into bookmark ( char_id, name, world, x, y, z )
	values ( v_char_id, v_bookmark_name, 0, v_x_loc, v_y_loc, v_z_loc );
END IF;
IF ( v_option = 2 ) THEN
  RETURN QUERY select bookmarkid, name, x, y, z from bookmark  where char_id = v_char_id order by name asc;
END IF;
IF ( v_option = 3 ) THEN
  RETURN QUERY select name, x, y, z from bookmark  where bookmarkid = v_bookmark_id;
END IF;
IF ( v_option = 4 ) THEN
  delete from bookmark where bookmarkid = v_bookmark_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModChar"(v_sp integer, v_exp integer, v_level integer, v_align integer, v_pk integer, v_pkpardon integer, v_duel integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_data set sp=v_sp, exp=v_exp, lev = v_level,  align=v_align, pk=v_pk, pkpardon=v_pkpardon, duel=v_duel where char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModChar2"(v_gender integer, v_race integer, v_class integer, v_face_index integer, v_hair_shape_index integer, v_hair_color_index integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_data set gender=v_gender, race=v_race, class=v_class, face_index=v_face_index, hair_shape_index=v_hair_shape_index, hair_color_index=v_hair_color_index where char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModChar3"(v_sp integer, v_exp integer, v_level integer, v_align integer, v_pk integer, v_pkpardon integer, v_duel integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_data set 
	sp = sp + v_sp,
	exp = exp + v_exp,	
	align = align + v_align,
	pk = pk + v_pk,
	pkpardon = pkpardon + v_pkpardon,
	duel = duel + v_duel,
	lev = v_level 
where char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModifyAllianceName"(v_alliance_name varchar(50), v_alliance_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE alliance SET name = v_alliance_name WHERE id = v_alliance_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModifyPledgeName"(v_pledge_name varchar(50), v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update pledge set name = v_pledge_name where pledge_id = v_pledge_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SendMailToReceiver"(v_mail_id integer, v_receiver_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_receiver_id integer;
BEGIN
IF (v_receiver_name = NULL) THEN
  RETURN 0;
END IF;
v_receiver_id := 0;
SELECT char_id INTO v_receiver_id FROM user_data WHERE char_name = v_receiver_name;
IF (v_receiver_id > 0) THEN
  INSERT INTO user_mail_receiver
	(mail_id, receiver_id, receiver_name)
	VALUES 
	(v_mail_id, v_receiver_id, v_receiver_name);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModifySendTempMail"(v_char_id integer, v_mail_id integer, v_receiver_name_list varchar(250), v_title varchar(200), v_content varchar(4000))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_mail_type integer;
  v_char_name varchar(50);
  v_receiver_name_list_replaced varchar(300);
  v_receiver_name1 varchar(50);
  v_receiver_name2 varchar(50);
  v_receiver_name3 varchar(50);
  v_receiver_name4 varchar(50);
  v_receiver_name5 varchar(50);
  v_receiver_name5 PERFORM;
BEGIN
UPDATE user_mail
SET title = v_title,
	content = v_content,
	created_date = now()
WHERE id = v_mail_id;
UPDATE user_mail_sender
SET receiver_name_list = v_receiver_name_list,
	send_date = now(),
	mailbox_type = 1
WHERE 
	mail_id = v_mail_id AND 
	sender_id = v_char_id;
SELECT mail_type INTO v_mail_type FROM user_mail_sender WHERE mail_id = v_mail_id;
IF v_mail_type = 1 THEN
  DECLARE name_cursor CURSOR FOR
	(SELECT char_name FROM user_data WHERE pledge_id = (SELECT pledge_id FROM pledge WHERE name = v_receiver_name_list));
  OPEN name_cursor;
  FETCH NEXT FROM name_cursor into v_char_name;
  WHILE null = 0 LOOP
    PERFORM "lin2world"."lin_SendMailToReceiver"(v_mail_id, v_char_name);
  END LOOP;
  CLOSE name_cursor;
  DEALLOCATE name_cursor;
ELSE
  v_receiver_name_list_replaced := REPLACE(v_receiver_name_list,';', ' ; ');
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModifyTempMail"(v_char_id integer, v_mail_id integer, v_receiver_name_list varchar(250), v_title varchar(200), v_content varchar(4000))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_mail
SET title = v_title,
	content = v_content,
	created_date = now()
WHERE id = v_mail_id;
UPDATE user_mail_sender
SET receiver_name_list = v_receiver_name_list,
	send_date = now()
WHERE 
	mail_id = v_mail_id AND 
	sender_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModItemOwner"(v_item_id integer, v_new_char_id integer, v_new_warehouse integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_item  set char_id=v_new_char_id,  warehouse=v_new_warehouse WHERE item_id=v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModOlympiadPoint"(v_char_id integer, v_previous_point integer, v_olympiad_point integer, v_mod_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
declare
	v_old_previous_point	int,
	v_old_olympiad_point	int,
	v_new_previous_point	int,
	v_new_olympiad_point	int;
SELECT previous_point, olympiad_point INTO v_old_previous_point, v_old_olympiad_point FROM user_nobless 
where char_id = v_char_id;
IF v_old_previous_point is null or v_old_olympiad_point is null THEN
  RETURN 0;
END IF;
IF v_mod_type = 1	-- relative THEN
  v_new_previous_point := v_old_previous_point + v_previous_point;
  IF v_new_previous_point < 0 THEN
    v_new_previous_point := 0;
  END IF;
  v_new_olympiad_point := v_old_olympiad_point + v_olympiad_point;
  IF v_new_olympiad_point < 0 THEN
    v_new_olympiad_point := 0;
  END IF;
ELSE
  v_new_previous_point := v_previous_point;
  IF v_new_previous_point < 0 THEN
    v_new_previous_point := 0;
  END IF;
  v_new_olympiad_point := v_olympiad_point;
  IF v_new_olympiad_point < 0 THEN
    v_new_olympiad_point := 0;
  END IF;
END IF;
update user_nobless
set previous_point = v_new_previous_point,
	olympiad_point = v_new_olympiad_point
where char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModSubJobAbility"(v_char_id integer, v_subjob_id integer, v_sp integer, v_exp integer, v_lev integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_subjob set sp = sp + v_sp, exp = exp + v_exp,  level = v_lev where char_id = v_char_id and subjob_id = v_subjob_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModSubJobAbilityAbsolutely"(v_char_id integer, v_subjob_id integer, v_sp integer, v_exp integer, v_lev integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_subjob set sp =  v_sp, exp = v_exp,  level =  v_lev where char_id = v_char_id and subjob_id = v_subjob_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ModSubJobClass"(v_char_id integer, v_subjob_id integer, v_class integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1000);
BEGIN
v_sql := 'update user_data ' || ' set subjob' || cast(v_subjob_id as varchar) || '_class = ' || cast(v_class as varchar)
	|| ' where char_id = ' || cast(v_char_id as varchar);
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MoveCharacter"(v_player_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_pledge_id integer;
  v_alliance_id integer;
  v_ruler_id integer;
BEGIN
SELECT pledge_id INTO v_pledge_id FROM user_data WHERE char_id = v_player_id;
IF v_pledge_id <> 0 THEN
  SELECT ruler_id INTO v_ruler_id FROM pledge WHERE pledge_id = v_pledge_id;
  UPDATE user_data SET pledge_id = 0 , nickname = null WHERE char_id = v_player_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MoveCharClear"(v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_old_char_id integer;
  v_old_char_name varchar(50);
BEGIN
update user_data set account_id = -3
where char_id in ( select old_char_id from req_charmove  where old_world_id = v_world_id );
DECLARE move_cursor CURSOR FOR;
RETURN QUERY SELECT old_char_id, old_char_name
FROM req_charmove 
WHERE old_world_id = v_world_id;
OPEN move_cursor;
FETCH NEXT FROM move_cursor  
INTO v_old_char_id, v_old_char_name;
WHILE null = 0 LOOP
  RETURN QUERY select v_old_char_id, v_old_char_name;
  PERFORM "lin2world"."lin_MoveCharacter"(v_old_char_id);
  FETCH NEXT FROM move_cursor 
	INTO v_old_char_id, v_old_char_name;
END LOOP;
close move_cursor;
deallocate move_cursor;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MoveCharCopyChar"(v_world_id varchar(5))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_conn_str varchar(256);
BEGIN
v_conn_str := '127.0.0.1' || v_world_id || ''';''sa'';''l2off';
v_sql := ' insert into req_charmove ( old_char_name, old_char_id, account_name, account_id,  old_world_id, new_world_id, new_char_name ) select R1.char_name, char_id, account_name, account_id, ' || v_world_id || ' , 100, R1.char_name + ''-' || v_world_id || '''   from ( select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', '' select char_id, char_name, account_id, account_name from lin2world.dbo.user_data (nolock)  '' ) )  as R1 ' || ' left join ( select * from req_char (nolock) where server_id = ' || v_world_id || ' ) as R2 ' || ' on R1.char_name = R2.char_name ' || ' where server_id is not null ';
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MoveCharCopyPledge"(v_world_id varchar(5))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_conn_str varchar(256);
BEGIN
v_conn_str := '127.0.0.1' || v_world_id || ''';''sa'';''l2off';
v_sql := ' insert into req_charmove ( old_char_name, old_char_id, account_name, account_id,  old_world_id, new_world_id, new_char_name ) select R1.char_name, char_id, account_name, account_id, ' || v_world_id || ' , 100, R1.char_name + ''-' || v_world_id || '''   from ( select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', '' select pledge_id, char_id, char_name, account_id, account_name from lin2world.dbo.user_data (nolock) where account_id > 0  '' ) )  as R1 ' || ' left join ( select * from req_pledge (nolock) where server_id = ' || v_world_id || ' ) as R2 ' || ' on R1.pledge_id = R2.pledge_id ' || ' where server_id is not null ';
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MoveCharPlg"(v_world_id varchar(5))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_conn_str varchar(256);
BEGIN
v_conn_str := '127.0.0.1' || v_world_id || ''';''sa'';''l2off';
v_sql := ' insert into pledge ( old_world_id, old_pledge_id,  old_ruler_id, ruler_id, name, alliance_id, challenge_time, root_name_value, now_war_id, oust_time, skill_level, castle_id, agit_id, rank, name_value, status, private_flag, crest_id, is_guilty, dismiss_reserved_time, alliance_ousted_time, alliance_withdraw_time, alliance_dismiss_time )  ' || ' select ' || v_world_id || '  , R1.pledge_id, ruler_id, 0, name + ''-' || v_world_id || ''' , 0, 0, 0, 0 ,0 ,0 , 0, 0, 0, name_value, 0, 0, 0, 0, 0, 0, 0, 0  from ( select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', '' select * from lin2world.dbo.pledge (nolock)  '' ) )  as R1 ' || ' left join ( select * from req_pledge (nolock) where server_id = ' || v_world_id || ' ) as R2 ' || ' on R1.pledge_id = R2.pledge_id ' || ' where server_id is not null ';
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_MoveCharSvr"(v_old_world_id integer, v_new_world_id integer, v_conn_str varchar(100))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := ' insert into user_data ( ' || ' char_name, pledge_id, account_name, account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' || ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, ST_underware, ST_right_ear, ST_left_ear, ' || ' ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest,  ' || ' ST_feet, ST_back, ST_both_hand, ST_legs, create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' || ' quest_memo, face_index, hair_color_index,  hair_shape_index, use_time, drop_exp,  ' || ' surrender_war_id, pledge_withdraw_time, pledge_ousted_time, pledge_leave_status, pledge_leave_time, ' || ' pledge_dismiss_time , old_pledge_id, old_char_id ' || ' ) ' || ' select R2.new_char_name, 0, account_name, R1.account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' || ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, 0, 0, 0, ' || ' 0, 0, 0, 0, 0, 0, 0, 0,  ' || ' 0, 0, 0, 0,  create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' || ' quest_memo, face_index, hair_color_index, hair_shape_index, use_time, drop_exp,  ' || ' 0, 0, 0, 0, 0, ' || '  0 , pledge_id, char_id ' || ' from ' || ' ( ' || ' select pledge_id, char_id, account_name, account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' || ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, ST_underware, ST_right_ear, ST_left_ear, ' || ' ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest,  ' || ' ST_feet, ST_back, ST_both_hand, ST_legs,  create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' || ' quest_memo, face_index, hair_color_index, hair_shape_index, use_time, drop_exp,  ' || ' surrender_war_id, pledge_withdraw_time, pledge_ousted_time, pledge_leave_status, pledge_leave_time, ' || ' pledge_dismiss_time ' || ' from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_data (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' || cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_name, account_id, old_char_id from req_charmove (nolock) where old_world_id = ' || cast( v_old_world_id as varchar) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' )  ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ';
RETURN v_sql;
EXECUTE v_sql;
v_sql := ' update r ' || ' set r.new_char_id = u.char_id ' || ' from req_charmove as r  inner join user_data as u ' || ' on r.new_char_name = u.char_name ' || ' where r.old_world_id = ' ||  cast( v_old_world_id as VARCHAR)  || ' and r.new_world_id = ' || cast( v_new_world_id as varchar)   || '  and u.account_id > 0  ';
EXECUTE v_sql;
v_sql := ' update r ' || ' set r.pledge_id = u.pledge_id ' || ' from user_data as r  inner join pledge as u ' || ' on r.old_pledge_id = u.old_pledge_id ' || ' where r.char_name like ''%-' ||  cast( v_old_world_id as VARCHAR)  || '''  and u.pledge_id is not null  ';
RETURN v_sql;
EXECUTE v_sql;
v_sql := ' update r ' || ' set r.ruler_id = u.char_id' || ' from pledge as r  inner join user_data as u ' || ' on r.old_ruler_id = u.old_char_id ' || ' where r.old_world_id = ' ||  cast( v_old_world_id as VARCHAR)  || '  and u.char_id is not null  ';
EXECUTE v_sql;
v_sql := ' insert into user_item (char_id, item_type, amount, enchant, eroded, bless,  ident, wished, warehouse, old_world_id, old_item_id ) ' || ' select R2.new_char_id, R1.item_type, R1.amount, R1.enchant, R1.eroded, R1.bless, R1. ident, R1.wished, R1.warehouse, ' || cast( v_old_world_id as varchar) || ' , R1.item_id ' || ' from ' || ' ( ' || ' select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_item (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || '  ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into user_skill ( char_id, skill_id, skill_lev, to_end_time) ' || ' select R2.new_char_id, R1.skill_id, R1.skill_lev, R1.to_end_time ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_skill (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into quest ( char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16) ' || ' select R2.new_char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16 ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.quest (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into user_history( char_name, char_id, log_date, log_action, account_name, create_date) ' || ' select R2.new_char_name, R2.new_char_id, R1.log_date, R1.log_action, R1.account_name, R1.create_date ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_history (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_name, new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into user_log  ( char_id, log_id, log_date, log_from, log_to, use_time ) ' || ' select R2.new_char_id, log_id, log_date, log_from, log_to, use_time  ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_log  (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar)  || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR) || '  and new_world_id = ' || cast( v_new_world_id as varchar)  || '  ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into shortcut_data ( char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro ) ' || ' select R2.new_char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.shortcut_data (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR)  || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar)  || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into user_comment ( char_name, char_id, comment, comment_date, writer, deleted ) ' || ' select R2.new_char_name, R2.new_char_id, comment, comment_date, writer, deleted  ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_comment  (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast( v_old_world_id as VARCHAR)  || ' and new_world_id = ' || cast( v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_name, new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast( v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast( v_new_world_id as varchar)  || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into pet_data ( pet_id, npc_class_id, expoint, nick_name, hp, mp, sp, meal  ) ' || ' select item_id, npc_class_id, expoint, null, hp, mp, sp, meal   ' || ' from ' || ' ( select * from user_item (nolock) where item_type = 2375 and old_world_id = ' || cast( v_old_world_id as varchar) || ' ) as R1 ' || ' left join ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select pet_id, npc_class_id, expoint, hp, mp, sp, meal  from lin2world.dbo.pet_data (nolock) '' ) ' || ' ) as R2 ' || ' on R1.old_item_id = R2.pet_id ' || ' where R2.npc_class_id is not null ';
EXECUTE v_sql;
v_sql := ' insert into user_item( char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse  ) ' || ' select R2.item_id, R1.item_type, R1.amount, R1.enchant, R1.eroded, R1.bless, R1.ident, R1.wished, R1.warehouse  ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_item (nolock) where warehouse = 5 '' ) ' || ' ) as R1 ' || ' left join ' || ' ( select * from user_item (nolock) where old_world_id = ' || cast( v_old_world_id as varchar) || ' ) as R2 ' || ' on R1.char_id = R2.old_item_id ' || ' where R2.item_id is not null ';
EXECUTE v_sql;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_NewNobless"(v_char_id integer, v_nobless_type integer, v_olympiad_point integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT user_nobless
(char_id,  nobless_type, olympiad_point)
VALUES
(v_char_id, v_nobless_type, v_olympiad_point)

RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_NewTeamBattleAgitMember"(v_agit_id integer, v_char_id integer, v_pledge_id integer, v_propose_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
INSERT INTO team_battle_agit_member
(agit_id, char_id, pledge_id, propose_time)
VALUES
(v_agit_id, v_char_id, v_pledge_id, v_propose_time);
IF v_error = 0 AND v_rowcount = 1 THEN
  v_ret := 1;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_NewTeamBattleAgitPledge"(v_agit_id integer, v_pledge_id integer, v_char_id integer, v_propose_time integer, v_color integer, v_npc_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  INSERT INTO team_battle_agit_pledge
(agit_id, pledge_id, propose_time, color, npc_type)
VALUES
(v_agit_id, v_pledge_id, v_propose_time, v_color, v_npc_type);
  IF v_error <> 0 OR v_rowcount <> 1 THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  INSERT INTO team_battle_agit_member
(agit_id, char_id, pledge_id, propose_time)
VALUES
(v_agit_id, v_char_id, v_pledge_id, v_propose_time);
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := 1;
  ELSE
    v_ret := 0;
  END IF;
END;
IF v_ret <> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_NominateHeroes"(v_now_season integer, v_new_step integer, v_new_season_start_time integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_hero_candidate_class integer;
BEGIN
UPDATE user_nobless
SET hero_type = 0;
CREATE TABLE tmp_hero_candidate (char_id INT, main_class INT, match_count INT, olympiad_point INT)
INSERT INTO tmp_hero_candidate 
	SELECT un.char_id, ud.subjob0_class, un.match_count, un.olympiad_point 
	FROM user_nobless un, user_data ud 
	WHERE un.char_id = ud.char_id AND un.match_count >= 5 AND un.olympiad_win_count >= 1;
CREATE TABLE tmp_highest_score (main_class INT, olympiad_point INT, match_count INT);
DECLARE hero_candidate_cursor CURSOR FOR;
RETURN QUERY SELECT DISTINCT main_class FROM tmp_hero_candidate;
OPEN hero_candidate_cursor;
FETCH NEXT FROM hero_candidate_cursor INTO v_hero_candidate_class;
WHILE null = 0 LOOP
  INSERT INTO tmp_highest_score
	SELECT  main_class, olympiad_point, match_count 
	FROM tmp_hero_candidate 
	WHERE main_class = v_hero_candidate_class
	ORDER BY olympiad_point DESC, match_count DESC;
  FETCH NEXT FROM hero_candidate_cursor INTO v_hero_candidate_class;
END LOOP;
CLOSE hero_candidate_cursor;
DEALLOCATE hero_candidate_cursor;
CREATE TABLE tmp_highest_score_nobless (char_id INT, main_class INT)
INSERT INTO tmp_highest_score_nobless
	SELECT c.char_id, c.main_class FROM tmp_hero_candidate c, tmp_highest_score s
		WHERE c.main_class = s.main_class AND c.olympiad_point = s.olympiad_point AND c.match_count = s.match_count;
CREATE TABLE tmp_hero (char_id INT, main_class INT)
INSERT INTO tmp_hero
	SELECT char_id, main_class  FROM tmp_highest_score_nobless WHERE main_class IN (SELECT main_class FROM tmp_highest_score_nobless GROUP BY main_class HAVING COUNT(main_class) = 1);
UPDATE user_nobless
SET hero_type = 1, win_count = win_count+1
WHERE char_id IN (SELECT char_id FROM tmp_hero);
UPDATE user_nobless
SET previous_point = olympiad_point;
UPDATE user_nobless
SET olympiad_point = 0, match_count = 0, olympiad_win_count = 0, olympiad_lose_count = 0;
INSERT INTO olympiad_result
	SELECT v_now_season, main_class, char_id, olympiad_point, match_count FROM tmp_hero_candidate;
INSERT INTO olympiad
	(step, season_start_time) VALUES (v_new_step, v_new_season_start_time)

SELECT lastval();
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_OustMemberPledge"(v_alliance_id integer, v_member_pledge_id integer, v_oust_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_result integer;
BEGIN
<<at_exit_tran>>
BEGIN
  UPDATE alliance
SET oust_time = v_oust_time
WHERE id = v_alliance_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_result := 1;
  ELSE
    v_result := 0;
    EXIT at_exit_tran;
  END IF;
  UPDATE pledge
SET alliance_id = 0, alliance_ousted_time = v_oust_time
WHERE pledge_id = v_member_pledge_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_result := 1;
  ELSE
    v_result := 0;
  END IF;
END;
IF v_result <> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_result;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_OustPledgeMember"(v_pledge_id integer, v_char_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
  v_char_id integer;
BEGIN
<<at_exit_proc>>
BEGIN
  <<at_exit_tran>>
  BEGIN
    SELECT char_id INTO v_char_id FROM user_data
WHERE char_name = v_char_name;
    IF v_error <> 0 OR v_rowcount <> 1 THEN
      v_ret := 0;
      EXIT at_exit_proc;
    END IF;
    UPDATE user_data
SET pledge_id = 0
WHERE char_id = v_char_id AND pledge_id = v_pledge_id;
    IF v_error = 0 AND v_rowcount = 1 THEN
      v_ret := v_char_id;
    ELSE
      v_ret := 0;
      EXIT at_exit_tran;
    END IF;
  END;
  IF v_ret<> 0 THEN
  ELSE
    RAISE EXCEPTION ';
    rollback';
  END IF;
END;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ReadBbsall"(v_nid integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select 
	cnt, orderedTitle.title, orderedTitle.contents, orderedTitle.writer, cast( orderedTitle.cdate as timestamp)
from 
	(Select 
		count(bbs2.id) as cnt, bbs1.id, bbs1.title, bbs1.contents, bbs1.writer, bbs1.cdate
	from 
		Bbs_all as bbs1
		inner join
		Bbs_all as bbs2
		on bbs1.id <= bbs2.id
	group by 
		bbs1.id, bbs1.title, bbs1.contents, bbs1.writer, bbs1.cdate
	) as orderedTitle
where
	orderedTitle.id = v_nid;
IF v_rowcount = 1 THEN
  UPDATE Bbs_all SET nRead = nRead + 1 WHERE id = v_nid;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION '%', 'Unavailable id.';
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ReadBbsTGS"(v_nid integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select id, title, contents, writer, cast( cdate as timestamp)
from bbs_tgs 
where id = v_nid;
update bbs_tgs set nRead = nRead + 1 where id = v_nid;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RefreshCharacterByName"(v_charname varchar(50))
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	char_id, account_name, account_id, pledge_id, builder, gender, race, class, world, xloc, yloc, zloc, 
	HP, MP, SP, Exp, Lev, align, PK, duel, pkpardon, 
	ST_underware, ST_right_ear, ST_left_ear, ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest, ST_legs, ST_feet, ST_back, ST_both_hand 
FROM user_data   
WHERE char_name = v_charname;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RegisterAccount"(v_account_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF not exists (select * from sysobjects where id = to_regclass('[dbo].[account_ch2]') and OBJECTPROPERTY(id, 'IsUserTable') = 1) THEN
  RETURN 0;
END IF;
IF not exists (select * from account_ch2 where account = v_account_name) THEN
  insert into account_ch2 values (v_account_name);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RegisterSiegeAgitPledge"(v_agit_id integer, v_pledge_id integer, v_propose_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
INSERT INTO siege_agit_pledge
(agit_id, pledge_id, propose_time)
VALUES
(v_agit_id, v_pledge_id, v_propose_time);
IF v_error = 0 AND v_rowcount = 1 THEN
  v_ret := 1;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ReloadOlympiadPoint"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT olympiad_point FROM user_nobless WHERE char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RenewAgitDeco"(v_agit_id integer, v_type integer, v_expire integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE agit_deco
SET expire = v_expire
WHERE agit_id = v_agit_id AND type = v_type;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RenewSubjob"(v_char_id integer, v_subjob_id smallint, v_new_class smallint, v_old_subjob_id smallint, v_hp double precision, v_mp double precision, v_sp integer, v_exp integer, v_level smallint, v_henna_1 integer, v_henna_2 integer, v_henna_3 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  v_ret := 0;
  IF (v_subjob_id != v_old_subjob_id)	-- save now info THEN
    UPDATE user_subjob
	SET hp = v_hp, mp = v_mp, sp = v_sp, exp = v_exp, level = v_level, 
		henna_1 = v_henna_1, henna_2 = v_henna_2, henna_3 = v_henna_3
	WHERE char_id = v_char_id AND subjob_id = v_old_subjob_id;
    IF v_error <> 0 OR v_rowcount <> 1	-- update, insert check THEN
      EXIT at_exit_tran;
    END IF;
  END IF;
  DELETE FROM shortcut_data WHERE char_id =  v_char_id AND subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error <> 0 THEN
    EXIT at_exit_tran;
  END IF;
  DELETE FROM user_henna WHERE char_id =  v_char_id AND subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error <> 0 THEN
    EXIT at_exit_tran;
  END IF;
  DELETE FROM user_skill WHERE char_id =  v_char_id AND subjob_id = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF v_error <> 0 THEN
    EXIT at_exit_tran;
  END IF;
  IF v_subjob_id = 1 THEN
    UPDATE user_data SET subjob1_class = v_new_class WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_subjob_id = 2 THEN
    UPDATE user_data SET subjob1_class = v_new_class WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF v_subjob_id = 3 THEN
    UPDATE user_data SET subjob1_class = v_new_class WHERE char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  IF v_error <> 0 OR v_rowcount <> 1	-- update, insert check THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  UPDATE user_subjob
SET hp = NULL, mp = NULL, sp = NULL, exp = NULL, level = NULL, henna_1 = NULL, henna_2 = NULL, henna_3 = NULL, create_date = now()
WHERE char_id = v_char_id AND subjob_id = v_subjob_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := 1;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ResetAgitDeco"(v_agit_id integer, v_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM agit_deco
WHERE agit_id = v_agit_id AND type = v_type;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ResetOlympiadPoint"(v_give_point integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET previous_point = olympiad_point;
UPDATE user_nobless
SET olympiad_point = v_give_point;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ResetSociality"(v_char_id integer, v_sociality integer, v_sulffrage integer, v_last_changed timestamp)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT  * FROM user_sociality WHERE char_id = v_char_id) THEN
  UPDATE user_sociality 
	SET sociality = v_sociality , used_sulffrage = v_sulffrage , last_changed = v_last_changed
	WHERE char_id = v_char_id;
ELSE
  INSERT INTO user_sociality (char_id, sociality , used_sulffrage , last_changed ) VALUES (v_char_id, v_sociality , v_sulffrage , v_last_changed);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RestoreChar "(v_account_id integer, v_char_id integer, v_account_name varchar(50) DEFAULT '')
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_inx integer;
  v_old_char_name varchar(50);
  v_new_char_name varchar(50);
BEGIN
SELECT char_name INTO v_old_char_name FROM user_data  where char_id = v_char_id;
v_char_inx := position( '_' in v_old_char_name );
IF v_char_inx > 0 THEN
  v_new_char_name := SUBSTRING( v_old_char_name, 1, v_char_inx - 1);
ELSE
  v_new_char_name := v_old_char_name;
END IF;
IF ( length( v_account_name ) > 0 ) THEN
  update user_data set account_id = v_account_id , char_name = v_new_char_name, account_name = v_account_name , temp_delete_date = null  where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  update user_data set account_id = v_account_id , char_name = v_new_char_name , temp_delete_date = null  where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_RestoreChar2 "(v_account_id integer, v_char_id integer, v_new_char_name varchar(50), v_account_name varchar(50) DEFAULT '')
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( length( v_account_name ) > 0 ) THEN
  update user_data set account_id = v_account_id , char_name = v_new_char_name, account_name = v_account_name , temp_delete_date = null  where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  update user_data set account_id = v_account_id , char_name = v_new_char_name , temp_delete_date = null  where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCastleIncome"(v_crop_income integer, v_shop_income integer, v_castle_id integer, v_crop_income_temp integer, v_is_castle integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_is_castle = 1) -- castle THEN
  UPDATE castle SET crop_income = v_crop_income, shop_income = v_shop_income, shop_income_temp = v_crop_income_temp WHERE id = v_castle_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  UPDATE agit SET shop_income = v_shop_income, shop_income_temp = v_crop_income_temp WHERE id = v_castle_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCastleSiegeElapsedTime"(v_siege_elapsed_time integer, v_castle_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE castle SET siege_elapsed_time = v_siege_elapsed_time WHERE id = v_castle_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCastleStatus"(v_status integer, v_castle_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE castle SET status = v_status WHERE id = v_castle_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCharacter"(v_subjob_id integer, v_pledge_id integer, v_class integer, v_world integer, v_xloc integer, v_yloc integer, v_zloc integer, v_isinvehicle integer, v_hp double precision, v_mp double precision, v_max_hp double precision, v_max_mp double precision, v_sp integer, v_exp integer, v_lev integer, v_align integer, v_pk integer, v_duel integer, v_pkpardon integer, v_st_underware integer, v_st_right_ear integer, v_st_left_ear integer, v_st_neck integer, v_st_right_finger integer, v_st_left_finger integer, v_st_head integer, v_st_right_hand integer, v_st_left_hand integer, v_st_gloves integer, v_st_chest integer, v_st_legs integer, v_st_feet integer, v_st_back integer, v_st_both_hand integer, v_face_index integer, v_hair_shape_index integer, v_hair_color_index integer, v_ssq_dawn_round integer, v_char_id integer, v_subjob0_class integer, v_subjob1_class integer, v_subjob2_class integer, v_subjob3_class integer, v_cp double precision, v_max_cp double precision, v_st_hair integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE 
	user_data 
SET
	subjob_id = v_subjob_id,
	class= v_class,
	world= v_world,
	xloc= v_xloc,
	yloc= v_yloc,
	zloc= v_zloc,
	IsInVehicle= v_isinvehicle,
	HP= v_hp,
	MP= v_mp,
	max_HP= v_max_hp,
	max_MP= v_max_mp,
	SP= v_sp,
	Exp= v_exp,
	Lev= v_lev,
	align= v_align,
	PK= v_pk,
	duel= v_duel,
	pkpardon= v_pkpardon,
	ST_underware= v_st_underware, 
	ST_right_ear= v_st_right_ear, 
	ST_left_ear= v_st_left_ear, 
	ST_neck= v_st_neck, 
	ST_right_finger= v_st_right_finger, 
	ST_left_finger= v_st_left_finger, 
	ST_head= v_st_head, 
	ST_right_hand= v_st_right_hand, 
	ST_left_hand= v_st_left_hand, 
	ST_gloves= v_st_gloves, 
	ST_chest= v_st_chest, 
	ST_legs= v_st_legs, 
	ST_feet= v_st_feet, 
	ST_back= v_st_back, 
	ST_both_hand= v_st_both_hand,
	Face_Index= v_face_index, 
	Hair_Shape_Index= v_hair_shape_index, 
	Hair_Color_Index= v_hair_color_index ,
	ssq_dawn_round = v_ssq_dawn_round,
	subjob0_class = v_subjob0_class, 
	subjob1_class = v_subjob1_class, 
	subjob2_class = v_subjob2_class, 
	subjob3_class = v_subjob3_class, 
	cp = v_cp,
	max_cp = v_max_cp,
	ST_hair = v_st_hair
WHERE 
	char_id= v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCharacter_temp"(v_pledge_id integer, v_class integer, v_world integer, v_xloc integer, v_yloc integer, v_zloc integer, v_isinvehicle integer, v_hp double precision, v_mp double precision, v_max_hp double precision, v_max_mp double precision, v_sp integer, v_exp integer, v_lev integer, v_align integer, v_pk integer, v_duel integer, v_pkpardon integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE 
	user_data 
set 
	class= v_class,
	world= v_world,
	xloc= v_xloc,
	yloc= v_yloc,
	zloc= v_zloc,
	IsInVehicle= v_isinvehicle,
	HP= v_hp,
	MP= v_mp,
	max_HP= v_max_hp,
	max_MP= v_max_mp,
	SP= v_sp,
	Exp= v_exp,
	Lev= v_lev,
	align= v_align,
	PK= v_pk,
	duel= v_duel,
	pkpardon= v_pkpardon
WHERE 
	char_id= v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCharacter_temp2"(v_st_underware integer, v_st_right_ear integer, v_st_left_ear integer, v_st_neck integer, v_st_right_finger integer, v_st_left_finger integer, v_st_head integer, v_st_right_hand integer, v_st_left_hand integer, v_st_gloves integer, v_st_chest integer, v_st_legs integer, v_st_feet integer, v_st_back integer, v_st_both_hand integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE 
	user_data 
set 
	ST_underware= v_st_underware, 
	ST_right_ear= v_st_right_ear, 
	ST_left_ear= v_st_left_ear, 
	ST_neck= v_st_neck, 
	ST_right_finger= v_st_right_finger, 
	ST_left_finger= v_st_left_finger, 
	ST_head= v_st_head, 
	ST_right_hand= v_st_right_hand, 
	ST_left_hand= v_st_left_hand, 
	ST_gloves= v_st_gloves, 
	ST_chest= v_st_chest, 
	ST_legs= v_st_legs, 
	ST_feet= v_st_feet, 
	ST_back= v_st_back, 
	ST_both_hand= v_st_both_hand
WHERE 
	char_id= v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCharacterPledge"(v_pledge_id integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE 
	user_data 
set 
	pledge_id= v_pledge_id
WHERE 
	char_id= v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveCropData"(v_castle_id integer, v_item_type integer, v_droprate integer, v_price integer, v_level integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select item_type from castle_crop where castle_id = v_castle_id and item_type = v_item_type) THEN
  update castle_crop set droprate =v_droprate, price = v_price , level = v_level where castle_id = v_castle_id and item_type = v_item_type;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into  castle_crop (castle_id, item_type, droprate, price, level) values (v_castle_id,v_item_type,v_droprate ,v_price,v_level );
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveDoorStatus"(v_hp integer, v_max_hp integer, v_name varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE door SET hp = v_hp, max_hp = v_max_hp WHERE name = v_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveDropExp"(v_drop_exe integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_data set drop_exp = v_drop_exe where char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveHenna"(v_char_id integer, v_henna_1 integer, v_henna_2 integer, v_henna_3 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM user_henna WHERE char_id = v_char_id) THEN
  UPDATE user_henna SET henna_1 = v_henna_1, henna_2 = v_henna_2, henna_3 = v_henna_3 
	WHERE char_id = v_char_id;
ELSE
  INSERT INTO user_henna (char_id, henna_1, henna_2, henna_3)
	VALUES (v_char_id, v_henna_1, v_henna_2, v_henna_3);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveHeroType"(v_char_id integer, v_hero_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET hero_type = v_hero_type
WHERE char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveKillDeath"(v_pledge_id integer, v_kill_no integer, v_death_no integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE pledge
SET siege_kill = v_kill_no, siege_death = v_death_no
WHERE pledge_id = v_pledge_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveMail"(v_char_id integer, v_mail_type integer, v_related_id integer, v_receiver_name_list varchar(250), v_title varchar(200), v_content varchar(4000))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_mail_id integer;
  v_sender_name varchar(50);
BEGIN
v_mail_id := 0;
INSERT INTO user_mail
(title, content) VALUES (v_title, v_content);
v_mail_id := lastval();
SELECT char_name INTO v_sender_name FROM user_data WHERE char_id = v_char_id;
INSERT INTO user_mail_sender
(mail_id, related_id, mail_type, mailbox_type, sender_id, sender_name, receiver_name_list)
VALUES
(v_mail_id, v_related_id, v_mail_type, 3, v_char_id, v_sender_name, v_receiver_name_list);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveManorInfo"(v_manor_id integer, v_residence_id integer, v_adenaseedsell integer, v_adenacropbuy integer, v_change_state smallint, v_last_changed timestamp)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM manor_info WHERE manor_id = v_manor_id) THEN
  UPDATE
		manor_info
	SET
		residence_id = v_residence_id,
		adena_vault = v_adenaseedsell,
		crop_buy_vault = v_adenacropbuy,
		change_state = v_change_state,
		last_changed = v_last_changed
	WHERE
		manor_id = v_manor_id;
ELSE
  INSERT INTO manor_info (manor_id, residence_id, adena_vault, crop_buy_vault, change_state, last_changed) 
	VALUES (v_manor_id, v_residence_id,v_adenaseedsell,v_adenacropbuy, v_change_state, v_last_changed);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveManorSeed"(v_manor_id integer, v_data_index integer, v_seed_id integer, v_seed_price integer, v_seed_sell_count integer, v_seed_remain_count integer, v_crop_id integer, v_crop_buy_count integer, v_crop_remain_count integer, v_crop_price integer, v_crop_type integer, v_crop_deposit integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM manor_data WHERE manor_id = v_manor_id AND data_index =v_data_index) THEN
  UPDATE	
		manor_data
	SET 
		seed_id = v_seed_id, 
		seed_price = v_seed_price, 
		seed_sell_count = v_seed_sell_count, 
		seed_remain_count = v_seed_remain_count, 
		crop_id = v_crop_id, 
		crop_buy_count = v_crop_buy_count, 
		crop_price = v_crop_price, 
		crop_type = v_crop_type, 
		crop_remain_count = v_crop_remain_count, 
		crop_deposit = v_crop_deposit
	WHERE
		manor_id = v_manor_id AND data_index = v_data_index;
ELSE
  INSERT INTO 
	manor_data 
	(manor_id, data_index, seed_id, seed_price, seed_sell_count, seed_remain_count, crop_id, crop_buy_count, crop_price, crop_type, crop_remain_count, crop_deposit) 
	VALUES 
	(v_manor_id, v_data_index, v_seed_id, v_seed_price, v_seed_sell_count, v_seed_remain_count, v_crop_id, v_crop_buy_count, v_crop_price, v_crop_type, v_crop_remain_count, v_crop_deposit);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveManorSeed_N"(v_manor_id integer, v_data_index integer, v_seed_id_n integer, v_seed_price_n integer, v_seed_sell_count_n integer, v_crop_id_n integer, v_crop_buy_count_n integer, v_crop_price_n integer, v_crop_type_n integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM manor_data_n WHERE manor_id = v_manor_id AND data_index =v_data_index) THEN
  UPDATE	
		manor_data_n
	SET 
		seed_id_n = v_seed_id_n, 
		seed_price_n = v_seed_price_n, 
		seed_sell_count_n = v_seed_sell_count_n, 
		crop_id_n = v_crop_id_n, 
		crop_buy_count_n = v_crop_buy_count_n, 
		crop_price_n = v_crop_price_n, 
		crop_type_n = v_crop_type_n
	WHERE
		manor_id = v_manor_id AND data_index = v_data_index;
ELSE
  INSERT INTO 
	manor_data_n
	(manor_id, data_index, seed_id_n, seed_price_n, seed_sell_count_n, crop_id_n, crop_buy_count_n, crop_price_n, crop_type_n) 
	VALUES 
	(v_manor_id, v_data_index, v_seed_id_n, v_seed_price_n, v_seed_sell_count_n, v_crop_id_n, v_crop_buy_count_n, v_crop_price_n, v_crop_type_n);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveNoblessType"(v_char_id integer, v_nobless_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET nobless_type = v_nobless_type
WHERE char_id = v_char_id;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveNpcBoss"(v_npc_db_name varchar(50), v_alive integer, v_hp integer, v_mp integer, v_pos_x integer, v_pos_y integer, v_pos_z integer, v_time_low integer, v_time_high integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select alive from npc_boss where npc_db_name = v_npc_db_name) THEN
  update npc_boss 
	set
		alive=v_alive, hp=v_hp, mp=v_mp, pos_x=v_pos_x, pos_y=v_pos_y, pos_z=v_pos_z, time_low=v_time_low, time_high=v_time_high
	where npc_db_name = v_npc_db_name;
ELSE
  insert into npc_boss values 
	(v_npc_db_name, v_alive, v_hp,v_mp, v_pos_x, v_pos_y,v_pos_z, v_time_low, v_time_high, 0);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveObjectHp"(v_hp integer, v_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE object_data SET hp = v_hp WHERE id = v_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveOlympiadRecord"(v_season integer, v_winner_id integer, v_winner_point integer, v_loser_id integer, v_loser_point integer, v_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_winner_class integer;
  v_loser_class integer;
BEGIN
IF v_winner_id <> 0 THEN
  UPDATE user_nobless
	SET olympiad_point = olympiad_point + v_winner_point, match_count = match_count+1, olympiad_win_count = olympiad_win_count+1
	WHERE char_id = v_winner_id;
  SELECT subjob0_class INTO v_winner_class FROM user_data WHERE char_id = v_winner_id;
  INSERT olympiad_match
	(season, class, match_time, char_id, rival_id, point, is_winner)
	VALUES
	(v_season, v_winner_class, v_time, v_winner_id, v_loser_id, v_winner_point, 1);
END IF;
IF v_loser_id <> 0 THEN
  UPDATE user_nobless
	SET olympiad_point = olympiad_point + v_loser_point, match_count = match_count+1, olympiad_lose_count = olympiad_lose_count+1
	WHERE char_id = v_loser_id;
  SELECT subjob0_class INTO v_loser_class FROM user_data WHERE char_id = v_loser_id;
  INSERT olympiad_match
	(season, class, match_time, char_id, rival_id, point, is_winner)
	VALUES
	(v_season, v_loser_class, v_time, v_loser_id, v_winner_id, v_loser_point, 0);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveOlympiadTerm"(v_season integer, v_start_sec integer, v_bonus1_sec integer, v_bonus2_sec integer, v_bonus3_sec integer, v_bonus4_sec integer, v_nominate_sec integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE olympiad
SET start_sec = v_start_sec, 
bonus1_sec = v_bonus1_sec, bonus2_sec = v_bonus2_sec, bonus3_sec = v_bonus3_sec, bonus4_sec = v_bonus4_sec, 
nominate_sec = v_nominate_sec
WHERE season = v_season;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SavePet"(v_pet_id integer, v_expoint integer, v_hp double precision, v_mp double precision, v_sp integer, v_meal integer, v_nick_name varchar(50), v_slot1 integer, v_slot2 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE 
	pet_data
set 
	expoint = v_expoint,
	hp = v_hp,
	mp = v_mp,
	sp = v_sp,
	meal = v_meal,
	nick_name = v_nick_name,
	slot1 = v_slot1,
	slot2 = v_slot2
WHERE 
	pet_id = v_pet_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SavePledgeContribution"(v_agit_id integer, v_pledge_id integer, v_contribution integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE pledge_contribution SET contribution = contribution + v_contribution WHERE pledge_id = v_pledge_id AND residence_id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF v_rowcount = 0 THEN
  INSERT INTO pledge_contribution (contribution, pledge_id, residence_id) VALUES (v_contribution, v_pledge_id , v_agit_id);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveRecipeInfo"(v_char_id integer, v_recipe_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT user_recipe VALUES (v_char_id, v_recipe_id);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveSeasonStartTime"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INT,
v_season_start_time AS INT
)
AS

UPDATE olympiad
SET season_start_time = v_season_start_time
WHERE season = v_season;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveSSQJoinInfo"(v_round_number integer, v_type smallint, v_point integer, v_collected_point integer, v_main_event_point integer, v_member_count integer, v_seal1 integer, v_seal2 integer, v_seal3 integer, v_seal4 integer, v_seal5 integer, v_seal6 integer, v_seal7 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE ssq_join_data SET point = v_point, collected_point = v_collected_point, main_event_point = v_main_event_point,
			       member_count = v_member_count,
			       seal1_selection_count = v_seal1,
			       seal2_selection_count = v_seal2,
			       seal3_selection_count = v_seal3,
			       seal4_selection_count = v_seal4,
			       seal5_selection_count = v_seal5,
			       seal6_selection_count = v_seal6,
			       seal7_selection_count = v_seal7,
			       last_changed_time = now()		                          
  	                   WHERE round_number = v_round_number AND type =v_type;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveSSQSystemInfo"(v_round_number integer, v_status smallint, v_winner smallint, v_event_start_time integer, v_event_end_time integer, v_seal_effect_time integer, v_seal_effect_end_time integer, v_seal1 smallint, v_seal2 smallint, v_seal3 smallint, v_seal4 smallint, v_seal5 smallint, v_seal6 smallint, v_seal7 smallint, v_castle_snapshot_time integer, v_can_drop_guard integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE ssq_data SET  status = v_status,   
                                        winner = v_winner,   
   event_start_time = v_event_start_time,  
   event_end_time = v_event_end_time,  
               seal_effect_time  =  v_seal_effect_time,  
   seal_effect_end_time = v_seal_effect_end_time,   
   seal1 = v_seal1,  
   seal2 = v_seal2,  
   seal3 = v_seal3,  
   seal4 = v_seal4,  
   seal5 = v_seal5,  
   seal6 = v_seal6,  
   seal7 = v_seal7,  
   castle_snapshot_time = v_castle_snapshot_time,  
               can_drop_guard = v_can_drop_guard,  
   last_changed_time = now()  
                      WHERE round_number = v_round_number;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveSSQTopPointUser"(v_ssq_round integer, v_record_id integer, v_ssq_point integer, v_rank_time integer, v_char_id integer, v_char_name varchar(50), v_ssq_part smallint, v_ssq_position smallint, v_seal_selection_no smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE ssq_top_point_user  SET  ssq_point = v_ssq_point,
				    rank_time = v_rank_time,
				    char_id = v_char_id,
				    char_name = v_char_name,
				    ssq_part = v_ssq_part,
				    ssq_position = v_ssq_position,
				    seal_selection_no = v_seal_selection_no,
				    last_changed_time = now()
				                       
  	                   WHERE record_id = v_record_id AND ssq_round = v_ssq_round;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveSSQUserInfo"(v_char_id integer, v_round_number integer, v_ssq_join_time integer, v_ssq_part integer, v_ssq_position integer, v_seal_selection_no integer, v_ssq_point integer, v_twilight_a_item_num integer, v_twilight_b_item_num integer, v_twilight_c_item_num integer, v_dawn_a_item_num integer, v_dawn_b_item_num integer, v_dawn_c_item_num integer, v_ticket_buy_count integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM ssq_user_data WHERE char_id = v_char_id) THEN
  UPDATE ssq_user_data SET  round_number = v_round_number,
                                                     ssq_join_time = v_ssq_join_time,
 			             ssq_part = v_ssq_part, 
		                          ssq_position = v_ssq_position, 
			             seal_selection_no = v_seal_selection_no, 
		                          ssq_point = v_ssq_point,                                         
			             twilight_a_item_num = v_twilight_a_item_num,
			             twilight_b_item_num = v_twilight_b_item_num,
			             twilight_c_item_num = v_twilight_c_item_num,
			             dawn_a_item_num = v_dawn_a_item_num,
			             dawn_b_item_num = v_dawn_b_item_num,
			             dawn_c_item_num = v_dawn_c_item_num,
			             ticket_buy_count = v_ticket_buy_count	
			             WHERE char_id = v_char_id;
ELSE
  INSERT INTO ssq_user_data (char_id, round_number, ssq_join_time, ssq_part, ssq_position,
			            seal_selection_no, ssq_point,
                                                    twilight_a_item_num, twilight_b_item_num, twilight_c_item_num,
                                                    dawn_a_item_num, dawn_b_item_num, dawn_c_item_num,
                                                    ticket_buy_count) 
	VALUES (v_char_id, v_round_number, v_ssq_join_time, v_ssq_part, v_ssq_position,
			            v_seal_selection_no, v_ssq_point,
                                                    v_twilight_a_item_num, v_twilight_b_item_num, v_twilight_c_item_num,
                                                    v_dawn_a_item_num, v_dawn_b_item_num, v_dawn_c_item_num,
                                                    v_ticket_buy_count);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveTimeAttackRecord"(v_room_no smallint, v_record_type smallint, v_ssq_round integer, v_ssq_part smallint, v_point integer, v_record_time integer, v_elapsed_time integer, v_member_count integer, v_member_names varchar(256), v_member_dbid_list varchar(128), v_member_reward_flags integer, v_fee integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE time_attack_record SET  ssq_part = v_ssq_part,
				  point = v_point,
				  record_time = v_record_time,
				  elapsed_time = v_elapsed_time,
			      	  member_count = v_member_count,
				  member_names = v_member_names,
				  member_dbid_list = v_member_dbid_list,
				  member_reward_flags = v_member_reward_flags,
				  fee = v_fee			       	                          
  	                   WHERE room_no = v_room_no AND record_type = v_record_type AND ssq_round = v_ssq_round;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SaveTimeData"(v_account_id integer, v_nusedsec integer, v_dtlastsavedate varchar(20))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_nusedsec < 0) THEN
  RAISE EXCEPTION '%', 'Not valid parameter : account id[%d] sec[%d], dt[%s] ';
  RETURN -1;
END IF;
UPDATE  time_data SET last_logout = v_dtlastsavedate, used_sec = v_nusedsec WHERE account_id = v_account_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  INSERT INTO time_data (account_id, last_logout, used_sec) VALUES (v_account_id, v_dtlastsavedate, v_nusedsec);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SeizeItem"(v_option integer, v_warehouse integer, v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_option = 1 THEN
  update user_item set warehouse = 1001 where item_id = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_option = 2 THEN
  update user_item set warehouse = v_warehouse where item_id = v_item_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SeizeItem2"(v_option integer, v_warehouse integer, v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_item set warehouse = v_warehouse where item_id = v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SendMail"(v_char_id integer, v_mail_type integer, v_related_id integer, v_receiver_name_list varchar(250), v_title varchar(200), v_content varchar(4000))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_mail_id integer;
  v_sender_name varchar(50);
  v_char_name varchar(50);
  v_pos integer;
BEGIN
v_mail_id := 0;
INSERT INTO user_mail
(title, content) VALUES (v_title, v_content);
v_mail_id := lastval();
SELECT char_name INTO v_sender_name FROM user_data WHERE char_id = v_char_id;
INSERT INTO user_mail_sender
(mail_id, related_id, mail_type, sender_id, sender_name, receiver_name_list)
VALUES
(v_mail_id, v_related_id, v_mail_type, v_char_id, v_sender_name, v_receiver_name_list);
IF v_mail_type = 1 THEN
  DECLARE name_cursor CURSOR FOR
	(SELECT char_name FROM user_data WHERE pledge_id = (SELECT pledge_id FROM pledge WHERE name = v_receiver_name_list));
  OPEN name_cursor;
  FETCH NEXT FROM name_cursor into v_char_name;
  WHILE null = 0 LOOP
    PERFORM "lin2world"."lin_SendMailToReceiver"(v_mail_id, v_char_name);
    FETCH NEXT FROM name_cursor into v_char_name;
  END LOOP;
  CLOSE name_cursor;
  DEALLOCATE name_cursor;
ELSE
  v_pos := position(';' in v_receiver_name_list);
  WHILE (v_pos > 0) LOOP
    v_char_name := substring(v_receiver_name_list, 0, v_pos);
    PERFORM "lin2world"."lin_SendMailToReceiver"(v_mail_id, v_char_name);
    v_receiver_name_list := substring(v_receiver_name_list, v_pos+1, length(v_receiver_name_list)-v_pos+1);
    v_pos := position(';' in v_receiver_name_list);
  END LOOP;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetAgitAuction"(v_agit_id integer, v_auction_id integer, v_next_cost integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_max_price integer;
  v_attend_id integer;
  v_pledge_id integer;
  v_tax integer;
BEGIN
v_attend_id := 0;
v_max_price := 0;
v_pledge_id := 0;
v_tax := 0;
RETURN QUERY SELECT  v_max_price = attend_price, v_attend_id = attend_id, v_pledge_id = attend_pledge_id from agit_bid  
	where auction_id = v_auction_id 
	order by attend_price desc, attend_id asc;
IF ( v_max_price > 0 ) THEN
  update agit_auction set accepted_bid = v_attend_id where auction_id = v_auction_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  update agit set auction_id = null , last_price = v_max_price, next_cost = v_next_cost  , cost_fail = NULL  where id = v_agit_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  update pledge set agit_id = v_agit_id where pledge_id = v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY v_tax := coalesce( auction_tax , 0) from agit_auction  where auction_id = v_auction_id;
ELSE
  update agit_auction set accepted_bid = 0 where auction_id = v_auction_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  update agit set auction_id = null , next_cost = 0  , cost_fail = NULL where id = v_agit_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
RETURN QUERY select v_attend_id, v_max_price, v_pledge_id, v_tax;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetAgitDeco"(v_agit_id integer, v_type integer, v_id integer, v_name VARCHAR(256), v_level integer, v_expire integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM agit_deco
WHERE agit_id = v_agit_id AND type = v_type;
INSERT INTO agit_deco
(agit_id, type, id, name, level, expire)
VALUES
(v_agit_id, v_type, v_id, v_name, v_level, v_expire)

RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetAgitNextCost"(v_agit_id integer, v_next_cost integer, v_cost_fail integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update agit set next_cost = v_next_cost  , cost_fail = v_cost_fail where id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_setAgitOwner"(v_agit_id integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF NOT exists(SELECT id FROM castle WHERE id = v_agit_id ) THEN
  INSERT INTO castle (id, name, pledge_id, type) VALUES (v_agit_id, 'test', v_pledge_id,  2);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  UPDATE castle  SET pledge_id = v_pledge_id WHERE id = v_agit_id AND type = 2;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_rowcount > 0 THEN
  RETURN QUERY SELECT 1;
ELSE
  RETURN QUERY SELECT 0;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetAgitOwner2"(v_pledge_id integer, v_agit_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE agit SET pledge_id = v_pledge_id WHERE id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetAllianceInfo"(v_fieldname varchar(50), v_field_data integer, v_alliance_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_fieldname = 'oust_time' THEN
  update alliance set oust_time = v_field_data where id =  v_alliance_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'crest_id' THEN
  update alliance set crest_id = v_field_data where id =  v_alliance_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION '%', 'lin_SetAllianceInfo : invalid field [%s]';
  RETURN -1;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetAquireSkill"(v_char_id integer, v_subjob_id integer, v_skill_id integer, v_skill_level smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT skill_lev FROM user_skill WHERE char_id = v_char_id AND skill_id = v_skill_id AND coalesce(subjob_id, 0) = v_subjob_id) THEN
  UPDATE user_skill SET skill_lev = v_skill_level WHERE char_id = v_char_id AND skill_id = v_skill_id AND coalesce(subjob_id, 0) = v_subjob_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  INSERT INTO user_skill (char_id, subjob_id, skill_id, skill_lev) VALUES (v_char_id, v_subjob_id, v_skill_id, v_skill_level);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetBuilderAccount "(v_account_name varchar(50), v_default_level integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_account_id integer;
BEGIN
IF ( v_default_level = 0) THEN
  delete from builder_account where account_name = v_account_name;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  IF exists(select * from builder_account where account_name = v_account_name) THEN
    update builder_account set default_builder = v_default_level where account_name = v_account_name;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    v_account_id := 0;
    RETURN QUERY SELECT  v_account_id = account_id from user_data where account_name = v_account_name and account_id > 0;
    insert into builder_account(account_name, default_builder, account_id) values(v_account_name, v_default_level, v_account_id);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetBuilderCharacter"(v_char_name varchar(24), v_nbuilderlev integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_char_id integer;
BEGIN
v_char_id := 0;
UPDATE user_data SET builder =  v_nbuilderlev WHERE char_name = v_char_name;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF v_rowcount > 0 THEN
  SELECT char_id INTO v_char_id FROM user_data WHERE char_name = v_char_name;
END IF;
RETURN v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_setCastleOwner"(v_castle_id integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_castle_idold integer;
  v_npledgeidold integer;
BEGIN
v_castle_idold := 0;
v_npledgeidold := 0;
RETURN QUERY SELECT id, pledge_id INTO v_castle_idold, v_npledgeidold FROM castle WHERE id = v_castle_id;
IF v_castle_idold = 0 THEN
  INSERT INTO castle (id, name, pledge_id, type) VALUES (v_castle_id , 'test', v_pledge_id,  1);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  UPDATE castle  SET pledge_id = v_pledge_id WHERE id = v_castle_id  AND type = 1;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_rowcount > 0 THEN
  RETURN QUERY SELECT 1;
ELSE
  RETURN QUERY SELECT 0;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetCastleOwner2"(v_pledge_id integer, v_castle_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE castle SET pledge_id = v_pledge_id WHERE id = v_castle_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetCharacterDelete"(v_char_id integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_deleteddate timestamp;
BEGIN
v_deleteddate := now();
UPDATE user_data SET temp_delete_date = v_deleteddate WHERE char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF v_rowcount > 0 THEN
  RETURN QUERY SELECT	YEAR(v_deleteddate), MONTH(v_deleteddate), DAY(v_deleteddate),
		extract(hour from v_deleteddate)::integer, extract(minute from v_deleteddate)::integer, extract(second from v_deleteddate)::integer;
ELSE
  RETURN QUERY SELECT 0,0,0,0,0,0;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetCharacterDeleteRestore"(v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_data SET temp_delete_date = NULL WHERE char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetClass"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INT,
v_subjob_id AS INT,
v_class AS INT
)
AS

IF v_subjob_id = 0
	UPDATE user_data SET class = v_class, subjob0_class = v_class WHERE char_id = v_char_id
ELSE IF v_subjob_id = 1
	UPDATE user_data SET class = v_class, subjob1_class = v_class WHERE char_id = v_char_id
ELSE IF v_subjob_id = 2
	UPDATE user_data SET class = v_class, subjob2_class = v_class WHERE char_id = v_char_id
ELSE IF v_subjob_id = 3
	UPDATE user_data SET class = v_class, subjob3_class = v_class WHERE char_id = v_char_id;
	GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetHistoryOpen"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INT,
v_history_open AS TINYINT
)
AS

UPDATE user_nobless
SET history_open = v_history_open
WHERE char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetIntervalAnnounce"(v_ninterval integer, v_nannounceid integer, v_wsmsg varchar(100))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT  * from login_announce where interval_10 = v_ninterval and announce_id = v_nannounceid) THEN
  UPDATE login_announce SET announce_msg = v_wsmsg WHERE interval_10 = v_ninterval and announce_id = v_nannounceid;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  INSERT INTO login_announce (interval_10, announce_id, announce_msg) VALUES (v_ninterval, v_nannounceid, v_wsmsg);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetLastTaxUpdate"(v_income timestamp, v_tax timestamp, v_manor timestamp)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM castle_tax) THEN
  UPDATE castle_tax SET   income_update =  v_income, tax_change =   v_tax, manor_reset =   v_manor;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  INSERT INTO castle_tax VALUES  
 (  v_income, v_tax, v_manor);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetLoginAnnounce"(v_announce_id integer, v_announce_msg varchar(64))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select announce_id from login_announce  where announce_id = v_announce_id  and interval_10 = 0 ) THEN
  update login_announce set announce_msg = v_announce_msg where announce_id = v_announce_id and interval_10 = 0;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into login_announce(announce_id, announce_msg , interval_10 ) values(v_announce_id, v_announce_msg, 0 );
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetMacro"(v_macro_id integer, v_macro_name varchar(64), v_macro_tooltip varchar(64), v_macro_iconname varchar(64), v_macro_icontype integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( exists ( select * from user_macro where macro_id = v_macro_id ) ) THEN
  update user_macro
	set macro_name = v_macro_name, macro_tooltip = v_macro_tooltip,
		macro_iconname = v_macro_iconname, macro_icontype = v_macro_icontype
	where macro_id = v_macro_id;
  delete from user_macroinfo where macro_id = v_macro_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetNewbieStat"(v_account_id integer, v_newbie_stat integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_newbie 
SET newbie_stat = v_newbie_stat
WHERE account_id = v_account_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetPetitionMsg"(v_char_id integer, v_msg varchar(500))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists(select * from PetitionMsg where char_id =v_char_id) THEN
  update PetitionMsg set msg = v_msg where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into PetitionMsg  (char_id, msg) 
	values( v_char_id, v_msg);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetPledgeAnnounce"(v_pledge_id integer, v_show_flag smallint, v_content varchar(3000))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE pledge_announce SET show_flag = v_show_flag , content = v_content
WHERE pledge_id = v_pledge_id;
IF (v_rowcount = 0) THEN
  INSERT INTO pledge_announce (pledge_id, show_flag, content)
	VALUES (v_pledge_id, v_show_flag, v_content);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetPledgeCrest"(v_bitmap_size integer, v_bitmap bytea)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO Pledge_Crest
(bitmap_size, bitmap) VALUES (v_bitmap_size, v_bitmap)

RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetPledgeInfo"(v_fieldname varchar(50), v_field_data integer, v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_fieldname = 'alliance_id' THEN
  update pledge set alliance_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'challenge_time' THEN
  update pledge set challenge_time = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'root_name_value' THEN
  update pledge set root_name_value = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'now_war_id' THEN
  update pledge set now_war_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'oust_time' THEN
  update pledge set oust_time = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'skill_level' THEN
  update pledge set skill_level = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'castle_id' THEN
  update pledge set castle_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'agit_id' THEN
  update pledge set agit_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'rank' THEN
  update pledge set rank = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'name_value' THEN
  update pledge set name_value = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'status' THEN
  update pledge set status = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'private_flag' THEN
  update pledge set private_flag = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'crest_id' THEN
  update pledge set crest_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'is_guilty' THEN
  update pledge set is_guilty = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'dismiss_reserved_time' THEN
  update pledge set dismiss_reserved_time = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'alliance_ousted_time' THEN
  update pledge set alliance_ousted_time = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'alliance_withdraw_time' THEN
  update pledge set alliance_withdraw_time = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'alliance_dismiss_time' THEN
  update pledge set alliance_dismiss_time = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'ruler_id' THEN
  update pledge set ruler_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'emblem_id' THEN
  update pledge set emblem_id = v_field_data where pledge_id =  v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION '%', 'lin_SetPledgeInfo : invalid field [%s]';
  RETURN -1;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetPunish"(v_char_id integer, v_punish_id integer, v_punish_on integer, v_remain integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ncount integer;
BEGIN
SELECT count(*) INTO v_ncount FROM user_punish  where char_id = v_char_id and punish_id = v_punish_id;
IF ( v_ncount > 0 and v_remain = 0) THEN
  delete from user_punish where char_id = v_char_id and punish_id = v_punish_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_ncount > 0 and v_remain > 0) THEN
  IF v_punish_on = 1 THEN
    update user_punish set  remain_game = v_remain where char_id = v_char_id and punish_id = v_punish_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  IF v_punish_on = 0 THEN
    update user_punish set  remain_real = v_remain  where char_id = v_char_id and punish_id = v_punish_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
IF ( v_ncount = 0 and v_remain > 0) THEN
  IF v_punish_on = 1 THEN
    insert into user_punish(char_id, punish_id, punish_on, remain_game) values (v_char_id, v_punish_id, 1, v_remain);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  IF v_punish_on = 0 THEN
    insert into user_punish(char_id, punish_id, punish_on, remain_real) values (v_char_id, v_punish_id, 0, v_remain);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetQuest"(v_q1 integer, v_s1 integer, v_s2_1 integer, v_j1 integer, v_q2 integer, v_s2 integer, v_s2_2 integer, v_j2 integer, v_q3 integer, v_s3 integer, v_s2_3 integer, v_j3 integer, v_q4 integer, v_s4 integer, v_s2_4 integer, v_j4 integer, v_q5 integer, v_s5 integer, v_s2_5 integer, v_j5 integer, v_q6 integer, v_s6 integer, v_s2_6 integer, v_j6 integer, v_q7 integer, v_s7 integer, v_s2_7 integer, v_j7 integer, v_q8 integer, v_s8 integer, v_s2_8 integer, v_j8 integer, v_q9 integer, v_s9 integer, v_s2_9 integer, v_j9 integer, v_q10 integer, v_s10 integer, v_s2_10 integer, v_j10 integer, v_q11 integer, v_s11 integer, v_s2_11 integer, v_j11 integer, v_q12 integer, v_s12 integer, v_s2_12 integer, v_j12 integer, v_q13 integer, v_s13 integer, v_s2_13 integer, v_j13 integer, v_q14 integer, v_s14 integer, v_s2_14 integer, v_j14 integer, v_q15 integer, v_s15 integer, v_s2_15 integer, v_j15 integer, v_q16 integer, v_s16 integer, v_s2_16 integer, v_j16 integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE quest   
SET   
q1=v_q1, s1=v_s1, s2_1=v_s2_1, j1=v_j1,   
q2=v_q2, s2=v_s2, s2_2=v_s2_2, j2=v_j2,   
q3=v_q3, s3=v_s3, s2_3=v_s2_3, j3=v_j3,   
q4=v_q4, s4=v_s4, s2_4=v_s2_4, j4=v_j4,   
q5=v_q5, s5=v_s5, s2_5=v_s2_5, j5=v_j5,   
q6=v_q6, s6=v_s6, s2_6=v_s2_6, j6=v_j6,   
q7=v_q7, s7=v_s7, s2_7=v_s2_7, j7=v_j7,   
q8=v_q8, s8=v_s8, s2_8=v_s2_8, j8=v_j8,   
q9=v_q9, s9=v_s9, s2_9=v_s2_9, j9=v_j9,   
q10=v_q10, s10=v_s10, s2_10=v_s2_10, j10=v_j10,   
q11=v_q11, s11=v_s11, s2_11=v_s2_11, j11=v_j11,   
q12=v_q12, s12=v_s12, s2_12=v_s2_12, j12=v_j12,   
q13=v_q13, s13=v_s13, s2_13=v_s2_13, j13=v_j13,   
q14=v_q14, s14=v_s14, s2_14=v_s2_14, j14=v_j14,   
q15=v_q15, s15=v_s15, s2_15=v_s2_15, j15=v_j15,   
q16=v_q16, s16=v_s16, s2_16=v_s2_16, j16=v_j16  
WHERE char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetShortCut"(v_char_id integer, v_subjob_id integer, v_slotnum integer, v_type integer, v_id integer, v_macro varchar(256))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_char_id = 0) THEN
  v_char_id := v_subjob_id;
  v_subjob_id := 0;
END IF;
IF (v_type = 0) THEN
  DELETE FROM shortcut_data WHERE  char_id = v_char_id AND subjob_id = v_subjob_id AND slotnum = v_slotnum;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  UPDATE shortcut_data SET shortcut_type=v_type , shortcut_id= v_id, shortcut_macro = v_macro WHERE char_id = v_char_id AND subjob_id = v_subjob_id AND slotnum = v_slotnum;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  IF (v_rowcount = 0) THEN
    INSERT INTO shortcut_data (char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro, subjob_id) VALUES (v_char_id, v_slotnum, v_type, v_id, v_macro, v_subjob_id);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetSiegeTime"(v_next_war_time integer, v_castle_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE 
	castle 
SET 
	next_war_time = v_next_war_time 
WHERE 
	id = v_castle_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetSkillCoolTime"(v_char_id integer, v_subjob_id integer, v_skill_id integer, v_ntoendtime integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_skill SET to_end_time = v_ntoendtime WHERE char_id = v_char_id AND skill_id = v_skill_id AND coalesce(subjob_id, 0) = v_subjob_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetSubJobAcquireSkill"(v_char_id integer, v_subjob_id integer, v_skill_id integer, v_skill_level integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_cnt integer;
BEGIN
v_cnt := 0;
IF exists(select * from user_skill where char_id = v_char_id and subjob_id = v_subjob_id and skill_id = v_skill_id) THEN
  update user_skill set skill_lev = v_skill_level where char_id = v_char_id and subjob_id = v_subjob_id and skill_id = v_skill_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into user_skill values (v_char_id, v_skill_id, v_skill_level, 0, v_subjob_id);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetTeamBattleNpcType"(v_agit_id integer, v_pledge_id integer, v_npc_type integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE team_battle_agit_pledge
SET npc_type = v_npc_type 
WHERE agit_id = v_agit_id AND pledge_id = v_pledge_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetTeamBattleStatus"(v_agit_id integer, v_new_team_battle_status integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE agit SET team_battle_status = v_new_team_battle_status WHERE id = v_agit_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetTeamBattleWinner"(v_agit_id integer, v_winner_pledge_id integer, v_master_pledge_id integer, v_is_final integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_is_final <> 0	-- battle royal THEN
  DELETE FROM team_battle_agit_pledge WHERE agit_id = v_agit_id AND pledge_id <> v_winner_pledge_id AND pledge_id <> v_master_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  DELETE FROM team_battle_agit_member WHERE agit_id = v_agit_id AND pledge_id <> v_winner_pledge_id AND pledge_id <> v_master_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  DELETE FROM team_battle_agit_pledge WHERE agit_id = v_agit_id AND pledge_id <> v_winner_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  DELETE FROM team_battle_agit_member WHERE agit_id = v_agit_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetUserBan"(v_char_id integer, v_status integer, v_ban_hour smallint, v_ban_end integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_ban_hour = 0 THEN
  delete from user_ban where char_id = v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  IF ( exists ( select * from user_ban  where char_id = v_char_id ) ) THEN
    update user_ban set status = v_status, ban_date = now(), ban_hour = v_ban_hour, ban_end = v_ban_end where char_id = v_char_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    insert into user_ban ( char_id, status, ban_hour , ban_end ) values ( v_char_id, v_status, v_ban_hour, v_ban_end  );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetUserDataEx"(v_char_id integer, v_dismiss_penalty_reserved integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO user_data_ex (char_id, dismiss_penalty_reserved) VALUES (v_char_id, v_dismiss_penalty_reserved);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetUserNickname"(v_user_id integer, v_nickname varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
UPDATE user_data
SET nickname = v_nickname
WHERE char_id = v_user_id;
IF v_error = 0 AND v_rowcount = 1 THEN
  v_ret := v_user_id;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SetUserSSQDawnRound"(v_char_id integer, v_ssq_dawn_round integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_data SET ssq_dawn_round = v_ssq_dawn_round WHERE char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_StartAllianceWar"(v_challenger_alliance_id integer, v_challengee_alliance_id integer, v_war_begin_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
  v_challenger_name VARCHAR(50);
  v_challengee_name VARCHAR(50);
BEGIN
SELECT name INTO v_challenger_name FROM alliance WHERE id = v_challenger_alliance_id;
SELECT name INTO v_challengee_name FROM alliance WHERE id = v_challengee_alliance_id;
INSERT INTO Alliance_War
(challenger, challengee, begin_time, challenger_name, challengee_name)
VALUES
(v_challenger_alliance_id, v_challengee_alliance_id, v_war_begin_time, v_challenger_name, v_challengee_name)

RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_StartOlympiadSeason"(v_season integer, v_step integer, v_season_start_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE olympiad
SET step = v_step, season_start_time = v_season_start_time
WHERE season = v_season;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_StartPledgeWar"(v_challenger_pledge_id integer, v_challengee_pledge_id integer, v_war_begin_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
  v_challenger_name VARCHAR(50);
  v_challengee_name VARCHAR(50);
BEGIN
SELECT name INTO v_challenger_name FROM Pledge WHERE pledge_id = v_challenger_pledge_id;
SELECT name INTO v_challengee_name FROM Pledge WHERE pledge_id = v_challengee_pledge_id;
INSERT INTO Pledge_War
(challenger, challengee, begin_time, challenger_name, challengee_name)
VALUES
(v_challenger_pledge_id, v_challengee_pledge_id, v_war_begin_time, v_challenger_name, v_challengee_name)

RETURN lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_StopAllianceWar"(v_proposer_alliance_id integer, v_proposee_alliance_id integer, v_war_id integer, v_war_end_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
UPDATE Alliance_War
SET status = 1,	-- WAR_END_STOP
winner = 0,
end_time = v_war_end_time
WHERE
id = v_war_id;
IF v_error = 0 AND v_rowcount = 1 THEN
  v_ret := v_war_id;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_StopPledgeWar"(v_proposer_pledge_id integer, v_proposee_pledge_id integer, v_war_id integer, v_war_end_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  UPDATE Pledge_War
SET status = 1,	-- WAR_END_STOP
winner = 0,
end_time = v_war_end_time
WHERE
id = v_war_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := v_war_id;
  ELSE
    v_ret := 0;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SurrenderAllianceWar"(v_proposer_alliance_id integer, v_proposee_alliance_id integer, v_war_id integer, v_war_end_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
UPDATE alliance_war
SET status = 2,	-- WAR_END_SURRENDER
winner = v_proposee_alliance_id,
winner_name = (SELECT name FROM alliance WHERE id = v_proposee_alliance_id),
end_time = v_war_end_time
WHERE
id = v_war_id;
IF v_error = 0 AND v_rowcount = 1 THEN
  v_ret := v_war_id;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SurrenderPersonally"(v_char_id integer, v_war_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO user_surrender  
(char_id, surrender_war_id)  
VALUES   
(v_char_id, v_war_id)  
  
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SurrenderPledgeWar"(v_proposer_pledge_id integer, v_proposee_pledge_id integer, v_war_id integer, v_war_end_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
UPDATE Pledge_War
SET status = 2,	-- WAR_END_SURRENDER
winner = v_proposee_pledge_id,
winner_name = (SELECT name FROM Pledge WHERE pledge_id = v_proposee_pledge_id),
end_time = v_war_end_time
WHERE
id = v_war_id;
IF v_error = 0 AND v_rowcount = 1 THEN
  v_ret := v_war_id;
ELSE
  v_ret := 0;
END IF;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_SwitchPledgeAnnounceShowFlag"(v_pledge_id integer, v_show_flag smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE pledge_announce SET show_flag = v_show_flag
WHERE pledge_id = v_pledge_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_TrasferWarehouseNewAll"(v_char_id integer, v_item_id integer, v_towarehouseid integer, v_bistoinven smallint)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_bistoinven > 0) THEN
  IF (SELECT COUNT(*) FROm user_warehouse WHERE item_id = v_item_id) = 1 THEN
    INSERT INTO user_item (item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
			SELECT item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_warehouse WHERE item_id = v_item_id;
    IF v_rowcount = 0 THEN
      RETURN QUERY SELECT 0;
    ELSE
      DELETE FROM user_warehouse WHERE item_id = v_item_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      RETURN QUERY SELECT 1;
    END IF;
  ELSE
    RETURN QUERY SELECT 0;
  END IF;
ELSE
  IF (SELECT COUNT(*) FROm user_item WHERE item_id = v_item_id) = 1 THEN
    INSERT INTO user_warehouse (item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
			SELECT item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse FROM user_item WHERE item_id = v_item_id;
    IF v_rowcount = 0 THEN
      RETURN QUERY SELECT 0;
    ELSE
      DELETE FROM user_item WHERE item_id = v_item_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      RETURN QUERY SELECT 1;
    END IF;
  ELSE
    RETURN QUERY SELECT 0;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_TrasferWarehouseNewPartial"(v_char_id integer, v_item_id integer, v_towarehouseid integer, v_bistoinven smallint, v_ncount integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_bistoinven > 0) THEN
  IF (SELECT amount FROm user_warehouse WHERE item_id = v_item_id) > v_ncount THEN
    INSERT INTO user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
			SELECT char_id, item_type, v_ncount, enchant, eroded, bless, ident, wished, warehouse FROM user_warehouse WHERE item_id = v_item_id;
    IF v_rowcount = 0 THEN
      RETURN QUERY SELECT 0;
    ELSE
      RETURN QUERY SELECT item_id FROM user_item WHERE item_id = lastval();
      UPDATE user_warehouse SET amount = amount - v_ncount WHERE item_id = v_item_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
  ELSE
    RETURN QUERY SELECT 0;
  END IF;
ELSE
  IF (SELECT amount FROm user_item WHERE item_id = v_item_id) > v_ncount THEN
    INSERT INTO user_item (char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
			SELECT char_id, item_type, v_ncount, enchant, eroded, bless, ident, wished, warehouse FROM user_item WHERE item_id = v_item_id;
    INSERT INTO user_warehouse (item_id, char_id, item_type, amount, enchant, eroded, bless, ident, wished, warehouse)
			SELECT item_id, char_id, item_type, v_ncount, enchant, eroded, bless, ident, wished, warehouse FROM user_item WHERE item_id = lastval();
    IF v_rowcount = 0 THEN
      RETURN QUERY SELECT 0;
    ELSE
      RETURN QUERY SELECT item_id FROM user_warehouse WHERE item_id = lastval();
      DELETE FROM user_item WHERE item_id = lastval();
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      UPDATE user_item SET amount = amount - v_ncount WHERE item_id = v_item_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
  ELSE
    RETURN QUERY SELECT 0;
  END IF;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UninstallAllBattleCamp"(v_castle_id integer, v_type integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT id FROM object_data WHERE residence_id = v_castle_id AND type = v_type;
DELETE FROM object_data WHERE residence_id = v_castle_id AND type = v_type;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UninstallBattleCamp"(v_pledge_id integer, v_type integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT id FROM object_data WHERE owner_id = v_pledge_id AND type = v_type;
DELETE FROM object_data WHERE owner_id = v_pledge_id AND type = v_type;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UnregisterSiegeAgitPledge"(v_agit_id integer, v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
DELETE FROM siege_agit_pledge
WHERE 
agit_id = v_agit_id AND pledge_id = v_pledge_id;
IF v_error = 0 THEN
  v_ret := 1;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UnregisterTeamBattleAgitMember"(v_agit_id integer, v_char_id integer, v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
DELETE FROM team_battle_agit_member
WHERE 
agit_id = v_agit_id AND char_id = v_char_id AND pledge_id = v_pledge_id;
IF v_error = 0 THEN
  v_ret := 1;
ELSE
  v_ret := 0;
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UnregisterTeamBattleAgitPledge"(v_agit_id integer, v_pledge_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  DELETE FROM team_battle_agit_pledge
WHERE 
agit_id = v_agit_id AND pledge_id = v_pledge_id;
  IF v_error <> 0 THEN
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
  DELETE FROM  team_battle_agit_member
WHERE agit_id = v_agit_id AND pledge_id = v_pledge_id;
  IF v_error = 0 THEN
    v_ret := 1;
  ELSE
    v_ret := 0;
  END IF;
END;
IF v_ret <> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateActiveSkill"(v_char_id integer, v_s1 integer, v_l1 smallint, v_d1 integer, v_c1 smallint, v_s2 integer, v_l2 smallint, v_d2 integer, v_c2 smallint, v_s3 integer, v_l3 smallint, v_d3 integer, v_c3 smallint, v_s4 integer, v_l4 smallint, v_d4 integer, v_c4 smallint, v_s5 integer, v_l5 smallint, v_d5 integer, v_c5 smallint, v_s6 integer, v_l6 smallint, v_d6 integer, v_c6 smallint, v_s7 integer, v_l7 smallint, v_d7 integer, v_c7 smallint, v_s8 integer, v_l8 smallint, v_d8 integer, v_c8 smallint, v_s9 integer, v_l9 smallint, v_d9 integer, v_c9 smallint, v_s10 integer, v_l10 smallint, v_d10 integer, v_c10 smallint, v_s11 integer, v_l11 smallint, v_d11 integer, v_c11 smallint, v_s12 integer, v_l12 smallint, v_d12 integer, v_c12 smallint, v_s13 integer, v_l13 smallint, v_d13 integer, v_c13 smallint, v_s14 integer, v_l14 smallint, v_d14 integer, v_c14 smallint, v_s15 integer, v_l15 smallint, v_d15 integer, v_c15 smallint, v_s16 integer, v_l16 smallint, v_d16 integer, v_c16 smallint, v_s17 integer, v_l17 smallint, v_d17 integer, v_c17 smallint, v_s18 integer, v_l18 smallint, v_d18 integer, v_c18 smallint, v_s19 integer, v_l19 smallint, v_d19 integer, v_c19 smallint, v_s20 integer, v_l20 smallint, v_d20 integer, v_c20 smallint)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF EXISTS(SELECT * FROM user_activeskill WHERE char_id = v_char_id) THEN
  UPDATE user_activeskill     
 SET     
 s1 = v_s1, l1 = v_l1, d1 = v_d1, c1 = v_c1,     
 s2 = v_s2, l2 = v_l2, d2 = v_d2, c2 = v_c2,     
 s3 = v_s3, l3 = v_l3, d3 = v_d3, c3 = v_c3,     
 s4 = v_s4, l4 = v_l4, d4 = v_d4, c4 = v_c4,     
 s5 = v_s5, l5 = v_l5, d5 = v_d5, c5 = v_c5,     
 s6 = v_s6, l6 = v_l6, d6 = v_d6, c6 = v_c6,     
 s7 = v_s7, l7 = v_l7, d7 = v_d7, c7 = v_c7,     
 s8 = v_s8, l8 = v_l8, d8 = v_d8, c8 = v_c8,     
 s9 = v_s9, l9 = v_l9, d9 = v_d9, c9 = v_c9,     
 s10 = v_s10, l10 = v_l10, d10 = v_d10, c10 = v_c10,     
 s11 = v_s11, l11 = v_l11, d11 = v_d11, c11 = v_c11,     
 s12 = v_s12, l12 = v_l12, d12 = v_d12, c12 = v_c12,     
 s13 = v_s13, l13 = v_l13, d13 = v_d13, c13 = v_c13,     
 s14 = v_s14, l14 = v_l14, d14 = v_d14, c14 = v_c14,     
 s15 = v_s15, l15 = v_l15, d15 = v_d15, c15 = v_c15,     
 s16 = v_s16, l16 = v_l16, d16 = v_d16, c16 = v_c16,     
 s17 = v_s17, l17 = v_l17, d17 = v_d17, c17 = v_c17,     
 s18 = v_s18, l18 = v_l18, d18 = v_d18, c18 = v_c18,     
 s19 = v_s19, l19 = v_l19, d19 = v_d19, c19 = v_c19,     
 s20 = v_s20, l20 = v_l20, d20 = v_d20, c20 = v_c20     
 WHERE char_id = v_char_id;
ELSE
  INSERT INTO user_activeskill    
 (char_id,     
 s1, l1, d1, c1,     
 s2, l2, d2, c2,     
 s3, l3, d3, c3,     
 s4, l4, d4, c4,     
 s5, l5, d5, c5,     
 s6, l6, d6, c6,     
 s7, l7, d7, c7,     
 s8, l8, d8, c8,     
 s9, l9, d9, c9,     
 s10, l10, d10, c10,     
 s11, l11, d11, c11,     
 s12, l12, d12, c12,     
 s13, l13, d13, c13,     
 s14, l14, d14, c14,     
 s15, l15, d15, c15,     
 s16, l16, d16, c16,     
 s17, l17, d17, c17,     
 s18, l18, d18, c18,     
 s19, l19, d19, c19,     
 s20, l20, d20, c20)     
 VALUES     
 (v_char_id,    
 v_s1, v_l1, v_d1, v_c1,     
 v_s2, v_l2, v_d2, v_c2,     
 v_s3, v_l3, v_d3, v_c3,     
 v_s4, v_l4, v_d4, v_c4,     
 v_s5, v_l5, v_d5, v_c5,     
 v_s6, v_l6, v_d6, v_c6,     
 v_s7, v_l7, v_d7, v_c7,     
 v_s8, v_l8, v_d8, v_c8,     
 v_s9, v_l9, v_d9, v_c9,     
 v_s10, v_l10, v_d10, v_c10,     
 v_s11, v_l11, v_d11, v_c11,     
 v_s12, v_l12, v_d12, v_c12,     
 v_s13, v_l13, v_d13, v_c13,     
 v_s14, v_l14, v_d14, v_c14,     
 v_s15, v_l15, v_d15, v_c15,     
 v_s16, v_l16, v_d16, v_c16,     
 v_s17, v_l17, v_d17, v_c17,     
 v_s18, v_l18, v_d18, v_c18,     
 v_s19, v_l19, v_d19, v_c19,     
 v_s20, v_l20, v_d20, v_c20);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateCastle"(v_id integer, v_pledge_id integer, v_next_war_time integer, v_tax_rate SMALLINT)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE castle
SET pledge_id = v_pledge_id, next_war_time = v_next_war_time, tax_rate = v_tax_rate
WHERE id = v_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateCastleWar"(v_castle_id integer, v_pledge_id integer, v_status integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE castle_war
SET type = v_status
WHERE castle_id = v_castle_id AND pledge_id = v_pledge_id;
RETURN v_rowcount;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateControlTower"(v_control_level integer, v_hp integer, v_status integer, v_name VARCHAR(256))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE control_tower
SET
control_level = v_control_level,
hp = v_hp,
status = v_status
WHERE name = v_name;
IF v_rowcount <> 1 THEN
  RAISE EXCEPTION '%', 'Failed to Update Control Tower name = %s.';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateJournal"(v_id integer, v_j1 integer, v_j2 integer, v_j3 integer, v_j4 integer, v_j5 integer, v_j6 integer, v_j7 integer, v_j8 integer, v_j9 integer, v_j10 integer, v_j11 integer, v_j12 integer, v_j13 integer, v_j14 integer, v_j15 integer, v_j16 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE Quest
set 
j1 = v_j1,
j2 = v_j2,
j3 = v_j3,
j4 = v_j4,
j5 = v_j5,
j6 = v_j6,
j7 = v_j7,
j8 = v_j8,
j9 = v_j9,
j10 = v_j10,
j11 = v_j11,
j12 = v_j12,
j13 = v_j13,
j14 = v_j14,
j15 = v_j15,
j16 = v_j16
where char_id = v_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateLottoGame"(v_round_number integer, v_state integer, v_left_time integer, v_chosen_nuimber_flag integer, v_rule_number integer, v_total_count integer, v_winner1_count integer, v_winner2_count integer, v_winner3_count integer, v_winner4_count integer, v_carried_adena integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update lotto_game
set  	state = v_state,
	left_time = v_left_time,
	chosen_number_flag = v_chosen_nuimber_flag ,
	rule_number = v_rule_number ,
	total_count = v_total_count ,
	winner1_count = v_winner1_count ,
	winner2_count = v_winner2_count ,
	winner3_count = v_winner3_count ,
	winner4_count = v_winner4_count ,
	carried_adena = v_carried_adena 
where round_number = v_round_number;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateLottoGameState"(v_round_number integer, v_state integer, v_left_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update lotto_game
set  	state = v_state,
	left_time = v_left_time
where round_number = v_round_number;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateMarketPrice"(v_item_type integer, v_enchant integer, v_price integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_avg_price double precision;
  v_frequency integer;
  v_new_avg_price double precision;
BEGIN
IF EXISTS(SELECT  * FROM item_market_price WHERE item_type = v_item_type AND enchant = v_enchant) THEN
  UPDATE item_market_price
	SET 
		avg_price = ((avg_price * frequency) + v_price) / (frequency + 1),
		frequency = frequency + 1
	WHERE item_type = v_item_type AND
		enchant = v_enchant;
ELSE
  INSERT INTO item_market_price 
		(item_type, enchant, avg_price, frequency)
	VALUES 
		(v_item_type, v_enchant, v_price, 1);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateMercenary"(v_id integer, v_x integer, v_y integer, v_z integer, v_angle integer, v_hp integer, v_mp integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE mercenary
SET
x = v_x,
y = v_y,
z = v_z, 
angle = v_angle,
hp = v_hp,
mp = v_mp
WHERE id = v_id;
IF v_rowcount <> 1 THEN
  RAISE EXCEPTION '%', 'Failed to Update Mercenary id = %d.';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateMonRace"(v_race_id integer, v_winrate1 double precision, v_winrate2 double precision)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update monrace set winrate1 = v_winrate1, winrate2 = v_winrate2 where race_id = v_race_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateMonRaceInfo"(v_race_id integer, v_run1 double precision, v_run2 double precision, v_run3 double precision, v_run4 double precision, v_run5 double precision, v_run6 double precision, v_run7 double precision, v_run8 double precision, v_win1 integer, v_win2 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update monrace set run1 = v_run1, run2 = v_run2, run3 = v_run3, run4 = v_run4, run5 = v_run5, run6 = v_run6, run7 = v_run7, run8 = v_run8, win1 = v_win1, win2 = v_win2 , race_end = 1 where race_id = v_race_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateMonRaceMon"(v_runner_id integer, v_win_rate integer, v_run_count integer, v_win_count integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists ( select * from monrace_mon  where runner_id = v_runner_id ) THEN
  update monrace_mon set initial_win = v_win_rate , run_count = v_run_count, win_count = v_win_count where runner_id = v_runner_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into monrace_mon( runner_id, initial_win , run_count, win_count ) values ( v_runner_id, v_win_rate , v_run_count, v_win_count );
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
RETURN QUERY select initial_win , run_count, win_count  from monrace_mon  where runner_id = v_runner_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateNewbieCharData"(v_account_id integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_newbie 
SET char_id = v_char_id
WHERE account_id = v_account_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateNpcBossVariable"(v_npc_name varchar(50), v_i0 integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE npc_boss	
SET 
i0 = v_i0
where npc_db_name = v_npc_name;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdatePledgeInfo"(v_fieldname varchar(50), v_field_data integer, v_char_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_fieldname = 'pledge_dismiss_time' THEN
  update user_data set pledge_dismiss_time = v_field_data where char_id =  v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'pledge_ousted_time' THEN
  update user_data set pledge_ousted_time = v_field_data where char_id =  v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'pledge_withdraw_time' THEN
  update user_data set pledge_withdraw_time = v_field_data where char_id =  v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_fieldname = 'surrender_war_id' THEN
  update user_data set surrender_war_id = v_field_data where char_id =  v_char_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  RAISE EXCEPTION '%', 'lin_UpdatePledgeInfo : invalid field [%s]';
  RETURN -1;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_updateSociality"(v_char_id integer, v_sociality integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_sociality 
SET sociality = v_sociality 
WHERE char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_updateSulffrageUsed"(v_char_id integer, v_sulffrage integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_sociality 
SET used_sulffrage = v_sulffrage
WHERE char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateUserItem"(v_char_id integer, v_item_type integer, v_amount integer, v_enchant integer, v_eroded integer, v_bless integer, v_ident integer, v_wished integer, v_warehouse integer, v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_item  set char_id=v_char_id, item_type=v_item_type, amount=v_amount, enchant=v_enchant, eroded=v_eroded, bless=v_bless, ident=v_ident, wished=v_wished, warehouse=v_warehouse WHERE item_id=v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateUseTime"(v_char_id integer, v_usedtimesec integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_data SET use_time = use_time + v_usedtimesec WHERE char_id = v_char_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_UpdateWarehouseItem"(v_warehouse integer, v_amount integer, v_item_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_item SET warehouse=v_warehouse,amount=v_amount WHERE item_id=v_item_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_ViewSiegeList"(v_castle_id integer, v_type integer)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT 
	p.pledge_id, p.name 
FROM 
	pledge p  , 
	castle_war cw   
WHERE 
	p.pledge_id = cw.pledge_id 
	AND cw.castle_id = v_castle_id
	AND cw.type = v_type;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_WithdrawAlliance"(v_alliance_id integer, v_member_pledge_id integer, v_alliance_withdraw_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_result integer;
BEGIN
UPDATE pledge
SET alliance_id = 0, alliance_withdraw_time = v_alliance_withdraw_time
WHERE pledge_id = v_member_pledge_id;
IF v_error = 0 AND v_rowcount = 1 THEN
  v_result := 1;
ELSE
  v_result := 0;
END IF;
RETURN v_result;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_WithdrawPledgeMember"(v_pledge_id integer, v_member_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ret integer;
BEGIN
<<at_exit_tran>>
BEGIN
  UPDATE user_data
SET pledge_id = 0
WHERE char_id = v_member_id
AND pledge_id = v_pledge_id;
  IF v_error = 0 AND v_rowcount = 1 THEN
    v_ret := 1;
  ELSE
    v_ret := 0;
    EXIT at_exit_tran;
  END IF;
END;
IF v_ret<> 0 THEN
ELSE
  RAISE EXCEPTION ';
  rollback';
END IF;
RETURN v_ret;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_writeBbsall"(v_title varchar(50), v_contents varchar(4000), v_writer varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into bbs_all (title, contents, writer) values (v_title, v_contents, v_writer);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_writeBbsTGS"(v_title varchar(50), v_contents varchar(4000), v_writer varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into bbs_tgs (title, contents, writer) values (v_title, v_contents, v_writer);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_WriteCastleTax"(v_niscastle integer, v_tax_type integer, v_tax_rate integer, v_to_change integer, v_residence_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_niscastle = 1) THEN
  IF (v_tax_type = 2) THEN
    UPDATE castle SET tax_child_rate = v_tax_rate, tax_child_rate_to_change = v_to_change  WHERE id = v_residence_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF (v_tax_type = 1) THEN
    UPDATE castle SET tax_rate = v_tax_rate, tax_rate_to_change = v_to_change  WHERE id = v_residence_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    RAISE EXCEPTION '%', 'tax type is invalid. castle cannot save type[%d] id and castle id[%d].';
  END IF;
ELSIF (v_niscastle = 0) THEN
  IF (v_tax_type = 2) THEN
    UPDATE agit SET tax_child_rate = v_tax_rate, tax_child_rate_to_change = v_to_change  WHERE id = v_residence_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSIF (v_tax_type = 1) THEN
    UPDATE agit SET tax_rate = v_tax_rate, tax_rate_to_change = v_to_change WHERE id = v_residence_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    RAISE EXCEPTION '%', 'tax type is invalid. agit cannot save type[%d] id and agit id[%d].';
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_WriteHeroWords"(v_char_id integer, v_hero_words VARCHAR(128))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_nobless
SET words = v_hero_words
WHERE char_id = v_char_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."lin_WriteNoblessAchievement"(v_char_id integer, v_win_type integer, v_target integer, v_win_time integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO nobless_achievements
(char_id, win_type, target, win_time)
VALUES
(v_char_id, v_win_type, v_target, v_win_time);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."SP_DBCC"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_jobkind VARCHAR(20);
  v_st_time timestamp;
  v_en_time timestamp;
  v_st_size integer;
  v_end_size integer;
BEGIN
RETURN QUERY v_st_size := 0; v_end_size := 0;
RETURN QUERY v_jobkind := 'CLEANUP';
BEGIN
  RETURN QUERY v_st_time := now();
  PERFORM "lin2world"."lin_DeleteNotOwnedItem"(EXEC lin_CleanUpGhostData);
  RETURN QUERY v_en_time := now();
  INSERT "lin2audit"..dbcc_history  
		SELECT hostname,loginame,v_jobkind,v_st_time,v_en_time,(extract(epoch from (cast(v_en_time as timestamp) - cast(v_st_time as timestamp)))::bigint / 60),v_st_size,v_end_size  
		FROM master.sysprocesses 
		WHERE spid = pg_backend_pid();
END;
RETURN QUERY v_jobkind := 'CHECKDB';
BEGIN
  RETURN QUERY v_st_time := now()  
	DBCC CHECKDB('lin2world');
  RETURN QUERY v_en_time := now();
  INSERT "lin2audit"..dbcc_history  
		SELECT hostname,loginame,v_jobkind,v_st_time,v_en_time,(extract(epoch from (cast(v_en_time as timestamp) - cast(v_st_time as timestamp)))::bigint / 60),v_st_size,v_end_size  
		FROM master.sysprocesses 
		WHERE spid = pg_backend_pid();
END;
RETURN QUERY v_jobkind := 'reindex';
BEGIN
  RETURN QUERY SELECT sum(dpages)*8/1024 INTO v_st_size FROM sysindexes where id = to_regclass('user_item');
  RETURN QUERY v_st_time := now()  
	DBCC DBREINDEX('user_item','',90);
  RETURN QUERY v_en_time := now();
  RETURN QUERY SELECT sum(dpages)*8/1024 INTO v_end_size FROM sysindexes where id = to_regclass('user_item');
  INSERT "lin2audit"..dbcc_history  
		SELECT hostname,loginame,v_jobkind,v_st_time,v_en_time,(extract(epoch from (cast(v_en_time as timestamp) - cast(v_st_time as timestamp)))::bigint / 60),v_st_size,v_end_size  
		FROM master.sysprocesses 
		WHERE spid = pg_backend_pid();
END;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."sp_test"(v_strin char(30))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
v_strin := RTRIM(v_strin);
IF v_strin LIKE ' %' THEN
  RAISE NOTICE '%', 'Space [' || v_strin || ']';
  RAISE EXCEPTION '%', 'Character name has space : name = [%s]';
  return -1;
END IF;
RAISE NOTICE '%', 'No space [' || v_strin || ']';
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."spCopyXYZlocForDummy"(v_nsrc integer, v_ndest integer, v_ncount integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_i integer;
  v_xloc integer;
  v_yloc integer;
  v_zloc integer;
BEGIN
v_i := 0;
WHILE v_i < v_ncount LOOP
  SELECT xloc, yloc, zloc INTO v_xloc, v_yloc, v_zloc FROM user_data
WHERE char_name = 'dummy0' || STR(v_nsrc + v_i, 4);
  UPDATE user_data
SET xloc = v_xloc, yloc = v_yloc, zloc = v_zloc
WHERE char_name = 'dummy0' || STR(v_ndest + v_i, 4);
  v_i := v_i + 1;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."STAT_ITEM_ACC"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_last_item_type integer;
  v_sql VARCHAR(1000);
  v_i VARCHAR(10);
BEGIN
BEGIN
  TRUNCATE TABLE LIN2AUDIT..STAT_ITEM_CNT;
  TRUNCATE TABLE LIN2AUDIT..STAT_ITEM_ENT;
  TRUNCATE TABLE LIN2AUDIT..STAT_ITEM_MENT;
  TRUNCATE TABLE LIN2AUDIT..STAT_ITEM_MINCNT;
  DECLARE ITEM_TYPE_CURSOR CURSOR      
 FOR;
  RETURN QUERY SELECT  ITEM_TYPE FROM USER_ITEM ORDER BY ITEM_TYPE DESC;
  OPEN ITEM_TYPE_CURSOR;
  FETCH NEXT FROM ITEM_TYPE_CURSOR      
INTO v_last_item_type;
  WHILE null = 0 LOOP
    v_i := 1;
    WHILE (v_i < v_last_item_type) LOOP
      v_sql := 'INSERT INTO LIN2AUDIT..STAT_ITEM_CNT ';
      v_sql := v_sql || 'SELECT ' ||v_i|| ' AS ITEM_TYPE, COUNT(*) AS ''??? ???'', SUM(CAST(AMOUNT AS BIGINT))  AS ''??? ??'' ';
      v_sql := v_sql || 'FROM USER_ITEM WITH (NOLOCK) WHERE ITEM_TYPE = ' ||v_i|| '';
      EXECUTE v_sql;
      v_i := v_i + 1;
    END LOOP;
    FETCH NEXT FROM ITEM_TYPE_CURSOR      
INTO v_last_item_type;
  END LOOP;
  CLOSE ITEM_TYPE_CURSOR;
  DEALLOCATE ITEM_TYPE_CURSOR;
  INSERT INTO LIN2AUDIT..STAT_ITEM_ENT        
 SELECT ITEM_TYPE, ENCHANT , COUNT(ITEM_TYPE)  AS '??? ???', SUM(AMOUNT) AS '??? ??'        
 FROM USER_ITEM          
 WHERE ENCHANT >0        
 GROUP BY ITEM_TYPE, ENCHANT        
 ORDER BY ITEM_TYPE, ENCHANT ASC;
  INSERT INTO LIN2AUDIT..STAT_ITEM_MENT        
 SELECT T2.ITEM_TYPE, T2.ITEM_ID, UD.CHAR_NAME, T2.ME,  UD.BUILDER        
 FROM      
 (        
 SELECT UI.CHAR_ID AS CHAR_ID ,UI.ITEM_TYPE AS ITEM_TYPE, UI.ITEM_ID AS ITEM_ID, t.MAX_ENCHANT AS ME        
 FROM USER_ITEM AS UI INNER JOIN         
 (         
 SELECT ITEM_TYPE, MAX(ENCHANT) AS MAX_ENCHANT        
 FROM USER_ITEM         
 WHERE ENCHANT >0        
 GROUP BY ITEM_TYPE        
         
 ) AS T        
 on UI.ITEM_TYPE = T.ITEM_TYPE AND UI.ENCHANT = T.MAX_ENCHANT         
 ) AS T2 INNER JOIN USER_DATA AS UD        
 on T2.CHAR_ID = UD.CHAR_ID        
 WHERE UD.ACCOUNT_ID<>-1        
 ORDER BY T2.ITEM_TYPE;
  INSERT INTO LIN2AUDIT..STAT_ITEM_MINCNT        
 SELECT  ITEM_TYPE , ITEM_ID        
 FROM USER_ITEM        
 WHERE ITEM_TYPE in (SELECT ITEM_TYPE        
   FROM USER_ITEM          
   GROUP BY ITEM_TYPE        
   HAVING COUNT(ITEM_TYPE)<11)        
 ORDER BY ITEM_TYPE;
  TRUNCATE TABLE LIN2AUDIT..STAT_ACC_RACE;
  TRUNCATE TABLE LIN2AUDIT..STAT_ACC_CLASS;
  TRUNCATE TABLE LIN2AUDIT..STAT_ACC_LEV;
  TRUNCATE TABLE LIN2AUDIT..STAT_ACC_MLEV;
  INSERT INTO LIN2AUDIT..STAT_ACC_RACE        
 SELECT RACE,COUNT(RACE) FROM USER_DATA  WHERE BUILDER=0 AND ACCOUNT_ID > 0 GROUP BY RACE ORDER BY RACE;
  INSERT INTO LIN2AUDIT..STAT_ACC_CLASS        
 SELECT CLASS,COUNT(CLASS) FROM USER_DATA  WHERE BUILDER=0 AND ACCOUNT_ID > 0 GROUP BY CLASS ORDER BY CLASS;
  INSERT INTO LIN2AUDIT..STAT_ACC_LEV        
 SELECT LEV,COUNT(LEV) FROM USER_DATA  WHERE BUILDER=0 AND ACCOUNT_ID > 0 GROUP BY LEV ORDER BY LEV;
  INSERT INTO LIN2AUDIT..STAT_ACC_MLEV        
 SELECT ACCOUNT_NAME, CHAR_NAME, LEV, RACE, CLASS        
 FROM USER_DATA       
 WHERE LEV>=76 AND BUILDER=0 AND ACCOUNT_ID > 0    
 ORDER BY LEV DESC;
END;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."table_info"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_id integer;
  v_type character(2);
  v_pages integer;
  v_dbname name;
  v_dbsize dec(15,0);
  v_bytesperpage dec(15,0);
  v_pagespermb dec(15,0);
BEGIN
create table tmp_spt_space    
(    
 objid  int null,    
 rows  int null,    
 reserved dec(15) null,    
 data  dec(15) null,    
 indexp  dec(15) null,    
 unused  dec(15) null    
);
declare c_tables cursor for;
RETURN QUERY select id    
from sysobjects    
where xtype = 'U';
open c_tables;
fetch next from c_tables    
into v_id;
WHILE null = 0 LOOP
  insert into tmp_spt_space (objid, reserved)    
  select objid = v_id, sum(reserved)    
   from sysindexes    
    where indid in (0, 1, 255)    
     and id = v_id    
    
 SELECT sum(dpages) INTO v_pages FROM sysindexes    
    where indid < 2    
     and id = v_id    
 v_pages := v_pages + coalesce(sum(used), 0)    
  from sysindexes    
   where indid = 255    
    and id = v_id;
  update tmp_spt_space    
  set data = v_pages    
 where objid = v_id;
  update tmp_spt_space    
  set indexp = (select sum(used)    
    from sysindexes    
    where indid in (0, 1, 255)    
    and id = v_id)    
       - data    
  where objid = v_id;
  update tmp_spt_space    
  set unused = reserved    
    - (select sum(used)    
     from sysindexes    
      where indid in (0, 1, 255)    
      and id = v_id)    
  where objid = v_id;
  update tmp_spt_space    
  set rows = i.rows    
   from sysindexes i    
    where i.indid < 2    
    and i.id = v_id    
    and objid = v_id;
  fetch next from c_tables    
 into v_id;
END LOOP;
RETURN QUERY select  TableName = (select left(name,60) from sysobjects where id = objid),    
 Rows = cast(rows as char(11)),    
 ReservedKB = ltrim(str(reserved * d.low / 1024.,15,0)),    
 DataKB = ltrim(str(data * d.low / 1024.,15,0)),    
 IndexSizeKB = ltrim(str(indexp * d.low / 1024.,15,0)),    
 UnusedKB = ltrim(str(unused * d.low / 1024.,15,0))    
      
from  tmp_spt_space, master.spt_values d    
where  d.number = 1    
and  d.type = 'E'    
order by tablename;
drop table tmp_spt_space;
close c_tables;
deallocate c_tables;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2world"."TranLogBackup"(v_dbname varchar(20))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DECLARE 
		v_query varchar(1000),
		v_cur_hour tinyint,
		v_del_hour tinyint,
		v_cur_device varchar(50),
		v_del_device varchar(50),
		v_description varchar(48),
		v_physical_name  varchar(64);
v_cur_hour := extract(hour from now())::integer;
v_del_hour := datepart( hour,(now() + ((-24) || ' hour')::interval));
IF v_cur_hour = 6 --full backup ?? ?? THEN
  RETURN 0;
END IF;
v_cur_device := null || '_' || v_dbname || '_tlog_' || CONVERT(char(8),now(),112) || '_';
v_del_device := null || '_' || v_dbname || '_tlog_' || CONVERT(char(8),(now() + ((-24) || ' hour')::interval),112) || '_';
v_description := 'Log Hourly Backup , ' || v_dbname  || '  ' || CONVERT(CHAR(16),now(),20);
IF v_cur_hour < 10 THEN
  v_cur_device := v_cur_device || '0' || cast(v_cur_hour as char(1));
ELSE
  v_cur_device := v_cur_device + cast(v_cur_hour as char(2));
END IF;
IF v_del_hour < 10 THEN
  v_del_device := v_del_device || '0' || cast(v_del_hour as char(1));
ELSE
  v_del_device := v_del_device + cast(v_del_hour as char(2));
END IF;
v_physical_name := 'D:\MSSQL\BACKUP\' || v_cur_device || '.tbak';
RAISE NOTICE '%', 'cur_device : ' || v_cur_device;
RAISE NOTICE '%', 'del_device : ' || v_del_device;
RAISE NOTICE '%', 'physical_name : ' || v_physical_name;
IF ( select count(*) from master.sysdevices where name = rtrim(v_del_device) ) = 1 THEN
  PERFORM "lin2world"."sp_dropdevice"(v_del_device, 'delfile');
END IF;
IF ( select count(*) from master.sysdevices where name = rtrim(v_cur_device) ) = 0 THEN
  PERFORM "lin2world"."sp_addumpdevice"('disk', v_cur_device, v_physical_name);
END IF;
v_query := 'BACKUP LOG ' || v_dbname || ' TO ' || v_cur_device;
RAISE NOTICE '%', v_query;
EXECUTE v_query;
  RETURN 0;
END;
$PROC$;
