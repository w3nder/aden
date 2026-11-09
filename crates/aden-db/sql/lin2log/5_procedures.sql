-- lin2log: 8 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2log"."lin_BulkInsert"(v_log_table varchar(512), v_log_file varchar(128))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
BEGIN
v_sql := ' set nocount on' || ' BULK INSERT ' || v_log_table || ' FROM ''' || v_log_file || ''' WITH ( MAXERRORS = 65535, FIELDTERMINATOR = '','',  ROWTERMINATOR = ''\n'' ) ' || ' select @@ROWCOUNT  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_CheckLogTimeTable2"(v_strdate varchar(16), v_nworld integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_table_name varchar(60);
  v_table2_name varchar(60);
  v_view_name varchar(60);
  v_sql varchar(2048);
BEGIN
v_table_name := v_strdate || 'log_realtime_' || cast(v_nworld as varchar);
v_sql := 'select * from sysobjects (nolock) where name = ''' || v_table_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF ( v_rowcount = 0) THEN
  v_sql := 'exec lin_MakeLogTable ''' || v_table_name || '''';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_name := v_strdate || 'log_audit_' || cast(v_nworld as varchar);
v_sql := 'select * from sysobjects (nolock) where name = ''' || v_table_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF ( v_rowcount = 0) THEN
  v_sql := 'exec lin_MakeLogTable ''' || v_table_name || '''';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_name := v_strdate || 'log_data_' || cast(v_nworld as varchar);
v_sql := 'select * from sysobjects (nolock) where name = ''' || v_table_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF ( v_rowcount = 0) THEN
  v_sql := 'exec lin_MakeLogTable ''' || v_table_name || '''';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table2_name := v_strdate || 'log_data2_' || cast(v_nworld as varchar);
v_sql := 'select * from sysobjects (nolock) where name = ''' || v_table2_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF ( v_rowcount = 0) THEN
  v_sql := 'exec lin_MakeLogTable ''' || v_table2_name || '''';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_view_name := v_strdate || 'log_data0_' || cast(v_nworld as varchar);
v_sql := 'select * from sysobjects (nolock) where name = ''' || v_view_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF ( v_rowcount = 0) THEN
  v_sql := 'CREATE VIEW dbo.' || v_view_name || '  ( ' || ' act_time,  log_id, actor, actor_account, target, target_account, location_x, location_y, location_z, ' || 'etc_str1, etc_str2, etc_str3,  ' || 'etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num9, etc_num10, ' || 'STR_actor, STR_actor_account, STR_target, STR_target_account, item_id ' || ' ) AS ' || ' SELECT  act_time,  log_id, actor, actor_account, target, target_account, location_x, location_y, location_z, ' || ' etc_str1, etc_str2, etc_str3,  ' || ' etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num9, etc_num10, ' || ' STR_actor, STR_actor_account, STR_target, STR_target_account, item_id ' || ' from   ' || v_table_name  || '  (nolock) UNION ' || ' SELECT  act_time,  log_id, actor, actor_account, target, target_account, location_x, location_y, location_z, ' || ' etc_str1, etc_str2, etc_str3,  ' || ' etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num9, etc_num10, ' || ' STR_actor, STR_actor_account, STR_target, STR_target_account, item_id ' || ' from   ' || v_table2_name || '  (nolock)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_name := v_strdate || 'log_chat_' || cast(v_nworld as varchar);
