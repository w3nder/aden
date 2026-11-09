-- lin2comm: 65 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2comm"."lin_DelArticlesInItemMarket"()
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  board_cursor CURSOR FOR select bid from board_list  where board_classid = 5;
  v_limit_date varchar(20);
  v_bid integer;
  v_sql varchar(4000);
BEGIN
v_limit_date := left(to_char((now() + ((-2) || ' week')::interval), 'YYYY-MM-DD HH24:MI:SS'), 10) || ' 00:00:00';
OPEN board_cursor;
FETCH board_cursor into v_bid;
WHILE (CASE WHEN FOUND THEN 0 ELSE -1 END) = 0 LOOP
  v_sql := 'delete from board_' || cast(v_bid as varchar) || ' where post_date < ''' || v_limit_date || '''';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'update board_list' || ' set articles = (select count(*) from board_' || cast(v_bid as varchar) || ' (nolock))' || ' where bid = ' || cast(v_bid as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  FETCH board_cursor into v_bid;
END LOOP;
close board_cursor;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MoveCharacter"(v_player_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_pledge_id integer;
  v_ruler_id integer;
  v_now_war_id integer;
  v_challenger integer;
  v_challengee integer;
BEGIN
SELECT pledge_id INTO v_pledge_id FROM user_data WHERE char_id = v_player_id;
IF v_pledge_id <> 0 THEN
  SELECT ruler_id, now_war_id INTO v_ruler_id, v_now_war_id FROM pledge WHERE pledge_id = v_pledge_id;
  IF v_ruler_id = v_player_id THEN -- ???? ?? ?? ??
    IF v_now_war_id <> 0 THEN -- ?? ?? ??? ?? ?? ??
      SELECT challenger, challengee INTO v_challenger, v_challengee FROM pledge_war WHERE id = v_now_war_id;
      UPDATE pledge SET now_war_id = 0 WHERE pledge_id IN (v_challenger, v_challengee);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      DELETE FROM pledge_war WHERE id = v_now_war_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    UPDATE user_data SET pledge_id = 0 , nickname = null WHERE pledge_id = v_pledge_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
  UPDATE user_data SET pledge_id = 0 , nickname = null WHERE char_id = v_player_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."TranLogBackup"(v_dbname varchar(20))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_query varchar(1000);
  v_cur_hour smallint;
  v_del_hour smallint;
  v_cur_device varchar(50);
  v_del_device varchar(50);
  v_description varchar(48);
  v_physical_name varchar(64);
BEGIN
v_cur_hour := extract(hour from now())::integer;
v_del_hour := extract(hour from (now() + ((-24) || ' hour')::interval))::integer;
IF v_cur_hour =6 THEN
  RETURN 0;
END IF;
v_cur_device := v_dbname || '_tlog_' || to_char(now(), 'YYYYMMDD') || '_';
v_del_device := v_dbname || '_tlog_' || to_char((now() + ((-24) || ' hour')::interval), 'YYYYMMDD') || '_';
v_description := 'Log Hourly Backup , ' || v_dbname  || '  ' || to_char(now(), 'YYYY-MM-DD HH24:MI:SS');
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
v_physical_name := 'E:\MSSQL\BACKUP\' || v_cur_device || '.tbak';
RAISE NOTICE '%', 'cur_device : ' || v_cur_device;
RAISE NOTICE '%', 'del_device : ' || v_del_device;
RAISE NOTICE '%', 'physical_name : ' || v_physical_name;
IF ( select count(*) from master.sysdevices where name = rtrim(v_del_device) ) = 1 THEN
  PERFORM "lin2comm"."sp_dropdevice"(v_del_device, 'delfile');
END IF;
IF ( select count(*) from master.sysdevices where name = rtrim(v_cur_device) ) = 0 THEN
  PERFORM "lin2comm"."sp_addumpdevice"('disk', v_cur_device, v_physical_name);
END IF;
v_query := 'BACKUP LOG ' || v_dbname || ' TO ' || v_cur_device;
RAISE NOTICE '%', v_query;
EXECUTE v_query;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_AddAccountList"(v_sid varchar(20), v_world_id integer, v_account_id integer, v_account_name varchar(50), v_char_id integer, v_char_name varchar(50), v_pledge_id integer, v_lev smallint)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into temp_account_list ( sid, world_id, account_id, account_name, char_id, char_name, pledge_id, lev )
values
( v_sid, v_world_id, v_account_id, v_account_name, v_char_id, v_char_name, v_pledge_id, v_lev );
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_AddAnnounce"(v_board_id integer, v_title varchar(128), v_content varchar(3000))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into board_announce ( board_id, title, content )
values
( v_board_id, v_title, v_content   );
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_AddFavorite"(v_char_id integer, v_world_id integer, v_fav_name varchar(50), v_url_string varchar(50), v_arg1 integer, v_arg2 integer, v_arg3 integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into board_favorite( char_id, world_id, fav_name, url_string, arg1, arg2, arg3)
values
(v_char_id, v_world_id, v_fav_name, v_url_string, v_arg1, v_arg2, v_arg3);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_CheckReservedCharName"(v_char_name varchar(50))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT account_id FROM user_name_reserved  WHERE char_name = v_char_name;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_CreateMemo"(v_world_id integer, v_char_id integer, v_char_name varchar(64), v_account_id integer, v_account_name varchar(64), v_memo_title varchar(128), v_memo_text varchar(4000))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_memo_count integer;
BEGIN
v_memo_count := 0;
SELECT count(account_id ) INTO v_memo_count from "lin2comm".user_memo  where account_id = v_account_id and deleted = 0;
IF ( v_memo_count > 100 ) THEN
  RETURN QUERY select -1;
ELSE
  insert into user_memo ( world_id, char_id, char_name , account_id, account_name, memo_title, memo_text )
	values 
	( v_world_id, v_char_id, v_char_name, v_account_id, v_account_name, v_memo_title, v_memo_text );
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY select lastval();
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_DelArticle"(v_board_id integer, v_bid integer, v_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_str_bid varchar(12);
  v_str_boardid varchar(12);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'board_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name= v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_str_bid := cast(v_bid as varchar);
    v_str_boardid := cast(v_board_id as varchar);
    IF (v_option =  0 ) THEN
      v_sql := ' update dbo.' || v_table_name || ' set status = 0 where bid = ' || v_str_bid || ' and status = 1 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_sql := 'update dbo.board_list set articles = articles + 1 where bid = ' || v_str_boardid;
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    IF (v_option =  1 ) THEN
      v_sql := 'update dbo.board_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' || v_str_boardid || ' and exists (select * from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 0 and datediff( d, post_date , getdate() ) = 0) ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_sql := ' update dbo.' || v_table_name || ' set status = 1 where bid = ' || v_str_bid || ' and status = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.board_list set articles = articles - 1 where bid = ' || v_str_boardid;
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      END IF;
    END IF;
    IF (v_option = 2) THEN
      v_sql := ' select * from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 0 and datediff( d, post_date , getdate() ) = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.board_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' || v_str_boardid;
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      END IF;
      v_sql := ' delete from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.board_list set articles = articles - 1 where articles > 0 and bid = ' || v_str_boardid;
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      ELSE
        v_sql := ' delete from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 1 ';
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      END IF;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_DelBoard"(v_board_id integer, v_delete_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
  v_bid integer;
BEGIN
IF v_delete_option = 0 THEN
  update board_list set deleted = 0 where bid = v_board_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_delete_option = 1 THEN
  update board_list set deleted = 1 where bid = v_board_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_delete_option = 2 THEN
  DELETE FROM board_list where bid = v_board_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'drop table board_' || cast(v_board_id  as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'drop table comment_' || cast(v_board_id  as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_DelComment"(v_board_id integer, v_comment_id integer, v_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_str_commentid varchar(12);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'comment_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name= v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_str_commentid := cast(v_comment_id as varchar);
    IF (v_option =  3 ) THEN
      v_sql := ' declare @bid int' || ' select @bid = bid from dbo.' || v_table_name || ' where comment_id = ' || v_str_commentid
		|| ' update dbo.board_' || cast(v_board_id as varchar) || ' set comment_cnt = comment_cnt - 1 where bid = @bid and comment_cnt > 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_sql := ' delete from dbo.' || v_table_name || ' where comment_id = ' || v_str_commentid;
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_DelFavorite"(v_fav_id integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from board_favorite where fav_id = v_fav_id and world_id = v_world_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_Delete"(v_board_id integer, v_bid integer, v_comment_id integer, v_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_str_bid varchar(12);
BEGIN
v_table_name := 'board_' || cast(v_board_id as varchar);
IF ( not exists ( select * from sysobjects  where name= v_table_name ) ) THEN
  RETURN 0;
END IF;
IF v_option = 0 or v_option = 1 or v_option = 2 THEN
  PERFORM "lin2comm"."lin_DelArticle"(v_board_id, v_bid, v_option);
ELSIF v_option = 3 THEN
  PERFORM "lin2comm"."lin_DelComment"(v_board_id, v_comment_id, v_option);
END IF;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_DeleteMemo"(v_memo_id integer, v_delete integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_delete = 1 THEN
  update user_memo set deleted = 1 where memo_id = v_memo_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  update user_memo set deleted = 0 where memo_id = v_memo_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetAnnounce"(v_announce_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select R2. name, R1.board_id, R1.n_date, R1.title, R1.content from
(
select board_id, n_date=(extract(epoch from (cast(post_date as timestamp) - cast("1970/1/1 0:0:0" as timestamp)))::bigint / 1) , title, content from board_announce 
where announce_id = v_announce_id
) as R1
left join
(
select * from board_list 
) as R2
on R1.board_id = R2.bid;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetAnnounceList"(v_board_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT announce_id, (extract(epoch from (cast(post_date as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1) , title  from board_announce 
where board_id = v_board_id and deleted = 0
order by post_date desc LIMIT 4;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetArticleList"(v_board_id integer, v_page integer, v_nlist integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_str_board_id varchar(12);
  v_str_page varchar(12);
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_top integer;
  v_loc_id integer;
BEGIN
v_str_board_id := cast(v_board_id as varchar);
IF v_page < 1 THEN
  v_page := 1;
END IF;
v_str_page := cast(v_page as varchar);
v_table_name := 'board_' || v_str_board_id;
IF v_nlist = 0 THEN
  SELECT page_size * v_page INTO v_top from board_list  where bid = v_board_id;
ELSE
  v_top := v_nlist * v_page;
END IF;
IF v_top < 1 THEN
  RETURN 0;
END IF;
IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
  RETURN 0;
END IF;
v_sql := ' select top  ' || cast(v_top as varchar)  || ' root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff(ss,''1970/01/01 00:00'',post_date) , datediff(ss,''1970/01/01 00:00'',modify_date) , read_count, status, comment_cnt, keyword  , 0 ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where status = 0 and root_bid > 0 order by root_bid desc, thread_order asc ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardl2off"(v_bid integer, v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select char_id, permission  from board_rest  where bid = v_bid and world_id = v_world_id order by char_id asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardID"(v_world_id integer, v_class_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select bid, name, description, type, check_per, permission, world_id, articles, page_size, deleted, parent_bid, l2off, keyword_type, board_classid, board_nouse
from board_list 
where world_id = v_world_id and board_classid = v_class_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardList"(v_parent_node_id integer, v_world_id integer, v_location integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_parent_node_id > 0 THEN
  RETURN QUERY select parent_bid, bid, l2off, location, pledge_id , dtcreate=(extract(epoch from (cast(create_date as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1), name, description, type, permission, articles, page_size, new_articles  from board_list  
	where deleted = 0 and parent_bid = v_parent_node_id
	order by type asc, name asc;
ELSE
  RETURN QUERY select parent_bid, bid, l2off, location, pledge_id , dtcreate=(extract(epoch from (cast(create_date as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1), name, description, type, permission, articles, page_size, new_articles  from board_list  
	where deleted = 0 and parent_bid = 0 and world_id in (  v_world_id , 0 )
	order by type asc, name asc;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardPage"(v_board_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select page_size,  articles, name  from board_list  where bid = v_board_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardPermission"(v_char_id integer, v_bid integer, v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select permission  from board_rest  where bid = v_bid and world_id = v_world_id and char_id = v_char_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardRights"(v_char_id integer, v_pledge_id integer, v_bid integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_check_per integer;
  v_rights integer;
  v_page_size integer;
  v_articles integer;
  v_cname varchar(50);
  v_permission integer;
BEGIN
v_rights := 0;
v_page_size := 0;
v_articles := 0;
v_cname := '';
v_permission := 0;
SELECT check_per, page_size, articles, name, permission INTO v_check_per, v_page_size, v_articles, v_cname, v_permission from board_list  where bid = v_bid;
IF ( v_check_per  = 1 ) THEN
  SELECT permission INTO v_rights from board_rest  
	where char_id = v_char_id and bid = v_bid and world_id = v_world_id;
ELSIF ( v_check_per = 2) THEN
  IF ( v_char_id > 0 ) THEN
    SELECT permission INTO v_rights from board_rest  where char_id = v_char_id and bid = v_bid and world_id = v_world_id;
  END IF;
  IF ( v_rights = 0) THEN
    SELECT permission INTO v_rights from board_rest   where pledge_id = v_pledge_id and bid = v_bid and world_id = v_world_id;
  END IF;
END IF;
IF (v_rights > 0 ) THEN
  PERFORM v_page_size, v_articles, v_cname, v_rights;
ELSE
  PERFORM v_page_size, v_articles, v_cname, v_permission;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetBoardTree"(v_board_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select parent_bid, bid, name, description, type, permission from board_list  where bid = v_board_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetFavorite"(v_char_id integer, v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select R1.*, R2.name, R2.description from
(
	SELECT char_id, dtcreate=(extract(epoch from (cast(make_date as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1), fav_id, fav_name, url_string, arg1, arg2, arg3, arg4, arg5, arg6 
	from board_favorite  
	where char_id = v_char_id and world_id = v_world_id
	order by make_date desc LIMIT 10) as R1
left join
( select * from board_list  ) as R2
on R1.arg1 = R2.bid;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetKeyword"(v_bid integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_keyword_type integer;
BEGIN
SELECT keyword_type INTO v_keyword_type from board_list  where bid = v_bid;
RETURN QUERY select field_key from board_keyword 
where field_type = v_keyword_type
order by field_order asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetKeywordArticleList"(v_board_id integer, v_page integer, v_keyword varchar(64), v_nlist integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_str_board_id varchar(12);
  v_str_page varchar(12);
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_top integer;
  v_loc_id integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    IF v_page < 1 THEN
      v_page := 1;
    END IF;
    v_str_page := cast(v_page as varchar);
    v_table_name := 'board_' || v_str_board_id;
    IF v_nlist = 0 THEN
      SELECT page_size * v_page INTO v_top from board_list  where bid = v_board_id;
    ELSE
      v_top := v_nlist * v_page;
    END IF;
    IF v_top < 1 THEN
      RETURN 0;
    END IF;
    v_sql := ' declare @ret int' || ' declare @page_size int' || ' select @ret = count(*) from dbo.sysobjects (nolock) where name = ''' || v_table_name || ''' ' || ' if @ret < 1 return ' || ' ' 	-- get page_size
	|| ' select @page_size = page_size from board_list (nolock) where bid = ' || v_str_board_id
	|| ' ' 	-- get list
	|| ' select top  ' || cast(v_top as varchar)  || ' root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ) , datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword  , 0 ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where status = 0 and root_bid > 0  and keyword = ''' || v_keyword || ''' order by root_bid desc, thread_order asc ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetLocation"(v_loc_id integer, v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_newloc integer;
BEGIN
IF ( v_loc_id < 0 ) THEN
  v_newloc := v_loc_id * -1;
  RETURN QUERY SELECT bid from board_list  where location = v_newloc	 and world_id = v_world_id LIMIT 1;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetMemo"(v_memo_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select world_id, (extract(epoch from (cast(insert_time as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1) , char_id, char_name, account_id, account_name, memo_title , memo_text
from user_memo 
where memo_id = v_memo_id and deleted = 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetMemoList"(v_account_id integer, v_strsearch varchar(128))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_memo_count integer;
BEGIN
v_memo_count := 0;
IF ( length(v_strsearch ) > 0 ) THEN
  SELECT count(*) INTO v_memo_count from user_memo  where account_id = v_account_id and deleted = 0 and lower(memo_title) COLLATE "C" LIKE lower('%' || v_strsearch || '%');
  RETURN QUERY select memo_id, world_id, (extract(epoch from (cast(insert_time as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1) , char_id, char_name, account_id, account_name, memo_title , v_memo_count
	from user_memo 
	where account_id = v_account_id and deleted = 0 and lower(memo_title) COLLATE "C" LIKE lower('%' || v_strsearch || '%') 
	order by insert_time desc;
ELSE
  SELECT count(*) INTO v_memo_count from user_memo  where account_id = v_account_id and deleted = 0;
  RETURN QUERY select memo_id, world_id, (extract(epoch from (cast(insert_time as timestamp) - cast('1970/1/1 0:0:0' as timestamp)))::bigint / 1) , char_id, char_name, account_id, account_name, memo_title , v_memo_count
	from user_memo 
	where account_id = v_account_id and deleted = 0
	order by insert_time desc;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_GetWorldNames"()
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select world_id, world_name from board_worldname  order by world_id asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_InitNewArticles"()
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update board_list set new_articles = 0;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_LoadBoardID"()
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select bid from board_list;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MakeBoard"(v_parent_bid integer, v_name varchar(50), v_description varchar(200), v_type integer, v_l2off varchar(50), v_permission integer, v_world_id smallint, v_keyword integer, v_location integer, v_classid integer, v_pledge_id integer DEFAULT 0, v_page_size smallint DEFAULT 13)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_return integer;
  v_sql varchar(1024);
  v_table_name varchar(64);
  v_board_id integer;
  v_node_id integer;
  v_identity varchar(12);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_return := 0;
    BEGIN
      insert into board_list ( name, description, type, l2off, parent_bid , permission, pledge_id, world_id, page_size , location , keyword_type , board_classid )
values ( v_name, v_description, v_type, v_l2off, v_parent_bid, v_permission, v_pledge_id, v_world_id, v_page_size , v_location , v_keyword , v_classid );
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    v_board_id := lastval();
    v_identity := cast(v_board_id as varchar);
    v_table_name := 'board_' || v_identity;
    v_sql := ' CREATE TABLE "' || v_table_name || '" ( ' ||'	"root_bid" integer NOT NULL , ' ||'	"thread_order" smallint NOT NULL , ' ||'	"bid" integer GENERATED BY DEFAULT AS IDENTITY NOT NULL , ' ||'	"step" smallint NULL , ' ||'	"parent_bid" integer NOT NULL , ' ||'	"char_id" integer NULL , ' ||'	"char_name" varchar (50) , ' ||'	"account_id" integer NULL , ' ||'	"account_name" varchar (50) , ' ||'	"world_id" smallint NULL , ' ||'	"title" varchar (128) , ' ||'	"content" varchar (3000) , ' ||'	"post_date" timestamp NULL , ' ||'	"modify_date" timestamp NULL , ' ||'	"read_count" integer NULL , ' ||'	"status" integer NULL,  ' ||'	"ip" varchar (20),  ' ||'	"comment_cnt" smallint NULL , ' ||'	"keyword" varchar (20)  ' ||')  ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' ALTER TABLE "' || v_table_name || '"  ADD  ' ||'	CONSTRAINT "DF_' || v_table_name || '_root_bid" DEFAULT (0) FOR "root_bid", ' ||'	CONSTRAINT "DF_' || v_table_name || '_thread_order" DEFAULT (0) FOR "thread_order", ' ||'	CONSTRAINT "DF_' || v_table_name || '_parent_bid" DEFAULT (0) FOR "parent_bid",' ||'	CONSTRAINT "DF_' || v_table_name || '_step" DEFAULT (0) FOR "step",' ||'	CONSTRAINT "DF_' || v_table_name || '_world_id" DEFAULT (1) FOR "world_id",' ||'	CONSTRAINT "DF_' || v_table_name || '_post_date" DEFAULT (getdate()) FOR "post_date",' ||'	CONSTRAINT "DF_' || v_table_name || '_read_count" DEFAULT (0) FOR "read_count", ' ||'	CONSTRAINT "DF_' || v_table_name || '_status" DEFAULT (0) FOR "status", ' ||'	CONSTRAINT "DF_' || v_table_name || '_comment_cnt" DEFAULT (0) FOR "comment_cnt" ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' CREATE   INDEX "IX_' || v_table_name || '_1" ON "' || v_table_name || '"("root_bid" DESC , "thread_order " )    ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' CREATE  INDEX "IX_' || v_table_name || '" ON "' || v_table_name || '"("bid" DESC )    ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_table_name := 'comment_' || v_identity;
    v_sql := ' CREATE TABLE "' || v_table_name || '" ( ' ||'	"comment_id" integer GENERATED BY DEFAULT AS IDENTITY NOT NULL , ' ||'	"bid" integer NULL , ' ||'	"comment_date" timestamp NULL , ' ||'	"char_id" integer NULL , ' ||'	"char_name" varchar (50) , ' ||'	"account_id" integer NULL , ' ||'	"account_name" varchar (50) , ' ||'	"world_id" smallint NULL , ' ||'	"comment" varchar (128) , ' ||'	"status" integer NULL  ' ||')  ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' ALTER TABLE "' || v_table_name || '"  ADD ' ||'	CONSTRAINT "DF_' || v_table_name || '_comment_date" DEFAULT (getdate()) FOR "comment_date", ' ||'	CONSTRAINT "DF_' || v_table_name || '_world_id" DEFAULT (1) FOR "world_id", ' ||'	CONSTRAINT "DF_' || v_table_name || '_status" DEFAULT (0) FOR "status" ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' CREATE  INDEX "IX_' || v_table_name || '" ON "' || v_table_name || '"("bid" DESC )    ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' CREATE   INDEX "IX_' || v_table_name || '_1" ON "' || v_table_name || '"("comment_id" DESC )    ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_return := 1;
    RETURN v_return;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_return := 0;
    RETURN v_return;
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MakeCharacterCheck"(v_world_id integer, v_charactername varchar(50))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_world_id = 1 or v_world_id = 2 THEN
  INSERT INTO world_1 values (v_world_id, v_charactername);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 3 or v_world_id = 4 THEN
  INSERT INTO world_2 values (v_world_id, v_charactername);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 5 or v_world_id = 6 THEN
  INSERT INTO world_3 values (v_world_id, v_charactername);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MakeCharacterCheckDelete"(v_world_id integer, v_charactername varchar(50))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_world_id = 1 or v_world_id = 2 THEN
  DELETE FROM world_1 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 3 or v_world_id = 4 THEN
  DELETE FROM world_2 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 5 or v_world_id = 6 THEN
  DELETE FROM world_3 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 7 or v_world_id = 8 THEN
  DELETE FROM world_4 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 9 or v_world_id = 10 THEN
  DELETE FROM world_5 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 11 or v_world_id = 12 THEN
  DELETE FROM world_6 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 13 or v_world_id = 14 THEN
  DELETE FROM world_7 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 15 or v_world_id = 16 THEN
  DELETE FROM world_8 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 17 or v_world_id = 18 THEN
  DELETE FROM world_9 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSIF v_world_id = 19 or v_world_id = 20 THEN
  DELETE FROM world_10 where char_name= v_charactername;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_ModArticle"(v_board_id integer, v_bid integer, v_title varchar(128), v_content varchar(3000), v_keyword varchar(20) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(4000);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'board_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_sql := ' update ' || v_table_name || ' set keyword = N''' || v_keyword || ''' ,  title =  N''' || v_title || ''' , content = N''' || v_content || ''' , modify_date = getdate()  where bid = ' || cast(v_bid as varchar);
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_ModBoard"(v_bid integer, v_parent_bid integer, v_name varchar(50), v_description varchar(200), v_l2off varchar(50), v_type integer, v_permission integer, v_location integer, v_pledge_id integer, v_world_id smallint, v_page_size smallint, v_keyword_type integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_boardcount integer;
BEGIN
SELECT count(*) INTO v_boardcount from board_list  where bid = v_bid;
IF v_boardcount = 1 THEN
  update board_list set parent_bid = v_parent_bid, l2off= v_l2off, location=v_location, name = v_name, description = v_description, type = v_type, permission=v_permission, pledge_id = v_pledge_id, world_id = v_world_id, page_size=v_page_size , keyword_type = v_keyword_type where bid = v_bid;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MoveCharClear"(v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  move_cursor CURSOR FOR SELECT old_char_id, old_char_name
FROM req_charmove 
WHERE old_world_id = v_world_id;
  v_old_char_id integer;
  v_old_char_name varchar(50);
BEGIN
update user_data set account_id = -3
where char_id in ( select old_char_id from req_charmove  where old_world_id = v_world_id );
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
OPEN move_cursor;
FETCH move_cursor  
INTO v_old_char_id, v_old_char_name;
WHILE (CASE WHEN FOUND THEN 0 ELSE -1 END) = 0 LOOP
  RETURN QUERY select v_old_char_id, v_old_char_name;
  PERFORM "lin2comm"."lin_MoveCharacter"(v_old_char_id);
  FETCH move_cursor 
	INTO v_old_char_id, v_old_char_name;
END LOOP;
close move_cursor;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MoveCharCopyChar"(v_world_id varchar(5))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_conn_str varchar(256);
BEGIN
v_conn_str := '127.0.0.1' || v_world_id || ''';''sa'';''l2off';
v_sql := ' insert into req_charmove ( old_char_name, old_char_id, account_name, account_id,  old_world_id, new_world_id, new_char_name ) select R1.char_name, char_id, account_name, account_id, ' || v_world_id || ' , 100, R1.char_name + ''-' || v_world_id || '''   from ( select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', '' select char_id, char_name, account_id, account_name from lin2world.dbo.user_data (nolock)  '' ) )  as R1 ' || ' left join ( select * from req_char (nolock) where server_id = ' || v_world_id || ' ) as R2 ' || ' on R1.char_name = R2.char_name ' || ' where server_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MoveCharCopyPledge"(v_world_id varchar(5))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_conn_str varchar(256);
BEGIN
v_conn_str := '127.0.0.1' || v_world_id || ''';''sa'';''l2off';
v_sql := ' insert into req_charmove ( old_char_name, old_char_id, account_name, account_id,  old_world_id, new_world_id, new_char_name ) select R1.char_name, char_id, account_name, account_id, ' || v_world_id || ' , 100, R1.char_name + ''-' || v_world_id || '''   from ( select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', '' select pledge_id, char_id, char_name, account_id, account_name from lin2world.dbo.user_data (nolock) where account_id > 0  '' ) )  as R1 ' || ' left join ( select * from req_pledge (nolock) where server_id = ' || v_world_id || ' ) as R2 ' || ' on R1.pledge_id = R2.pledge_id ' || ' where server_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MoveCharPlg"(v_world_id varchar(5))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_conn_str varchar(256);
BEGIN
v_conn_str := '127.0.0.1' || v_world_id || ''';''sa'';''l2off';
v_sql := ' insert into pledge ( old_world_id, old_pledge_id,  old_ruler_id, ruler_id, name, alliance_id, challenge_time, root_name_value, now_war_id, oust_time, skill_level, castle_id, agit_id, rank, name_value, status, private_flag, crest_id, is_guilty, dismiss_reserved_time, alliance_ousted_time, alliance_withdraw_time, alliance_dismiss_time )  ' || ' select ' || v_world_id || '  , R1.pledge_id, ruler_id, 0, name + ''-' || v_world_id || ''' , 0, 0, 0, 0 ,0 ,skill_level , 0, 0, 0, name_value, 0, 0, 0, 0, 0, 0, 0, 0  from ( select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', '' select * from lin2world.dbo.pledge (nolock)  '' ) )  as R1 ' || ' left join ( select * from req_pledge (nolock) where server_id = ' || v_world_id || ' ) as R2 ' || ' on R1.pledge_id = R2.pledge_id ' || ' where server_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_MoveCharSvr"(v_old_world_id integer, v_new_world_id integer, v_conn_str varchar(100))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := ' insert into user_data ( ' || ' char_name, pledge_id, account_name, account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' || ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, ST_underware, ST_right_ear, ST_left_ear, ' || ' ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest,  ' || ' ST_feet, ST_back, ST_both_hand, ST_legs, create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' || ' quest_memo, face_index, hair_color_index,  hair_shape_index, use_time, drop_exp,  ' || ' surrender_war_id, pledge_withdraw_time, pledge_ousted_time, pledge_leave_status, pledge_leave_time, ' || ' pledge_dismiss_time , old_pledge_id, old_char_id ' || ' ) ' || ' select R2.new_char_name, 0, account_name, R1.account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' || ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, 0, 0, 0, ' || ' 0, 0, 0, 0, 0, 0, 0, 0,  ' || ' 0, 0, 0, 0,  create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' || ' quest_memo, face_index, hair_color_index, hair_shape_index, use_time, drop_exp,  ' || ' 0, 0, 0, 0, 0, ' || '  0 , pledge_id, char_id ' || ' from ' || ' ( ' || ' select pledge_id, char_id, account_name, account_id, builder, gender, race, class, world, xloc, yloc, zloc,  ' || ' IsInVehicle, HP, MP, SP, Exp, Lev, align, PK, PKpardon, Duel, ST_underware, ST_right_ear, ST_left_ear, ' || ' ST_neck, ST_right_finger, ST_left_finger, ST_head, ST_right_hand, ST_left_hand, ST_gloves, ST_chest,  ' || ' ST_feet, ST_back, ST_both_hand, ST_legs,  create_date, login, logout, quest_flag, power_flag, max_hp, max_mp, ' || ' quest_memo, face_index, hair_color_index, hair_shape_index, use_time, drop_exp,  ' || ' surrender_war_id, pledge_withdraw_time, pledge_ousted_time, pledge_leave_status, pledge_leave_time, ' || ' pledge_dismiss_time ' || ' from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_data (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' || cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_name, account_id, old_char_id from req_charmove (nolock) where old_world_id = ' || cast(v_old_world_id as varchar) || ' and new_world_id = ' || cast(v_new_world_id  as varchar) || ' )  ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ';
RETURN v_sql;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' update r ' || ' set r.new_char_id = u.char_id ' || ' from req_charmove as r  inner join user_data as u ' || ' on r.new_char_name = u.char_name ' || ' where r.old_world_id = ' ||  cast(v_old_world_id as VARCHAR)  || ' and r.new_world_id = ' || cast(v_new_world_id as varchar)   || '  and u.account_id > 0  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' update r ' || ' set r.pledge_id = u.pledge_id ' || ' from user_data as r  inner join pledge as u ' || ' on r.old_pledge_id = u.old_pledge_id ' || ' where r.char_name like ''%-' ||  cast(v_old_world_id as VARCHAR)  || '''  and u.pledge_id is not null  ';
RETURN v_sql;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' update r ' || ' set r.ruler_id = u.char_id' || ' from pledge as r  inner join user_data as u ' || ' on r.old_ruler_id = u.old_char_id ' || ' where r.old_world_id = ' ||  cast(v_old_world_id as VARCHAR)  || '  and u.char_id is not null  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into user_item (char_id, item_type, amount, enchant, eroded, bless,  ident, wished, warehouse, old_world_id, old_item_id ) ' || ' select R2.new_char_id, R1.item_type, R1.amount, R1.enchant, R1.eroded, R1.bless, R1. ident, R1.wished, R1.warehouse, ' || cast(v_old_world_id as varchar) || ' , R1.item_id ' || ' from ' || ' ( ' || ' select * from ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_item (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || '  ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into user_skill ( char_id, skill_id, skill_lev, to_end_time) ' || ' select R2.new_char_id, R1.skill_id, R1.skill_lev, R1.to_end_time ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_skill (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into quest ( char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16) ' || ' select R2.new_char_id, q1, s1, q2, s2, q3, s3, q4, s4, q5, s5, q6, s6, q7, s7, q8, s8, q9, s9, q10, s10, q11, s11, q12, s12, q13, s13, q14, s14, q15, s15, q16, s16 ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.quest (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into user_history( char_name, char_id, log_date, log_action, account_name, create_date) ' || ' select R2.new_char_name, R2.new_char_id, R1.log_date, R1.log_action, R1.account_name, R1.create_date ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_history (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_name, new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into user_log  ( char_id, log_id, log_date, log_from, log_to, use_time ) ' || ' select R2.new_char_id, log_id, log_date, log_from, log_to, use_time  ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_log  (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar)  || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR) || '  and new_world_id = ' || cast(v_new_world_id as varchar)  || '  ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into shortcut_data ( char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro ) ' || ' select R2.new_char_id, slotnum, shortcut_type, shortcut_id, shortcut_macro ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.shortcut_data (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR)  || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar)  || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into user_comment ( char_name, char_id, comment, comment_date, writer, deleted ) ' || ' select R2.new_char_name, R2.new_char_id, comment, comment_date, writer, deleted  ' || ' from ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select * from lin2world.dbo.user_comment  (nolock) '' ) ' || ' where char_id in ( select old_char_id from req_charmove (nolock) where old_world_id = ' ||   cast(v_old_world_id as VARCHAR)  || ' and new_world_id = ' || cast(v_new_world_id as varchar) || ' ) ' || ' ) as R1 ' || ' left join ( select new_char_name, new_char_id , old_char_id from req_charmove (nolock) where old_world_id = ' ||  cast(v_old_world_id as VARCHAR) || ' and new_world_id = ' || cast(v_new_world_id as varchar)  || ' ) ' || ' as R2 ' || ' on R1.char_id = R2.old_char_id ' || ' where new_char_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into pet_data ( pet_id, npc_class_id, expoint, nick_name, hp, mp, sp, meal  ) ' || ' select item_id, npc_class_id, expoint, null, hp, mp, sp, meal   ' || ' from ' || ' ( select * from user_item (nolock) where item_type = 2375 and old_world_id = ' || cast(v_old_world_id as varchar) || ' ) as R1 ' || ' left join ' || ' ( ' || ' select * from  ' || ' OPENROWSET ( ''SQLOLEDB'', ''' || v_conn_str || ''', ' || ' '' select pet_id, npc_class_id, expoint, hp, mp, sp, meal  from lin2world.dbo.pet_data (nolock) '' ) ' || ' ) as R2 ' || ' on R1.old_item_id = R2.pet_id ' || ' where R2.npc_class_id is not null ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_ReadArticle"(v_board_id integer, v_bid integer, v_account_id integer, v_pledge_id integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_str_board_id varchar(12);
  v_str_bid varchar(12);
  v_str_account_id varchar(20);
  v_str_world_id varchar(12);
  v_table_name varchar(64);
  v_sql varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    v_str_bid := cast(v_bid as varchar);
    v_str_account_id := cast(v_account_id as varchar);
    v_str_world_id := cast(v_world_id as varchar);
    v_table_name := 'board_' || v_str_board_id;
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_sql := ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, content, datediff(ss,''1970/01/01 00:00'',post_date), datediff(ss,''1970/01/01 00:00'',modify_date), read_count, status , ip , 0 ' || ' , keyword , 0  from dbo.' || v_table_name
	|| ' ( nolock) where bid = ' || v_str_bid || ' and status = 0 ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    IF v_account_id > 0 THEN
      v_sql := ' update dbo.' || v_table_name || ' set read_count = read_count + 1 where bid = ' || v_str_bid || ' and ( account_id <> ' || v_str_account_id || '  ) ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_ReadArticle2"(v_board_id integer, v_bid integer, v_account_id integer, v_pledge_id integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_str_board_id varchar(12);
  v_str_bid varchar(12);
  v_str_account_id varchar(20);
  v_str_world_id varchar(12);
  v_table_name varchar(64);
  v_sql varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    v_str_bid := cast(v_bid as varchar);
    v_str_account_id := cast(v_account_id as varchar);
    v_str_world_id := cast(v_world_id as varchar);
    v_table_name := 'board_' || v_str_board_id;
    IF ( not exists( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_sql := '  select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, content, datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status , ip , 0 ' || ' , keyword , 0  from dbo.' || v_table_name
	|| ' ( nolock) where bid = ' || v_str_bid || ' and status = 0 ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    IF v_account_id > 0 THEN
      v_sql := ' update dbo.' || v_table_name || ' set read_count = read_count + 1 where bid = ' || v_str_bid || ' and ( account_id <> ' || v_str_account_id || '  ) ';
      RETURN v_sql;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_ReadArticleThread"(v_board_id integer, v_bid integer, v_char_id integer, v_world_id integer, v_ncount integer DEFAULT 5)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_str_board_id varchar(12);
  v_str_bid varchar(12);
  v_str_char_id varchar(12);
  v_str_world_id varchar(12);
  v_table_name varchar(64);
  v_sql varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    v_str_bid := cast(v_bid as varchar);
    v_str_char_id := cast(v_char_id as varchar);
    v_str_world_id := cast(v_world_id as varchar);
    v_table_name := 'board_' || v_str_board_id;
    IF ( not exists ( select * from sysobjects  where name  = v_table_name )) THEN
      RETURN 0;
    END IF;
    v_sql := ' declare @ret int' || ' declare @root_bid int' || ' declare @threadcount int' || ' set @threadcount = 0 ' || ' select @root_bid = root_bid from dbo.' || v_table_name || ' (nolock) where bid = ' || v_str_bid
	|| ' select @threadcount = count(*) from dbo.' || v_table_name || ' (nolock) where root_bid = @root_bid  and status = 0 ' || ' select top ' || cast(v_ncount as varchar) || '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword , @threadcount  , 0 ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where root_bid = @root_bid  and status = 0 order by root_bid desc, thread_order asc ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_ReadComment"(v_board_id integer, v_bid integer, v_ncount integer DEFAULT 8)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'comment_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_sql := ' declare @ret int' || ' declare @commentcount int' || ' set @commentcount = 0' || ' select @commentcount = count(*) from dbo.' || v_table_name || ' ( nolock) where bid = ' || cast(v_bid as varchar)
	|| ' select * from ( select top ' || cast(v_ncount as varchar) || ' char_name, comment , comment_tick = datediff(ss,''1970/01/01 00:00'',comment_date)  , comment_id, char_id, account_id , world_id , cc=@commentcount  ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where bid = ' || cast(v_bid as varchar)
	|| ' order by comment_date desc' || ' ) as R1 ' || ' order by comment_tick desc ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_RequestCharCheck"(v_old_char_name varchar(50), v_new_char_name varchar(50), v_old_char_id integer, v_account_name varchar(50), v_account_id integer, v_old_world_id integer, v_new_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_req_count integer;
  v_check_field integer;
  v_max_request integer;
  v_user_prohibit_word varchar(20);
BEGIN
IF ( exists( select new_char_name from req_charmove  where account_id = v_account_id    ) ) THEN
  RETURN QUERY select -2;
  RETURN QUERY SELECT -1;
END IF;
v_check_field := 0;
v_max_request := 0;
SELECT check_field, max_request INTO v_check_field, v_max_request from req_charmove_check  where world_no = v_old_world_id LIMIT 1;
IF ( v_check_field = 1 ) THEN
  RETURN QUERY select -3;
  RETURN QUERY SELECT -1;
END IF;
SELECT count(*) INTO v_req_count from req_charmove  where old_world_id = v_old_world_id;
IF ( v_req_count > v_max_request ) THEN
  RETURN QUERY select -3;
  update req_charmove_check set check_field = 1 where world_no = v_old_world_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN QUERY SELECT -1;
END IF;
IF lower(v_new_char_name) COLLATE "C" LIKE lower(' ') THEN
  RETURN QUERY select -1;
  RETURN QUERY SELECT -1;
END IF;
IF exists(select char_name from user_prohibit  where char_name = v_new_char_name) THEN
  RETURN QUERY select -1;
  RETURN QUERY SELECT -1;
END IF;
SELECT words INTO v_user_prohibit_word from user_prohibit_word  where PATINDEX('%' || words || '%', v_new_char_name) > 0 LIMIT 1;
IF v_user_prohibit_word is not null THEN
  RETURN QUERY select -1;
  RETURN QUERY SELECT -1;
END IF;
IF ( exists( select new_char_name from req_charmove  where new_char_name = v_new_char_name  and new_world_id = v_new_world_id  ) ) THEN
  RETURN QUERY select -1;
  RETURN QUERY SELECT -1;
END IF;
RETURN QUERY select 1;
return;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_RequestCharMove"(v_old_char_name varchar(50), v_new_char_name varchar(50), v_old_char_id integer, v_account_name varchar(50), v_account_id integer, v_old_world_id integer, v_new_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_req_count integer;
  v_check_field integer;
  v_max_request integer;
  v_user_prohibit_word varchar(20);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    IF ( exists( select new_char_name from req_charmove  where account_id = v_account_id    ) ) THEN
      RETURN QUERY select -2;
      RETURN QUERY SELECT -1;
    END IF;
    v_check_field := 0;
    v_max_request := 0;
    SELECT check_field, max_request INTO v_check_field, v_max_request from req_charmove_check  where world_no = v_old_world_id LIMIT 1;
    IF ( v_check_field = 1 ) THEN
      RETURN QUERY select -3;
      RETURN QUERY SELECT -1;
    END IF;
    SELECT count(*) INTO v_req_count from req_charmove  where old_world_id = v_old_world_id;
    IF ( v_req_count > v_max_request ) THEN
      RETURN QUERY select -3;
      BEGIN
        update req_charmove_check set check_field = 1 where world_no = v_old_world_id;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      RETURN QUERY SELECT -1;
    END IF;
    IF lower(v_new_char_name) COLLATE "C" LIKE lower(' ') THEN
      RETURN QUERY select -1;
      RETURN QUERY SELECT -1;
    END IF;
    IF exists(select char_name from user_prohibit  where char_name = v_new_char_name) THEN
      RETURN QUERY select -1;
      RETURN QUERY SELECT -1;
    END IF;
    SELECT words INTO v_user_prohibit_word from user_prohibit_word  where PATINDEX('%' || words || '%', v_new_char_name) > 0 LIMIT 1;
    IF v_user_prohibit_word is not null THEN
      RETURN QUERY select -1;
      RETURN QUERY SELECT -1;
    END IF;
    IF ( exists( select new_char_name from req_charmove  where new_char_name = v_new_char_name  and new_world_id = v_new_world_id  ) ) THEN
      RETURN QUERY select -1;
      RETURN QUERY SELECT -1;
    END IF;
    BEGIN
      insert into req_charmove ( old_char_name, old_char_id, account_name, account_id, old_world_id, new_world_id, new_char_name)
values ( v_old_char_name, v_old_char_id, v_account_name, v_account_id, v_old_world_id, v_new_world_id , v_new_char_name );
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0 ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN QUERY select 1;
    return;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN QUERY select -1;
    return;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SearchArticle"(v_ntop integer, v_board_id integer, v_search_option integer, v_search_string varchar(20), v_keyword varchar(64) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(800);
  v_where varchar(256);
  v_max_root_bid integer;
  v_search_root_bid integer;
  v_paramdefinition varchar(100);
BEGIN
v_max_root_bid := 0;
SELECT articles INTO v_max_root_bid from board_list  where bid = v_board_id;
IF v_max_root_bid < 1 THEN
  RETURN 0;
END IF;
v_search_root_bid := v_max_root_bid - 10000;
v_search_string := rtrim(ltrim(v_search_string));
v_search_string := replace( v_search_string, '           ', ' ');
v_search_string := replace( v_search_string, '          ', ' ');
v_search_string := replace( v_search_string, '         ', ' ');
v_search_string := replace( v_search_string, '        ', ' ');
v_search_string := replace( v_search_string, '       ', ' ');
v_search_string := replace( v_search_string, '      ', ' ');
v_search_string := replace( v_search_string, '     ', ' ');
v_search_string := replace( v_search_string, '    ', ' ');
v_search_string := replace( v_search_string, '   ', ' ');
v_search_string := replace( v_search_string, '  ', ' ');
IF length(v_search_string) < 1 THEN
  RETURN 0;
END IF;
IF length(v_search_string) > 12 THEN
  RETURN 0;
END IF;
v_keyword := replace ( v_keyword , '''', ' ');
v_keyword := replace ( v_keyword , '"', ' ');
v_paramdefinition := '@search_root_bid int, @search_string nvarchar(20)';
IF ( v_search_option = 0 ) THEN
  v_sql := 'select top ' ||  cast(v_ntop as varchar) || ' * from ( ' || ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff(ss,''1970/01/01 00:00'',post_date) , read_count, status, comment_cnt , keyword , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar) || ' ( nolock) ';
  v_sql := v_sql || '  where root_bid > @search_root_bid ';
  v_sql := v_sql || ' ) as R1 ';
  v_search_string := '%' || v_search_string || '%';
  IF length(v_keyword) > 0 THEN
    v_sql := v_sql || ' where title like @search_string and status = 0  and keyword = ' || v_keyword || ' ORDER by bid desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where title like @search_string and status = 0  ORDER by bid desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 1 ) THEN
  v_sql := 'select top ' ||  cast(v_ntop as varchar) || ' * from ( ' ||  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'',post_date)   , read_count, status, comment_cnt, keyword , article_id = 0  ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  v_sql := v_sql || ' where root_bid > @search_root_bid ';
  v_sql := v_sql || ' ) as R1 ';
  v_search_string := '%' || v_search_string || '%';
  IF length( v_keyword) > 0 THEN
    v_sql := v_sql || ' where char_name like @search_string  and status = 0  and keyword = ' || v_keyword || ' ORDER by bid desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where char_name like @search_string  and status = 0  ORDER by bid desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 2 ) THEN
  v_sql := 'select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate =  datediff(ss,''1970/01/01 00:00'',post_date), read_count, status, comment_cnt , keyword , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  v_sql := v_sql || ' where root_bid > @search_root_bid ';
  v_sql := v_sql || '  ) as R1 ';
  v_search_string := '%' || v_search_string || '%';
  v_sql := v_sql || ' where title like @search_string and status = 0 ';
  v_sql := v_sql || ' UNION ALL ';
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ';
  v_sql := v_sql || ' select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate =datediff(ss,''1970/01/01 00:00'',post_date)  , read_count, status, comment_cnt, keyword  , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  v_sql := v_sql || ' where root_bid > @search_root_bid ';
  v_sql := v_sql || ' ) as R2 ';
  IF length( v_keyword  ) > 0 THEN
    v_sql := v_sql || ' where char_name like @search_string and status = 0  and keyword = ' || v_keyword || ' ORDER by bid desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where char_name like @search_string and status = 0  ORDER by bid desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 3 ) THEN
  v_sql := 'select  top ' ||  cast(v_ntop as varchar) || '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword  , article_id = 0 from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'', post_date)  , read_count, status, comment_cnt, keyword , content, article_id = 0  ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  v_sql := v_sql || ' where root_bid > @search_root_bid ';
  v_sql := v_sql || ' ) as R1 ';
  v_search_string := '%' || v_search_string || '%';
  IF length( v_keyword  ) > 0 THEN
    v_sql := v_sql || ' where content like @search_string  and status = 0  and keyword = ' || v_keyword || ' ORDER by bid desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where content like @search_string  and status = 0  ORDER by bid desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SearchArticle2"(v_ntop integer, v_board_id integer, v_search_option integer, v_search_string varchar(20), v_keyword varchar(64) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(800);
  v_where varchar(256);
  v_max_root_bid integer;
  v_search_root_bid integer;
