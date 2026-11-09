-- lin2clancomm: 34 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_DelArticle"(v_board_id integer, v_board_type integer, v_bid integer, v_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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
    v_table_name := 'clanbbs_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name= v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_str_bid := cast(v_bid as varchar);
    v_str_boardid := cast(v_board_id as varchar);
    IF (v_option =  0 ) THEN
      v_sql := ' update dbo.' || v_table_name || ' set status = 0 where bid = ' || v_str_bid || ' and status = 1 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_sql := 'update dbo.clanbbs_list set articles = articles + 1 where bid = ' || v_str_boardid || ' and board_type = ' || cast(v_board_type as varchar);
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    IF (v_option =  1 ) THEN
      v_sql := ' select * from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 0 and datediff( d, post_date , getdate() ) = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.clanbbs_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' || v_str_boardid || ' and  board_type = ' || cast(v_board_type as varchar);
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      END IF;
      v_sql := ' update dbo.' || v_table_name || ' set status = 1 where bid = ' || v_str_bid || ' and status = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.clanbbs_list set articles = articles - 1 where bid = ' || v_str_boardid || ' and board_type = ' || cast(v_board_type as varchar);
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      END IF;
    END IF;
    IF (v_option = 2) THEN
      v_sql := ' select * from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 0 and datediff( d, post_date , getdate() ) = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.clanbbs_list set new_articles = new_articles  - 1 where new_articles > 0 and bid = ' || v_str_boardid || ' and board_type = ' || cast(v_board_type as varchar);
        EXECUTE v_sql;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      END IF;
      v_sql := ' delete from dbo.' || v_table_name || ' where bid = ' || v_str_bid || ' and status = 0 ';
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      IF ( v_rowcount > 0) THEN
        v_sql := 'update dbo.clanbbs_list set articles = articles - 1 where articles > 0 and bid = ' || v_str_boardid || ' and board_type = ' || cast(v_board_type as varchar);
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_DelBoard"(v_board_id integer, v_board_type integer, v_delete_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
  v_bid integer;
BEGIN
IF v_delete_option = 0 THEN
  update clanbbs_list set deleted = 0 where bid = v_board_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_delete_option = 1 THEN
  update clanbbs_list set deleted = 1 where bid = v_board_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_delete_option = 2 THEN
  DELETE FROM clanbbs_list where bid = v_board_id and board_type = v_board_type;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_DelComment"(v_board_id integer, v_board_type integer, v_comment_id integer, v_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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
    v_table_name := 'clancmt_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name= v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_str_commentid := cast(v_comment_id as varchar);
    IF (v_option =  3 ) THEN
      v_sql := ' declare @bid int' || ' select @bid = bid from dbo.' || v_table_name || ' where comment_id = ' || v_str_commentid
		|| ' update dbo.clanbbs_' || cast(v_board_id as varchar) || ' set comment_cnt = comment_cnt - 1 where bid = @bid and comment_cnt > 0 and board_type = ' || cast(v_board_type as varchar);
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_Delete"(v_board_id integer, v_board_type integer, v_bid integer, v_comment_id integer, v_option integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_str_bid varchar(12);
BEGIN
v_table_name := 'clanbbs_' || cast(v_board_id as varchar);
IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
  RETURN 0;
END IF;
IF v_option = 0 or v_option = 1 or v_option = 2 THEN
  PERFORM "lin2clancomm"."lin_DelArticle"(v_board_id, v_board_type, v_bid, v_option);
ELSIF v_option = 3 THEN
  PERFORM "lin2clancomm"."lin_DelComment"(v_board_id, v_board_type, v_comment_id, v_option);