v_sql := 'select * from sysobjects (nolock) where name = ''' || v_table_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF ( v_rowcount = 0) THEN
  v_sql := 'exec lin_MakeChatLogTable ''' || v_table_name || '''';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_DropLogTable"(v_drop_date timestamp, v_drop_world integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nyear integer;
  v_nmonth integer;
  v_nday integer;
  v_stryear varchar(10);
  v_strmonth varchar(10);
  v_strday varchar(10);
  v_str_report varchar(32);
  v_logdate integer;
  v_table_from varchar(60);
  v_sql varchar(1024);
BEGIN
IF v_drop_date is null THEN
  v_drop_date := now();
  v_drop_date := (now() + ((-4) || ' day')::interval);
END IF;
v_nyear := extract(year from v_drop_date)::integer;
v_nmonth := extract(month from v_drop_date)::integer;
v_nday := extract(day from v_drop_date)::integer;
v_stryear := cast(v_nyear as varchar);
IF v_nmonth < 10 THEN
  v_strmonth := '0' || cast(v_nmonth as varchar);
ELSE
  v_strmonth := cast(v_nmonth as varchar);
END IF;
IF v_nday < 10 THEN
  v_strday := '0' || cast(v_nday as varchar);
ELSE
  v_strday := cast(v_nday as varchar);
END IF;
v_str_report := v_stryear || '/' || v_strmonth || '/' || v_strday;
v_logdate := cast(v_stryear + v_strmonth + v_strday as integer);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_drop_world as varchar);
v_sql := ' drop view ' || v_table_from;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data_' || cast(v_drop_world as varchar);
v_sql := ' drop table ' || v_table_from;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data2_' || cast(v_drop_world as varchar);
v_sql := ' drop table ' || v_table_from;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_GetWorldSnap"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_world_id integer, v_dtnow varchar(8) DEFAULT '')
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_tmp_user_item varchar(50);
  v_tmp_user_data varchar(50);
  v_tmp_pledge varchar(50);
  v_tmp_user_nobless varchar(50);
  v_drop_user_item varchar(50);
  v_drop_user_data varchar(50);
  v_drop_pledge varchar(50);
  v_drop_user_nobless varchar(50);
  v_dtnow2 varchar(8);
  v_sql varchar(4000);
BEGIN
IF v_dtnow = '' THEN
  v_dtnow := to_char(now(), 'YYYYMMDD');
END IF;
v_dtnow2 := to_char((cast(v_dtnow as timestamp) + ((-2) || ' day')::interval), 'YYYYMMDD');
v_tmp_user_item := 'S' || left(v_dtnow,4) || '_' || substring(v_dtnow,5,2) || '_' || right(v_dtnow,2) || '_snap_item_' || cast(v_world_id as varchar);
v_tmp_user_data := 'S' || left(v_dtnow,4) || '_' || substring(v_dtnow,5,2) || '_' || right(v_dtnow,2) || '_snap_data_' || cast(v_world_id as varchar);
v_tmp_pledge := 'S' || left(v_dtnow,4) || '_' || substring(v_dtnow,5,2) || '_' || right(v_dtnow,2) || '_snap_pledge_' || cast(v_world_id as varchar);
v_tmp_user_nobless := 'S' || left(v_dtnow,4) || '_' || substring(v_dtnow,5,2) || '_' || right(v_dtnow,2) || '_snap_nobless_' || cast(v_world_id as varchar);
v_drop_user_item := 'S' || left(v_dtnow2,4) || '_' || substring(v_dtnow2,5,2) || '_' || right(v_dtnow2,2) || '_snap_item_' || cast(v_world_id as varchar);
v_drop_user_data := 'S' || left(v_dtnow2,4) || '_' || substring(v_dtnow2,5,2) || '_' || right(v_dtnow2,2) || '_snap_data_' || cast(v_world_id as varchar);
v_drop_pledge := 'S' || left(v_dtnow2,4) || '_' || substring(v_dtnow2,5,2) || '_' || right(v_dtnow2,2) || '_snap_pledge_' || cast(v_world_id as varchar);
v_drop_user_nobless := 'S' || left(v_dtnow2,4) || '_' || substring(v_dtnow2,5,2) || '_' || right(v_dtnow2,2) || '_snap_nobless_' || cast(v_world_id as varchar);
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_drop_user_item || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_drop_user_item
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_tmp_user_item || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_tmp_user_item
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select * into dbo.' || v_tmp_user_item
	|| ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.tmp_user_item (nolock) where char_id > 0 '') ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE  INDEX IX_' || v_tmp_user_item || '_1 on ' || v_tmp_user_item || ' (char_id asc, item_type asc, enchant desc )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE NONCLUSTERED INDEX IX_' || v_tmp_user_item || '_2 on dbo.' || v_tmp_user_item || ' (item_type asc, enchant desc ) with fillfactor = 90 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_drop_user_data || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_drop_user_data
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_tmp_user_data || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_tmp_user_data
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select * into dbo.' || v_tmp_user_data
	|| ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.tmp_user_data (nolock)'') ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE  INDEX IX_' || v_tmp_user_data || '_1 on ' || v_tmp_user_data || ' (exp desc)  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE NONCLUSTERED INDEX IX_' || v_tmp_user_data || '_2 on dbo.' || v_tmp_user_data || ' (race asc, exp desc) with fillfactor = 90 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE NONCLUSTERED INDEX IX_' || v_tmp_user_data || '_3 on dbo.' || v_tmp_user_data || ' (class asc, exp desc) with fillfactor = 90 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_drop_pledge || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_drop_pledge
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_tmp_pledge || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_tmp_pledge
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select * into dbo.' || v_tmp_pledge
	|| ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.tmp_pledge (nolock)'') ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE  INDEX IX_' || v_tmp_pledge || '_1 on ' || v_tmp_pledge || ' (pledge_id)  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_drop_user_nobless || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_drop_user_nobless
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'if exists (select * from sysobjects where id = object_id(N''"' || v_tmp_user_nobless || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' drop table ' || v_tmp_user_nobless
	|| ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select * into dbo.' || v_tmp_user_nobless
	|| ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.tmp_user_nobless (nolock)'') ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE  INDEX IX_' || v_tmp_user_nobless || '_1 on ' || v_tmp_user_nobless || ' (char_id)  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_MakeChatLogTable"(v_table_name varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
BEGIN
v_sql := 'CREATE TABLE ' || v_table_name || ' (' || 'act_time  timestamp NULL ,' || 'log_id  smallint NULL ,' || 'actor  integer  NULL , ' || 'target  integer NULL , ' || 'location_x  integer NULL , ' || 'location_y  integer NULL , ' || 'location_z  integer NULL , ' || 'say varchar (256) NULL , ' || 'STR_actor  varchar (32) NULL , ' || 'STR_target  varchar (32) NULL  ' || ' )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE  INDEX IX_' || v_table_name || '_ACTOR on ' || v_table_name || ' (log_id, actor )   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE NONCLUSTERED INDEX IX_' || v_table_name || '_TARGET on dbo.' || v_table_name || ' ( log_id, target )   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_MakeItemLogTable"(v_table_name varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
BEGIN
v_sql := 'CREATE TABLE ' || v_table_name || ' (' || 'act_time  timestamp NULL ,' || 'log_id  smallint NULL ,' || 'item_id  integer NULL , ' || 'item_type  integer NULL , ' || 'actor  varchar(32)  NULL , ' || 'actor_account  varchar(32)  NULL , ' || 'target  varchar(32)  NULL , ' || 'target_account  varchar(32)  NULL , ' || 'location_x  integer NULL , ' || 'location_y  integer NULL , ' || 'location_z  integer NULL , ' || 'etc_num1  integer NULL , ' || 'etc_num2  integer NULL , ' || 'etc_num3  integer NULL , ' || 'etc_num4  integer NULL , ' || 'etc_num5  integer NULL , ' || 'etc_num6  integer NULL , ' || 'etc_num7  integer NULL , ' || 'etc_num8  integer NULL  ' || ' )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE INDEX IX_' || v_table_name || '_1 on ' || v_table_name || ' (log_id) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE INDEX IX_' || v_table_name || '_2 on ' || v_table_name || ' (item_id)  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE INDEX IX_' || v_table_name || '_3 on ' || v_table_name || ' (item_type) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_MakeLogTable"(v_table_name varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
BEGIN
v_sql := 'CREATE TABLE ' || v_table_name || ' (' || 'act_time  timestamp NULL ,' || 'log_id  smallint NULL ,' || 'actor  integer  NULL , ' || 'actor_account  integer  NULL , ' || 'target  integer NULL , ' || 'target_account  integer NULL , ' || 'location_x  integer NULL , ' || 'location_y  integer NULL , ' || 'location_z  integer NULL , ' || 'etc_str1  varchar (200) NULL , ' || 'etc_str2  varchar (50) NULL , ' || 'etc_str3  varchar (50) NULL , ' || 'etc_num1  double precision NULL , ' || 'etc_num2  double precision NULL , ' || 'etc_num3  integer NULL , ' || 'etc_num4  integer NULL , ' || 'etc_num5  integer NULL , ' || 'etc_num6  integer NULL , ' || 'etc_num7  integer NULL , ' || 'etc_num8  integer NULL , ' || 'etc_num9  integer NULL , ' || 'etc_num10  integer NULL,' || 'STR_actor  varchar (48) NULL , ' || 'STR_actor_account  varchar (32) NULL , ' || 'STR_target  varchar (48) NULL , ' || 'STR_target_account  varchar (32) NULL,  ' || 'item_id integer NULL' || ' )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE  INDEX IX_' || v_table_name || '_ACTOR on ' || v_table_name || ' ( log_id, actor )    ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE NONCLUSTERED INDEX IX_' || v_table_name || '_ITEMTYPE on dbo.' || v_table_name || ' ( actor , log_id   ) WITH FILLFACTOR = 90 ON [PRIMARY]  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'CREATE NONCLUSTERED INDEX IX_' || v_table_name || '_ITEMID on dbo.' || v_table_name || ' ( item_id ) WITH FILLFACTOR = 90 ON [PRIMARY]  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2log"."lin_SetInserted"(v_log_file varchar(255), v_log_table varchar(50), v_log_year integer, v_log_month integer, v_log_day integer, v_log_hour integer, v_log_ip integer, v_log_svr varchar(20), v_log_inout varchar(20), v_rowsprocessed integer, v_process_time integer DEFAULT 0)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2log", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert into log_insert( log_file, log_table, rowsprocessed, log_year, log_month, log_day, log_hour, log_ip, log_svr, log_inout, inserted, process_time )
values
(v_log_file, v_log_table, v_rowsprocessed, v_log_year, v_log_month, v_log_day, v_log_hour, v_log_ip, v_log_svr, v_log_inout, 1, v_process_time );
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;