BEGIN
v_max_root_bid := 0;
SELECT articles INTO v_max_root_bid from board_list  where bid = v_board_id;
IF v_max_root_bid < 1 THEN
  RETURN 0;
END IF;
v_search_root_bid := v_max_root_bid - 20000;
v_search_string := rtrim(ltrim(v_search_string));
v_search_string := replace( v_search_string, '           ', ' ');
v_search_string := replace( v_search_string, '          ', ' ');
v_search_string := replace( v_search_string, '         ', ' ');
v_search_string := replace( v_search_string, '        ', ' ');
v_search_string := replace( v_search_string, '       ', ' ');
v_search_string := replace( v_search_string, '      ', ' ');
v_search_string := replace( v_search_string, '     ', ' ');
v_search_string := replace( v_search_string, '    ', ' ');
v_search_string := replace( v_search_string, '   ', ' ');
v_search_string := replace( v_search_string, '  ', ' ');
IF length(v_search_string) < 2 THEN
  RETURN 0;
END IF;
IF length(v_search_string) > 12 THEN
  RETURN 0;
END IF;
v_keyword := replace ( v_keyword , '''', ' ');
v_keyword := replace ( v_keyword , '"', ' ');
v_sql := ' declare @keyword nvarchar(64) ' || ' set @keyword = ''' || v_keyword || '''';
IF ( v_search_option = 0 ) THEN
  v_sql := v_sql || ' select top ' ||  cast(v_ntop as varchar) || ' * from ( ' || ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar) || ' ( nolock) ';
  IF (v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || '  where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and title like N''%');
  IF length(v_keyword) > 0 THEN
    v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0  ORDER by ndate desc option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 1 ) THEN
  v_sql := v_sql || ' select top ' ||  cast(v_ntop as varchar) || ' * from ( ' ||  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword , article_id = 0  ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  IF length( v_keyword) > 0 THEN
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 2 ) THEN
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || '  ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and title like N''%');
  v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0 ';
  v_sql := v_sql || ' UNION ALL ';
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ';
  v_sql := v_sql || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword  , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R2 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  IF length( v_keyword  ) > 0 THEN
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  and keyword = @keyword ORDER by ndate desc ';
  ELSE
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  ORDER by ndate desc ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 3 ) THEN
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword  , article_id = 0 from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword , content, article_id = 0  ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  IF length( v_keyword  ) > 0 THEN
    v_sql := v_sql || ' where content like N''%' || v_where || '%''  and status = 0  and keyword = @keyword ORDER by ndate desc ';
  ELSE
    v_sql := v_sql || ' where content like N''%' || v_where || '%''  and status = 0  ORDER by ndate desc ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SearchArticle_web"(v_ntop integer, v_board_id integer, v_search_option integer, v_search_string varchar(20), v_keyword varchar(64) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(800);
  v_where varchar(256);
  v_max_root_bid integer;
  v_search_root_bid integer;
BEGIN
v_max_root_bid := 0;
SELECT articles INTO v_max_root_bid from board_list  where bid = v_board_id;
IF v_max_root_bid < 1 THEN
  RETURN 0;
END IF;
v_search_root_bid := v_max_root_bid - 20000;
v_search_string := rtrim(ltrim(v_search_string));
v_search_string := replace( v_search_string, '           ', ' ');
v_search_string := replace( v_search_string, '          ', ' ');
v_search_string := replace( v_search_string, '         ', ' ');
v_search_string := replace( v_search_string, '        ', ' ');
v_search_string := replace( v_search_string, '       ', ' ');
v_search_string := replace( v_search_string, '      ', ' ');
v_search_string := replace( v_search_string, '     ', ' ');
v_search_string := replace( v_search_string, '    ', ' ');
v_search_string := replace( v_search_string, '   ', ' ');
v_search_string := replace( v_search_string, '  ', ' ');
IF length(v_search_string) < 1 THEN
  RETURN 0;
END IF;
IF length(v_search_string) > 12 THEN
  RETURN 0;
END IF;
v_keyword := replace ( v_keyword , '''', ' ');
v_keyword := replace ( v_keyword , '"', ' ');
v_sql := ' declare @keyword nvarchar(64) ' || ' set @keyword = ''' || v_keyword || '''';
IF ( v_search_option = 0 ) THEN
  v_sql := v_sql || ' select top ' ||  cast(v_ntop as varchar) || ' * from ( ' || ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff(ss,''1970/01/01 00:00'',post_date) , read_count, status, comment_cnt , keyword , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar) || ' ( nolock) ';
  IF (v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || '  where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and title like N''%');
  IF length(v_keyword) > 0 THEN
    v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 1 ) THEN
  v_sql := v_sql || ' select top ' ||  cast(v_ntop as varchar) || ' * from ( ' ||  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'',post_date)   , read_count, status, comment_cnt, keyword , article_id = 0  ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  IF length( v_keyword) > 0 THEN
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 2 ) THEN
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate =  datediff(ss,''1970/01/01 00:00'',post_date), read_count, status, comment_cnt , keyword , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || '  ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and title like N''%');
  v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0 ';
  v_sql := v_sql || ' UNION ALL ';
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ';
  v_sql := v_sql || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate =datediff(ss,''1970/01/01 00:00'',post_date)  , read_count, status, comment_cnt, keyword  , article_id = 0 ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R2 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  IF length( v_keyword  ) > 0 THEN
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 3 ) THEN
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword  , article_id = 0 from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff(ss,''1970/01/01 00:00'', post_date)  , read_count, status, comment_cnt, keyword , content, article_id = 0  ' || ' from dbo.board_' || cast(v_board_id as varchar)  || ' ( nolock) ';
  IF ( v_max_root_bid > 20000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  IF length( v_keyword  ) > 0 THEN
    v_sql := v_sql || ' where content like N''%' || v_where || '%''  and status = 0  and keyword = @keyword ORDER by ndate desc  option ( maxdop 1 ) ';
  ELSE
    v_sql := v_sql || ' where content like N''%' || v_where || '%''  and status = 0  ORDER by ndate desc  option ( maxdop 1 ) ';
  END IF;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SetAnnounce"(v_announce_id integer, v_title varchar(128), v_content varchar(3000), v_deleted smallint)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_deleted = 1 THEN
  update board_announce set deleted = 1 where announce_id = v_announce_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  IF (v_title is null ) or (v_content is null) THEN
    update board_announce set deleted = 0 where announce_id = v_announce_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    update board_announce set title=v_title, content=v_content where announce_id = v_announce_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SetBoardl2off"(v_char_id integer, v_node_l2off varchar(50), v_bid integer, v_world_id smallint, v_permission integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_boardcount integer;
BEGIN
SELECT count(*) INTO v_boardcount from board_list  where bid = v_bid;
IF v_boardcount >0 THEN
  update board_list set l2off = v_node_l2off where bid = v_bid and world_id = v_world_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SetBoardRights"(v_type integer, v_char_id integer, v_pledge_id integer, v_bid integer, v_world_id integer, v_permission integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_scount integer;
BEGIN
v_scount := 0;
IF ( v_type  = 1 ) THEN
  SELECT count(*) INTO v_scount from board_rest  
	where char_id = v_char_id and bid = v_bid and world_id = v_world_id;
  IF ( v_scount > 0 ) THEN
    update board_rest set permission = v_permission where char_id = v_char_id and bid = v_bid and world_id = v_world_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    insert into board_rest ( char_id, pledge_id, bid, world_id, permission  ) values
		( v_char_id, 0, v_bid, v_world_id, v_permission );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF ( v_type = 2) THEN
  SELECT count(*) INTO v_scount from board_rest  
	where pledge_id = v_pledge_id and bid = v_bid and world_id = v_world_id;
  IF ( v_scount > 0 ) THEN
    update board_rest set permission = v_permission where pledge_id = v_pledge_id and bid = v_bid and world_id = v_world_id;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    insert into board_rest ( char_id, pledge_id, bid, world_id, permission  ) values
		( 0, v_pledge_id, v_bid, v_world_id, v_permission );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SetFavorite"(v_char_id integer, v_world_id integer, v_fav_name varchar(50), v_url_string varchar(50), v_arg1 integer, v_arg2 integer, v_arg3 integer, v_arg4 integer, v_arg5 integer, v_arg6 varchar(20))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
v_rowcount := 0;
SELECT count(*) INTO v_rowcount from board_favorite 
where char_id = v_char_id and world_id = v_world_id and url_string = v_url_string and arg1 = v_arg1 and arg2 = v_arg2 and arg3 = v_arg3 and arg4 = v_arg4 and arg5 = v_arg5 and arg6 = v_arg6;
IF ( v_rowcount = 1 ) THEN
  update board_favorite 
	set make_date = now()
	where  char_id = v_char_id and world_id = v_world_id and url_string = v_url_string and arg1 = v_arg1 and arg2 = v_arg2 and arg3 = v_arg3 and arg4 = v_arg4 and arg5 = v_arg5 and arg6 = v_arg6;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into board_favorite( char_id, world_id, fav_name, url_string, arg1, arg2, arg3, arg4, arg5, arg6 )
	values
	(v_char_id, v_world_id, v_fav_name, v_url_string, v_arg1, v_arg2, v_arg3, v_arg4, v_arg5, v_arg6 );
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_SetRest"(v_char_id integer, v_bid integer, v_permission integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_perm integer;
BEGIN
SELECT permission INTO v_perm from board_rest  where char_id = v_char_id and bid = v_bid and world_id = v_world_id;
IF v_rowcount < 1 THEN
  insert into board_rest (char_id, bid, world_id, permission) values ( v_char_id, v_bid, v_world_id, v_permission);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  update board_rest set permission = v_permission where char_id = v_char_id and bid = v_bid and world_id = v_world_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_UpdateMemo"(v_memo_id integer, v_memo_title varchar(128), v_memo_text varchar(4000))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_memo
set memo_title = v_memo_title, memo_text = v_memo_text
where memo_id = v_memo_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_WriteArticle"(v_board_id integer, v_parent_bid integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_title varchar(128), v_content varchar(3000), v_ip varchar(20), v_keyword varchar(20) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(4000);
  v_bid varchar(32);
  v_per integer;
  v_per2 integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'board_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    SELECT permission INTO v_per from board_list  where bid = v_board_id;
    IF ( ( v_per & 4  <> 4) or ( v_per & 8 <> 8) ) THEN
      v_per2 := 0;
      SELECT permission INTO v_per2 from board_rest  where bid = v_board_id and char_id = v_char_id and world_id = v_world_id;
      IF ( ( v_per2 & 4  <> 4) or ( v_per2 & 8 <> 8) ) THEN
        RETURN 0;
      END IF;
    END IF;
    v_title := replace ( v_title , '''', chr(127) );
    v_content := replace ( v_content , '''', chr(127) );
    IF v_parent_bid = 0 THEN
      v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_title || ''' , N''' || v_ip || '''  , N''' || v_keyword || '''  ' || ' ) ';
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      v_bid := cast(lastval() as varchar);
      v_sql := ' update dbo.' || v_table_name || ' set root_bid  = ' || v_bid || ' , parent_bid = ' || v_bid || ', content = N''' || v_content || ''' where bid = ' || v_bid;
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      v_sql := 'update board_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' ||  cast(v_board_id as varchar);
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      RETURN 0;
    END IF;
    v_sql := 'select * from dbo.' || v_table_name || ' (nolock) where bid = ' || cast(v_parent_bid as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_title || ''' , N''' || v_ip || '''  , N''' || v_keyword || '''  ' || ' ) ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_bid := cast(lastval() as varchar);
    v_sql := ' update dbo.' || v_table_name || ' set content = N''' || v_content || ''' where bid = ' || v_bid;
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := '  declare @p_root_bid int ' || ' declare @p_thread_order smallint ' || ' declare @p_step smallint ' || ' declare @thread_order_cmp smallint ' || ' select @p_root_bid = root_bid, @p_thread_order=thread_order, @p_step=step from dbo.' || v_table_name  || ' (nolock) where bid = ' || cast(v_parent_bid as varchar)
	|| ' select @thread_order_cmp = max( thread_order)  from dbo.' || v_table_name || ' (nolock) where parent_bid = ' || cast(v_parent_bid as varchar)
	|| ' if @thread_order_cmp is null ' || ' select @thread_order_cmp = max( thread_order)  from dbo.' || v_table_name || ' (nolock) where bid = ' || cast(v_parent_bid as varchar) 
	|| ' update dbo.' || v_table_name || ' set thread_order = thread_order + 1 where root_bid = @p_root_bid and thread_order > @thread_order_cmp ' || ' update dbo.' || v_table_name || ' set root_bid=@p_root_bid, thread_order = @thread_order_cmp + 1 , step = @p_step + 1 , parent_bid = ' || cast(v_parent_bid as varchar) || ' where bid = ' || v_bid;
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := 'update board_list set articles = articles + 1 , new_articles = new_articles + 1  where bid = ' ||  cast(v_board_id as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_WriteArticle2"(v_board_id integer, v_parent_bid integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_title varchar(128), v_content varchar(3000), v_ip varchar(20), v_keyword varchar(20) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(4000);
  v_bid varchar(32);
  v_per integer;
  v_per2 integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'board_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    SELECT permission INTO v_per from board_list  where bid = v_board_id;
    v_per := 31;
    IF ( ( v_per & 4  <> 4) or ( v_per & 8 <> 8) ) THEN
      v_per2 := 0;
      SELECT permission INTO v_per2 from board_rest  where bid = v_board_id and char_id = v_char_id and world_id = v_world_id;
      IF ( ( v_per2 & 4  <> 4) or ( v_per2 & 8 <> 8) ) THEN
        RETURN 0;
      END IF;
    END IF;
    v_title := replace ( v_title , '''', chr(127) );
    v_content := replace ( v_content , '''', chr(127) );
    IF v_parent_bid = 0 THEN
      v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , ''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , ''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , ''' || v_title || ''' , ''' || v_ip || '''  , ''' || v_keyword || '''  ' || ' ) ';
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      v_bid := cast(lastval() as varchar);
      v_sql := ' update dbo.' || v_table_name || ' set root_bid  = ' || v_bid || ' , parent_bid = ' || v_bid || ', content = ''' || v_content || ''' where bid = ' || v_bid;
      RETURN v_sql;
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      v_sql := 'update board_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' ||  cast(v_board_id as varchar);
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      RETURN 0;
    END IF;
    v_sql := 'select * from dbo.' || v_table_name || ' (nolock) where bid = ' || cast(v_parent_bid as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , ''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , ''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , ''' || v_title || ''' , ''' || v_ip || '''  , ''' || v_keyword || '''  ' || ' ) ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_bid := cast(lastval() as varchar);
    v_sql := ' update dbo.' || v_table_name || ' set content = ''' || v_content || ''' where bid = ' || v_bid;
    RETURN v_sql;
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := '  declare @p_root_bid int ' || ' declare @p_thread_order smallint ' || ' declare @p_step smallint ' || ' declare @thread_order_cmp smallint ' || ' select @p_root_bid = root_bid, @p_thread_order=thread_order, @p_step=step from dbo.' || v_table_name  || ' (nolock) where bid = ' || cast(v_parent_bid as varchar)
	|| ' select @thread_order_cmp = max( thread_order)  from dbo.' || v_table_name || ' (nolock) where parent_bid = ' || cast(v_parent_bid as varchar)
	|| ' if @thread_order_cmp is null ' || ' select @thread_order_cmp = max( thread_order)  from dbo.' || v_table_name || ' (nolock) where bid = ' || cast(v_parent_bid as varchar) 
	|| ' update dbo.' || v_table_name || ' set thread_order = thread_order + 1 where root_bid = @p_root_bid and thread_order > @thread_order_cmp ' || ' update dbo.' || v_table_name || ' set root_bid=@p_root_bid, thread_order = @thread_order_cmp + 1 , step = @p_step + 1 , parent_bid = ' || cast(v_parent_bid as varchar) || ' where bid = ' || v_bid;
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := 'update board_list set articles = articles + 1 where bid = ' ||  cast(v_board_id as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_WriteArticle3"(v_board_id integer, v_parent_bid integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_title varchar(128), v_content varchar(3000), v_ip varchar(20), v_keyword varchar(20) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(4000);
  v_bid varchar(32);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'board_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_title := replace ( v_title , '''', chr(127) );
    v_content := replace ( v_content , '''', chr(127) );
    IF v_parent_bid = 0 THEN
      v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_title || ''' , N''' || v_ip || '''  , N''' || v_keyword || '''  ' || ' ) ';
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      v_bid := cast(lastval() as varchar);
      v_sql := ' update dbo.' || v_table_name || ' set root_bid  = ' || v_bid || ' , parent_bid = ' || v_bid || ', content = N''' || v_content || ''' where bid = ' || v_bid;
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      v_sql := 'update board_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' ||  cast(v_board_id as varchar);
      BEGIN
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF v_error <> 0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      END IF;
      RETURN 0;
    END IF;
    v_sql := 'select * from dbo.' || v_table_name || ' (nolock) where bid = ' || cast(v_parent_bid as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_title || ''' , N''' || v_ip || '''  , N''' || v_keyword || '''  ' || ' ) ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_bid := cast(lastval() as varchar);
    v_sql := ' update dbo.' || v_table_name || ' set content = N''' || v_content || ''' where bid = ' || v_bid;
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := '  declare @p_root_bid int ' || ' declare @p_thread_order smallint ' || ' declare @p_step smallint ' || ' declare @thread_order_cmp smallint ' || ' select @p_root_bid = root_bid, @p_thread_order=thread_order, @p_step=step from dbo.' || v_table_name  || ' (nolock) where bid = ' || cast(v_parent_bid as varchar)
	|| ' select @thread_order_cmp = max( thread_order)  from dbo.' || v_table_name || ' (nolock) where parent_bid = ' || cast(v_parent_bid as varchar)
	|| ' if @thread_order_cmp is null ' || ' select @thread_order_cmp = max( thread_order)  from dbo.' || v_table_name || ' (nolock) where bid = ' || cast(v_parent_bid as varchar) 
	|| ' update dbo.' || v_table_name || ' set thread_order = thread_order + 1 where root_bid = @p_root_bid and thread_order > @thread_order_cmp ' || ' update dbo.' || v_table_name || ' set root_bid=@p_root_bid, thread_order = @thread_order_cmp + 1 , step = @p_step + 1 , parent_bid = ' || cast(v_parent_bid as varchar) || ' where bid = ' || v_bid;
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := 'update board_list set articles = articles + 1 , new_articles = new_articles + 1  where bid = ' ||  cast(v_board_id as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_WriteComment"(v_board_id integer, v_bid integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_comment varchar(128))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_per integer;
  v_per2 integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'comment_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    SELECT permission INTO v_per from board_list  where bid = v_board_id;
    IF (v_per = 4) THEN
      v_per2 := 0;
      SELECT permission INTO v_per2 from board_rest  where bid = v_board_id and char_id = v_char_id;
      IF v_per2 = 0 THEN
        RETURN 0;
      END IF;
    END IF;
    v_sql := 'insert into dbo.' || v_table_name || ' ( bid, char_id, char_name, account_id, account_name, world_id, comment ) values ( ' || cast(v_bid as varchar) || ' , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_comment || '''  ' || ' ) ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' update dbo.board_' || cast(v_board_id  as varchar)  || ' set comment_cnt = comment_cnt + 1 where  bid = ' ||  cast(v_bid as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."lin_WriteComment2"(v_board_id integer, v_bid integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_comment varchar(128))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'comment_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_sql := 'insert into dbo.' || v_table_name || ' ( bid, char_id, char_name, account_id, account_name, world_id, comment ) values ( ' || cast(v_bid as varchar) || ' , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_comment || '''  ' || ' ) ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_sql := ' update dbo.board_' || cast(v_board_id  as varchar)  || ' set comment_cnt = comment_cnt + 1 where  bid = ' ||  cast(v_bid as varchar);
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."set_index"(v_table_name varchar(32))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
BEGIN
v_sql := 'DROP INDEX ' || v_table_name || '.ix_' || v_table_name || '_1 ' || 'DROP INDEX ' || v_table_name || '.ix_' || v_table_name || '_2 ' || ' CREATE  INDEX ix_' || v_table_name || '_1 ON ' || v_table_name
	|| ' 	( ' || ' 	root_bid DESC, ' || ' 	thread_order ' || ' 	)  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2comm"."sp_updateindex"(v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2comm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_str_world_id varchar(10);
BEGIN
v_str_world_id := cast(v_world_id as varchar);
v_sql := ' DROP INDEX dbo.board_' || v_str_world_id || '.IX_board_' || v_str_world_id;
RETURN v_sql;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' DROP INDEX dbo.board_' || v_str_world_id || '.IX_board_' || v_str_world_id || '_1';
RETURN v_sql;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' CREATE NONCLUSTERED  INDEX IX_boardt_' || v_str_world_id  || ' ON dbo.board_' || v_str_world_id  || '  ( bid DESC ) WITH FILLFACTOR = 90 ON [PRIMARY] ';
RETURN v_sql;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' CREATE  INDEX IX_boardt_' || v_str_world_id  || '_1 ON board_' || v_str_world_id || '  ( root_bid desc, thread_order asc )   ';
RETURN v_sql;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;