END IF;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetArticleList"(v_board_id integer, v_board_type integer, v_page integer, v_page_size integer DEFAULT 0, v_world_id integer DEFAULT 0, v_pledge_id integer DEFAULT 0, v_char_id integer DEFAULT 0, v_pledge_owner integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    IF v_page < 1 THEN
      v_page := 1;
    END IF;
    v_str_page := cast(v_page as varchar);
    v_table_name := 'clanbbs_' || v_str_board_id;
    v_inpledge_id := 0;
    v_per_public := 0;
    v_per_clan := 0;
    v_per3 := 0;
    v_per := 0;
    SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0) INTO v_inpledge_id, v_per_public, v_per_clan from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    IF ( v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per_public | v_per_clan;
    ELSE
      v_per := v_per_public;
    END IF;
    IF ( v_pledge_owner = 1 and v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per | 127;
    END IF;
    SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
    v_per := v_per | v_per3;
    IF ( ( v_per & 1 ) <> 1 ) THEN
      RETURN 0;
    END IF;
    IF v_page_size = 0 THEN
      SELECT page_size * v_page INTO v_top from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    ELSE
      v_top := v_page_size * v_page;
    END IF;
    IF v_top < 1 THEN
      RETURN 0;
    END IF;
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_sql := ' select top  ' || cast(v_top as varchar)  || ' root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ) , datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword , article_id  ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where status = 0 and root_bid > 0  and board_type = ' ||  cast(v_board_type as varchar) || ' order by root_bid desc, thread_order asc ';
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBID"(v_world_id integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select bid from clanbbs_bid  where world_id = v_world_id and pledge_id = v_pledge_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBoardAdmin"(v_bid integer, v_board_type integer, v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select char_id, permission  from clanbbs_rest  where bid = v_bid and world_id = v_world_id and board_type = v_board_type order by char_id asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBoardID"(v_world_id integer, v_pledge_id integer, v_class_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN

  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBoardPage"(v_board_id integer, v_board_type integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select page_size,  articles, name from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBoardPermission"(v_char_id integer, v_bid integer, v_board_type integer, v_world_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select permission  from clanbbs_rest  where bid = v_bid and world_id = v_world_id and char_id = v_char_id and board_type = v_board_type;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBoardRights"(v_char_id integer, v_pledge_id integer, v_bid integer, v_board_type integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_page_size integer;
  v_articles integer;
  v_name varchar(64);
  v_per1 integer;
  v_per2 integer;
  v_per3 integer;
  v_rights integer;
  v_inpledge integer;
BEGIN
v_per1 := 0;
v_per2 := 0;
v_per3 := 0;
v_rights := 0;
v_inpledge := 0;
SELECT coalesce(page_size, 0), coalesce( articles, 0), name, coalesce( per_public , 0), coalesce( per_clan, 0 ), coalesce( pledge_id, 0 ) INTO v_page_size, v_articles, v_name, v_per1, v_per2, v_inpledge from clanbbs_list  where bid = v_bid and board_type= v_board_type;
SELECT coalesce( permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_bid and board_type = v_board_type;
v_rights := v_per1 | v_per3;
IF ( v_inpledge = v_pledge_id ) THEN
  v_rights := v_rights | v_per2;
END IF;
PERFORM v_page_size, v_articles, v_name, v_rights;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetBoardTree"(v_board_id integer, v_board_type integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select parent_bid, bid, name, description, type, per_public , board_type, pledge_id  from clanbbs_list  
where bid = v_board_id and board_type = v_board_type;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetClanBoardList"(v_world_id integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select list_id, bid, board_type,  name, description, per_public, per_clan from clanbbs_list  where deleted = 0 and world_id = v_world_id and pledge_id = v_pledge_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetIntro"(v_world_id integer, v_pledge_id integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select bid, intro from (
select world_id, pledge_id, bid from clanbbs_bid  where  world_id = v_world_id and pledge_id = v_pledge_id
) as R1
left join ( select world_id, pledge_id, intro from clanbbs_intro  where world_id = v_world_id and pledge_id = v_pledge_id )  as R2
on R1.world_id = R2.world_id and R1.pledge_id = R2.pledge_id;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetKeyword"(v_bid integer, v_board_type integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_keyword_type integer;
BEGIN
SELECT keyword_type INTO v_keyword_type from clanbbs_list  where bid = v_bid and board_type = v_board_type;
RETURN QUERY select field_key from clanbbs_keyword 
where field_type = v_keyword_type
order by field_order asc;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_GetPledgeList"(v_world_id integer, v_search_option integer, v_keyword varchar(64), v_npage integer DEFAULT 1, v_npagesize integer DEFAULT 10)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nrows integer;
  v_sql varchar(1024);
BEGIN
v_nrows := v_npage * v_npagesize;
IF length(v_keyword) > 0 THEN
  IF (v_search_option = 0) THEN
    v_sql := ' declare @rowcount int ' || ' set @rowcount = 0 ' || ' select @rowcount = count(*) from clanbbs_bid (nolock) where world_id =  ' || cast(v_world_id as varchar) || ' and pledge_name like ''%' || v_keyword  || '%'' ' ||  ' select R1.*, R2.intro from ( select  top ' ||  cast(v_nrows as varchar) || ' bid , pledge_id, pledge_name, owner_name , npage=( (@rowcount -1 ) / ' || cast(v_npagesize as varchar) || ' ) + 1  from clanbbs_bid (nolock) where world_id = ' || cast(v_world_id as varchar) || ' and pledge_name like ''%' || v_keyword  || '%'' order by pledge_name asc  ) as R1 left join ( select * from clanbbs_intro (nolock) where world_id = ' ||  cast(v_world_id as varchar)  || ' ) as R2 on R1.pledge_id = R2.pledge_id  order by pledge_name asc   ';
  ELSE
    v_sql := ' declare @rowcount int ' || ' set @rowcount = 0 ' || ' select @rowcount = count(*) from clanbbs_bid (nolock) where world_id =  ' || cast(v_world_id as varchar) || ' and owner_name like ''%' || v_keyword  || '%'' ' ||  ' select R1.*, R2.intro from ( select  top ' ||  cast(v_nrows as varchar) || ' bid , pledge_id, pledge_name, owner_name , npage=( (@rowcount -1 ) / ' || cast(v_npagesize as varchar) || ' ) + 1  from clanbbs_bid (nolock) where world_id = ' || cast(v_world_id as varchar) || ' and owner_name like ''%' || v_keyword  || '%'' order by pledge_name asc  ) as R1 left join ( select * from clanbbs_intro (nolock) where world_id = ' ||  cast(v_world_id as varchar)  || ' ) as R2 on R1.pledge_id = R2.pledge_id  order by pledge_name asc   ';
  END IF;
ELSE
  v_sql := ' declare @rowcount int ' || ' set @rowcount = 0 ' || ' select @rowcount = count(*) from clanbbs_bid (nolock) where world_id =  ' || cast(v_world_id as varchar)
		|| ' select R1.*, R2.intro from ( select  top ' ||  cast(v_nrows as varchar) || ' bid , pledge_id, pledge_name, owner_name ,  npage=( (@rowcount -1 ) / ' || cast(v_npagesize as varchar) || ' ) + 1   from clanbbs_bid (nolock) where world_id = ' || cast(v_world_id as varchar) || ' order by pledge_name asc ) as R1 left join ( select * from clanbbs_intro (nolock) where world_id = ' ||  cast(v_world_id as varchar)  || ' ) as R2 on R1.pledge_id = R2.pledge_id  order by pledge_name asc   ';
END IF;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_InitNewArticles"()
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_LoadBoardID"()
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select bid, board_type from clanbbs_list;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_MakeBoard"(v_board_type integer, v_name varchar(50), v_description varchar(200), v_type integer, v_admin varchar(50), v_permission integer, v_perclan integer, v_pledge_id integer, v_world_id smallint, v_page_size smallint DEFAULT 12, v_keyword integer DEFAULT 0, v_pledge_name varchar(64) DEFAULT '', v_owner_name varchar(64) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_bid integer;
  v_return integer;
  v_sql varchar(1024);
  v_table_name varchar(64);
  v_board_id integer;
  v_node_id integer;
  v_identity varchar(12);
  v_bmake integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_return := 0;
    v_bmake := 0;
    v_bid := 0;
    SELECT bid INTO v_bid from clanbbs_bid  where world_id = v_world_id and pledge_id = v_pledge_id;
    IF v_bid is null or v_bid = 0 THEN
      BEGIN
        insert into clanbbs_bid ( world_id, pledge_id, pledge_name, owner_name ) values ( v_world_id, v_pledge_id , v_pledge_name, v_owner_name);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      v_bid := lastval();
      v_bmake := 1;
    END IF;
    IF ( exists ( select * from clanbbs_list  where world_id = v_world_id and pledge_id = v_pledge_id and board_type = v_board_type ) ) THEN
      RETURN v_return;
      RETURN 0;
    END IF;
    BEGIN
      insert into clanbbs_list (bid,  name, description, type, admin, per_public, per_clan, pledge_id, world_id, page_size , location , keyword_type, board_type )
values ( v_bid, v_name, v_description, v_type, v_admin, v_permission, v_perclan, v_pledge_id, v_world_id, v_page_size , 0 , v_keyword, v_board_type );
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_bmake = 1 THEN
      v_table_name := 'clanbbs_' || cast(v_bid as varchar);
      v_sql := ' CREATE TABLE "' || v_table_name || '" ( ' ||'	"root_bid" integer NOT NULL , ' ||'	"thread_order" smallint NOT NULL , ' ||'	"bid" integer GENERATED BY DEFAULT AS IDENTITY NOT NULL , ' ||'	"step" smallint NULL , ' ||'	"parent_bid" integer NOT NULL , ' ||'	"char_id" integer NULL , ' ||'	"char_name" varchar (50) , ' ||'	"account_id" integer NULL , ' ||'	"account_name" varchar (50) , ' ||'	"world_id" smallint NULL , ' ||'	"title" varchar (128) , ' ||'	"content" varchar (3000) , ' ||'	"post_date" timestamp NULL , ' ||'	"modify_date" timestamp NULL , ' ||'	"read_count" integer NULL , ' ||'	"status" integer NULL,  ' ||'	"ip" varchar (20),  ' ||'	"comment_cnt" smallint NULL , ' ||'	"keyword" varchar (20)  ,' ||'	"board_type" integer NULL,  ' ||'	"pledge_id" integer NULL,  ' ||'	"access_type" smallint NULL , ' ||'	"article_id" integer NULL ' ||')  ';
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
      v_sql := ' ALTER TABLE "' || v_table_name || '"  ADD  ' ||'	CONSTRAINT "DF_' || v_table_name || '_root_bid" DEFAULT (0) FOR "root_bid", ' ||'	CONSTRAINT "DF_' || v_table_name || '_thread_order" DEFAULT (0) FOR "thread_order", ' ||'	CONSTRAINT "DF_' || v_table_name || '_parent_bid" DEFAULT (0) FOR "parent_bid",' ||'	CONSTRAINT "DF_' || v_table_name || '_step" DEFAULT (0) FOR "step",' ||'	CONSTRAINT "DF_' || v_table_name || '_world_id" DEFAULT (1) FOR "world_id",' ||'	CONSTRAINT "DF_' || v_table_name || '_post_date" DEFAULT (getdate()) FOR "post_date",' ||'	CONSTRAINT "DF_' || v_table_name || '_read_count" DEFAULT (0) FOR "read_count", ' ||'	CONSTRAINT "DF_' || v_table_name || '_status" DEFAULT (0) FOR "status", ' ||'	CONSTRAINT "DF_' || v_table_name || '_comment_cnt" DEFAULT (0) FOR "comment_cnt" ,' ||'	CONSTRAINT "DF_' || v_table_name || '_board_type" DEFAULT (0) FOR "board_type" , ' ||'	CONSTRAINT "DF_' || v_table_name || '_access_type" DEFAULT (0) FOR "access_type" ';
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
      v_sql := ' CREATE   INDEX "IX_' || v_table_name || '_1" ON "' || v_table_name || '"( "board_type" asc,   "root_bid" DESC , "thread_order " )   ';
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
      v_table_name := 'clancmt_' || cast(v_bid as varchar);
      v_sql := ' CREATE TABLE "' || v_table_name || '" ( ' ||'	"comment_id" integer GENERATED BY DEFAULT AS IDENTITY NOT NULL , ' ||'	"bid" integer NULL , ' ||'	"comment_date" timestamp NULL , ' ||'	"char_id" integer NULL , ' ||'	"char_name" varchar (50) , ' ||'	"account_id" integer NULL , ' ||'	"account_name" varchar (50) , ' ||'	"world_id" smallint NULL , ' ||'	"comment" varchar (128) , ' ||'	"status" integer NULL , ' ||'	"board_type" integer NULL  ' ||')  ';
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
      v_sql := ' CREATE  INDEX "IX_' || v_table_name || '" ON "' || v_table_name || '"("bid" DESC )   ';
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_ModArticle"(v_board_id integer, v_board_type integer, v_bid integer, v_title varchar(128), v_content varchar(3000), v_keyword varchar(20) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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
    v_table_name := 'clanbbs_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name )  ) THEN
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_ModBoard"(v_bid integer, v_board_type integer, v_name varchar(50), v_description varchar(200), v_admin varchar(50), v_type integer, v_permission integer, v_perclan integer, v_location integer, v_pledge_id integer, v_world_id smallint, v_page_size smallint, v_keyword_type integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_boardcount integer;
BEGIN
SELECT count(*) INTO v_boardcount from board_list  where bid = v_bid;
IF v_boardcount = 1 THEN
  update clanbbs_list set admin= v_admin, location=v_location, name = v_name, description = v_description, type = v_type, per_public=v_permission, per_clan = v_perclan, pledge_id = v_pledge_id, world_id = v_world_id, page_size=v_page_size , keyword_type = v_keyword_type where bid = v_bid and board_type = v_board_type;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_ReadArticle"(v_board_id integer, v_board_type integer, v_bid integer, v_account_id integer, v_pledge_id integer, v_world_id integer, v_char_id integer DEFAULT 0, v_pledge_owner integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    v_str_bid := cast(v_bid as varchar);
    v_str_account_id := cast(v_account_id as varchar);
    v_str_world_id := cast(v_world_id as varchar);
    v_table_name := 'clanbbs_' || v_str_board_id;
    IF ( not exists ( select * from sysobjects  where name = v_table_name )) THEN
      RETURN 0;
    END IF;
    v_inpledge_id := 0;
    v_per_public := 0;
    v_per_clan := 0;
    v_per3 := 0;
    v_per := 0;
    SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0) INTO v_inpledge_id, v_per_public, v_per_clan from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    IF ( v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per_public | v_per_clan;
    ELSE
      v_per := v_per_public;
    END IF;
    IF ( v_pledge_owner = 1 and v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per | 127;
    END IF;
    SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
    v_per := v_per | v_per3;
    IF ( ( v_per & 2 ) <> 2 ) THEN
      RETURN 0;
    END IF;
    v_sql := '  select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, content, datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status , ip , 0 ' || ' , keyword , article_id from dbo.' || v_table_name
	|| ' ( nolock) where bid = ' || v_str_bid || ' and status = 0 and board_type = ' || cast(v_board_type as varchar);
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    IF v_account_id > 0 THEN
      v_sql := ' update dbo.' || v_table_name || ' set read_count = read_count + 1 where bid = ' || v_str_bid || ' and ( account_id <> ' || v_str_account_id || '  )  and board_type = ' || cast(v_board_type as varchar);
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_ReadArticleThread"(v_board_id integer, v_board_type integer, v_bid integer, v_char_id integer, v_world_id integer, v_ntop integer DEFAULT 5, v_pledge_id integer DEFAULT 0, v_pledge_owner integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_str_board_id := cast(v_board_id as varchar);
    v_str_bid := cast(v_bid as varchar);
    v_str_char_id := cast(v_char_id as varchar);
    v_str_world_id := cast(v_world_id as varchar);
    v_table_name := 'clanbbs_' || v_str_board_id;
    v_inpledge_id := 0;
    v_per_public := 0;
    v_per_clan := 0;
    v_per3 := 0;
    v_per := 0;
    IF ( not exists ( select * from sysobjects  where name = v_table_name )) THEN
      RETURN 0;
    END IF;
    SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0) INTO v_inpledge_id, v_per_public, v_per_clan from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    IF ( v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per_public | v_per_clan;
    ELSE
      v_per := v_per_public;
    END IF;
    IF ( v_pledge_owner = 1 and v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per | 127;
    END IF;
    SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
    v_per := v_per | v_per3;
    IF ( ( v_per & 2 ) <> 2 ) THEN
      RETURN 0;
    END IF;
    v_sql := ' declare @ret int' || ' declare @root_bid int' || ' declare @thread_count int' || ' set @thread_count = 0' || ' ' 	-- read thread
	|| ' select @root_bid = root_bid from dbo.' || v_table_name || ' (nolock) where bid = ' || v_str_bid || ' and board_type = ' || cast(v_board_type as varchar)
	|| ' select @thread_count = count(root_bid) from dbo.' || v_table_name || ' ( nolock) where root_bid = @root_bid  and board_type = ' ||  cast(v_board_type as varchar) || ' and status = 0 ' || ' ' || ' select top ' || cast(v_ntop as varchar) || '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  datediff( ss, ''1970/1/1 0:0:0'' , post_date ), datediff( ss, ''1970/1/1 0:0:0'' , modify_date ) , read_count, status, comment_cnt, keyword  ,  @thread_count , article_id ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where root_bid = @root_bid  and board_type = ' ||  cast(v_board_type as varchar) || ' and status = 0 order by root_bid desc, thread_order asc ';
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_ReadComment"(v_board_id integer, v_board_type integer, v_bid integer, v_ntop integer DEFAULT 8, v_world_id integer DEFAULT 0, v_char_id integer DEFAULT 0, v_pledge_id integer DEFAULT 0, v_pledge_owner integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'clancmt_' || cast(v_board_id as varchar);
    v_inpledge_id := 0;
    v_per_public := 0;
    v_per_clan := 0;
    v_per3 := 0;
    v_per := 0;
    IF ( not exists ( select * from sysobjects  where name = v_table_name )) THEN
      RETURN 0;
    END IF;
    SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0) INTO v_inpledge_id, v_per_public, v_per_clan from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    IF ( v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per_public | v_per_clan;
    ELSE
      v_per := v_per_public;
    END IF;
    IF ( v_pledge_owner = 1 and v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per | 127;
    END IF;
    SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
    v_per := v_per | v_per3;
    IF ( ( v_per & 2 ) <> 2 ) THEN
      RETURN 0;
    END IF;
    v_sql := ' declare @ret int' || ' declare @commentcount int' || ' set @commentcount = 1' || ' select @commentcount = count( * ) from dbo.' || v_table_name || ' (nolock) where  bid = ' || cast(v_bid as varchar) || ' and board_type = ' || cast(v_board_type as varchar) 
	|| ' select * from ( select top ' || cast(v_ntop as varchar) || ' char_name, comment , comment_tick = datediff( ss, ''1970/1/1 0:0:0'' , comment_date ) , comment_id, char_id, account_id , world_id , cc=@commentcount  ' || ' from dbo.' || v_table_name
	|| ' ( nolock) where bid = ' || cast(v_bid as varchar) || ' and board_type = ' || cast(v_board_type as varchar)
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SearchArticle"(v_ntop integer, v_board_id integer, v_board_type integer, v_search_option integer, v_search_string varchar(20), v_world_id integer, v_char_id integer, v_pledge_id integer DEFAULT 0, v_pledge_owner integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
  v_sql varchar(800);
  v_where varchar(256);
  v_max_root_bid integer;
  v_search_root_bid integer;
BEGIN
v_inpledge_id := 0;
v_per_public := 0;
v_per_clan := 0;
v_per3 := 0;
v_per := 0;
SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0) INTO v_inpledge_id, v_per_public, v_per_clan from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
IF ( v_inpledge_id = v_pledge_id ) THEN
  v_per := v_per_public | v_per_clan;
ELSE
  v_per := v_per_public;
END IF;
IF ( v_pledge_owner = 1 and v_inpledge_id = v_pledge_id ) THEN
  v_per := v_per | 127;
END IF;
SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
v_per := v_per | v_per3;
IF ( ( v_per & 2 ) <> 2 ) THEN
  RETURN 0;
END IF;
v_max_root_bid := 0;
SELECT articles INTO v_max_root_bid from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
IF v_max_root_bid < 1 THEN
  RETURN 0;
END IF;
v_search_root_bid := v_max_root_bid - 30000;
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
IF ( v_search_option = 0 ) THEN
  v_sql := ' select top ' ||  cast(v_ntop as varchar) || ' * from ( ' || ' select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id ' || ' from dbo.clanbbs_' || cast(v_board_id as varchar)  || ' (nolock) where board_type = ' || cast(v_board_type as varchar);
  IF (v_max_root_bid > 30000 ) THEN
    v_sql := v_sql || '  and  root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and title like N''%');
  v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0 ' || ' ORDER by ndate desc ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 1 ) THEN
  v_sql := ' select top ' ||  cast(v_ntop as varchar) || ' * from ( ' ||  'select root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword  , article_id ' || ' from dbo.clanbbs_' || cast(v_board_id as varchar)  || ' (nolock) where board_type = ' || cast(v_board_type as varchar);
  IF ( v_max_root_bid > 30000 ) THEN
    v_sql := v_sql || ' and  root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0 ' || ' ORDER by ndate desc ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 2 ) THEN
  v_sql := ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date ), read_count, status, comment_cnt , keyword , article_id ' || ' from dbo.clanbbs_' || cast(v_board_id as varchar)   || ' (nolock) where board_type = ' || cast(v_board_type as varchar);
  IF ( v_max_root_bid > 30000 ) THEN
    v_sql := v_sql || ' and  root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || '  ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and title like N''%');
  v_sql := v_sql || ' where title like N''%' || v_where || '%'' and status = 0 ';
  v_sql := v_sql || ' UNION ALL ';
  v_sql := v_sql || ' select  top ' ||  cast(v_ntop as varchar) || ' *  from ( ';
  v_sql := v_sql || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword  , article_id ' || ' from dbo.clanbbs_' || cast(v_board_id as varchar) || ' (nolock) where board_type = ' || cast(v_board_type as varchar);
  IF ( v_max_root_bid > 30000 ) THEN
    v_sql := v_sql || ' and  root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R2 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  v_sql := v_sql || ' where char_name like N''%' || v_where || '%''  and status = 0' || ' ORDER by ndate desc ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_search_option = 3 ) THEN
  v_sql := ' select  top ' ||  cast(v_ntop as varchar) || '  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate  , read_count, status, comment_cnt, keyword , article_id  from ( ' || 'select  root_bid, thread_order, bid, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title,  ndate = datediff( ss, ''1970/1/1 0:0:0'' , post_date )  , read_count, status, comment_cnt, keyword , content , article_id  ' || ' from dbo.clanbbs_' || cast(v_board_id as varchar)   || ' (nolock) where board_type = ' || cast(v_board_type as varchar);
  IF ( v_max_root_bid > 30000 ) THEN
    v_sql := v_sql || ' where root_bid > ' || cast(v_search_root_bid as varchar);
  END IF;
  v_sql := v_sql || ' ) as R1 ';
  v_where := replace( v_search_string, ' ', '%'' and char_name like N''%');
  v_sql := v_sql || ' where content like N''%' || v_where || '%''  and status = 0 ' || ' ORDER by ndate desc ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SearchArticle2"(v_ntop integer, v_board_id integer, v_search_option integer, v_search_string varchar(20))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN

  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SetBoardAdmin"(v_char_id integer, v_node_admin varchar(50), v_bid integer, v_board_type integer, v_world_id smallint, v_permission integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_boardcount integer;
BEGIN
SELECT count(*) INTO v_boardcount from clanbbs_list  where bid = v_bid and board_type = v_board_type;
IF v_boardcount >0 THEN
  update clanbbs_list set admin = v_node_admin where bid = v_bid and world_id = v_world_id and board_type = v_board_type;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SetBoardPer"(v_bid integer, v_board_type integer, v_per_type integer, v_permission integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( v_per_type = 1 ) THEN
  update clanbbs_list set  per_public = v_permission where bid = v_bid and board_type = v_board_type;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF ( v_per_type = 2) THEN
  update clanbbs_list set  per_clan = v_permission where bid = v_bid and board_type = v_board_type;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SetBoardRights"(v_type integer, v_char_id integer, v_pledge_id integer, v_bid integer, v_board_type integer, v_world_id integer, v_permission integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_scount integer;
BEGIN
v_scount := 0;
IF ( v_type  = 1 ) THEN
  SELECT count(*) INTO v_scount from clanbbs_rest  
	where char_id = v_char_id and bid = v_bid and world_id = v_world_id and board_type = v_board_type;
  IF ( v_scount > 0 ) THEN
    update clanbbs_rest set permission = v_permission where char_id = v_char_id and bid = v_bid and world_id = v_world_id and board_type = v_board_type;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    insert into clanbbs_rest ( char_id, pledge_id, bid, world_id, permission , board_type  ) values
		( v_char_id, 0, v_bid, v_world_id, v_permission , v_board_type  );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF ( v_type = 2) THEN
  SELECT count(*) INTO v_scount from clanbbs_rest  
	where pledge_id = v_pledge_id and bid = v_bid and world_id = v_world_id	and board_type = v_board_type;
  IF ( v_scount > 0 ) THEN
    update clanbbs_rest set permission = v_permission where pledge_id = v_pledge_id and bid = v_bid and world_id = v_world_id and board_type = v_board_type;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  ELSE
    insert into clanbbs_rest ( char_id, pledge_id, bid, world_id, permission , board_type ) values
		( 0, v_pledge_id, v_bid, v_world_id, v_permission , v_board_type );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SetFavorite"(v_char_id integer, v_world_id integer, v_fav_name varchar(50), v_url_string varchar(50), v_arg1 integer, v_arg2 integer, v_arg3 integer, v_arg4 integer, v_arg5 integer, v_arg6 varchar(20))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SetIntro"(v_world_id integer, v_pledge_id integer, v_intro varchar(512))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF ( exists ( select * from clanbbs_intro  where world_id = v_world_id and pledge_id = v_pledge_id ) ) THEN
  update clanbbs_intro set intro = v_intro where world_id = v_world_id and pledge_id = v_pledge_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  insert into clanbbs_intro ( world_id, pledge_id, intro ) values ( v_world_id, v_pledge_id, v_intro );
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_SetRest"(v_char_id integer, v_bid integer, v_permission integer, v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_WriteArticle"(v_board_id integer, v_board_type integer, v_parent_bid integer, v_pledge_id integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_title varchar(128), v_content varchar(3000), v_ip varchar(20), v_keyword varchar(20) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(4000);
  v_bid varchar(32);
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
  v_admin varchar(50);
  v_article_count integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'clanbbs_' || cast(v_board_id as varchar);
    v_sql := 'select * from dbo.sysobjects (nolock) where name = ''' || v_table_name || ''' ';
    BEGIN
      EXECUTE v_sql;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_rowcount = 0) THEN
      RETURN 0;
    END IF;
    v_inpledge_id := 0;
    v_per_public := 0;
    v_per_clan := 0;
    v_per3 := 0;
    v_per := 0;
    SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0), admin INTO v_inpledge_id, v_per_public, v_per_clan, v_admin from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    IF ( v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per_public | v_per_clan;
    ELSE
      v_per := v_per_public;
    END IF;
    SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
    v_per := v_per | v_per3;
    IF ( v_char_name = v_admin ) THEN
      v_per := 127;
    END IF;
    IF ( ( v_per & 4 ) <> 4 ) THEN
      RETURN 0;
    END IF;
    BEGIN
      update clanbbs_count set article_count = article_count + 1 where board_id = v_board_id and board_type = v_board_type;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF ( v_rowcount = 0 ) THEN
      BEGIN
        insert into clanbbs_count ( board_id, board_type , article_count) values ( v_board_id, v_board_type, 1 );
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    END IF;
    SELECT coalesce( article_count , 1 ) INTO v_article_count from clanbbs_count    where board_id = v_board_id and board_type = v_board_type;
    v_title := replace ( v_title , '''', chr(127) );
    v_content := replace ( v_content , '''', chr(127) );
    IF v_parent_bid = 0 THEN
      v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step,  parent_bid, char_id, char_name, account_id, account_name, world_id, title , ip, keyword , board_type, pledge_id, access_type , article_id ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_title || ''' , N''' || v_ip || '''  , N''' || v_keyword || '''  ' || ' , ' || cast(v_board_type as varchar) || ' , ' || cast(v_pledge_id as varchar) || ' ,  0 , ' || cast(v_article_count as varchar)
		|| ' ) ';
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
      v_sql := 'update clanbbs_list set articles = articles + 1, new_articles = new_articles + 1 where bid = ' ||  cast(v_board_id as varchar) || ' and board_type = ' || cast(v_board_type as varchar);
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
    v_sql := 'insert into dbo.' || v_table_name || ' (root_bid, thread_order, step, parent_bid, char_id, char_name, account_id, account_name, world_id, title, ip, keyword , board_type, pledge_id, access_type , article_id ) values ( ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || ' 0 , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_title || ''' , N''' || v_ip || '''  , N''' || v_keyword || '''  , ' || cast(v_board_type as varchar) || ' , ' || cast(v_pledge_id  as varchar) || ' ,  0  , ' || cast(v_article_count as varchar) 
		|| ' ) ';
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
    v_sql := ' update dbo.' || v_table_name || ' set  content = N''' || v_content || ''' where bid = ' || v_bid;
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
    v_sql := 'update clanbbs_list set articles = articles + 1 , new_articles = new_articles + 1  where bid = ' ||  cast(v_board_id as varchar) || ' and board_type = ' || cast(v_board_type as varchar);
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

CREATE OR REPLACE FUNCTION "lin2clancomm"."lin_WriteComment"(v_board_id integer, v_board_type integer, v_bid integer, v_char_id integer, v_char_name varchar(50), v_account_id integer, v_account_name varchar(50), v_world_id smallint, v_comment varchar(128), v_pledge_id integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2clancomm", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_table_name varchar(64);
  v_sql varchar(1024);
  v_inpledge_id integer;
  v_per_public integer;
  v_per_clan integer;
  v_per3 integer;
  v_per integer;
  v_admin varchar(50);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_table_name := 'clancmt_' || cast(v_board_id as varchar);
    IF ( not exists ( select * from sysobjects  where name = v_table_name ) ) THEN
      RETURN 0;
    END IF;
    v_inpledge_id := 0;
    v_per_public := 0;
    v_per_clan := 0;
    v_per3 := 0;
    v_per := 0;
    SELECT coalesce( pledge_id, 0 ), coalesce( per_public, 0), coalesce( per_clan, 0), admin INTO v_inpledge_id, v_per_public, v_per_clan, v_admin from clanbbs_list  where bid = v_board_id and board_type = v_board_type;
    IF ( v_inpledge_id = v_pledge_id ) THEN
      v_per := v_per_public | v_per_clan;
    ELSE
      v_per := v_per_public;
    END IF;
    SELECT coalesce(permission , 0) INTO v_per3 from clanbbs_rest  where bid = v_board_id and board_type = v_board_type;
    v_per := v_per | v_per3;
    IF ( v_char_name = v_admin ) THEN
      v_per := 127;
    END IF;
    IF ( ( v_per & 16 ) <> 16 ) THEN
      RETURN 0;
    END IF;
    v_sql := 'insert into dbo.' || v_table_name || ' ( bid, char_id, char_name, account_id, account_name, world_id, comment , board_type) values ( ' || cast(v_bid as varchar) || ' , ' || cast(v_char_id as varchar) || ' , N''' || v_char_name || '''  , ' || cast(v_account_id as varchar) || ' , N''' || v_account_name || '''  , ' || cast(v_world_id as varchar) || ' , N''' || v_comment || ''' , ' ||  cast(v_board_type as varchar) 
		|| ' ) ';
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
    v_sql := ' update dbo.clanbbs_' || cast(v_board_id  as varchar)  || ' set comment_cnt = comment_cnt + 1 where  bid = ' ||  cast(v_bid as varchar) || ' and board_type = ' || cast(v_board_type as varchar);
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
