-- lin2report: 144 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2report"."lin_MakeReportTable"(v_table_type integer, v_table_name varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
BEGIN
IF v_table_type = 1 THEN
  v_sql := 'CREATE TABLE ' || v_table_name || ' (' || ' log_id	integer, ' || ' log_date	timestamp, ' || ' level	integer, ' || ' xloc	integer, ' || ' yloc	integer, ' || ' zloc	integer, ' || ' hunt_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_table_type = 2 THEN
  v_sql := 'CREATE TABLE ' || v_table_name || ' (' || ' log_id	integer, ' || ' log_date	timestamp, ' || ' level	integer, ' || ' npc_type integer, ' || ' hunt_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_table_type = 3 THEN
  v_sql := 'CREATE TABLE ' || v_table_name || ' (' || ' log_id	integer, ' || ' log_date	timestamp, ' || ' stats_type integer, ' || ' die_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
IF v_table_type = 4 THEN
  v_sql := 'CREATE TABLE ' || v_table_name || ' (' || ' log_date	timestamp, ' || 'count_id	integer, ' || 'log_val	integer, ' || 'log_subval	integer,' || 'log_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_CheckReportTable"(v_table_type integer, v_table_name varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(255);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_name || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  PERFORM "lin2report"."lin_MakeReportTable"(v_table_type, v_table_name);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPJoinSSQMember"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dttoday timestamp;
  v_log_datetime_today varchar(12);
BEGIN
v_dttoday := now();
v_log_datetime_today := cast(to_char(v_dttoday, 'YYYYMMDD') as varchar(8));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime	integer,' || ' round_number		bigint, ' || ' type		integer, ' || ' member_count	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_today;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, round_number, type, member_count) ( ' || 'select ' || v_log_datetime_today  || ', round_number, type, member_count ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select round_number, type, member_count from lin2world.dbo.ssq_join_data (nolock) where round_number in (select max(round_number) from lin2world.dbo.ssq_data (nolock))'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSSQSealSelection"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dttoday timestamp;
  v_log_datetime_today varchar(12);
BEGIN
v_dttoday := now();
v_log_datetime_today := cast(to_char(v_dttoday, 'YYYYMMDD') as varchar(8));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime	integer,' || ' round_number		bigint, ' || ' ssq_part		integer, ' || ' seal_selection_no 	integer, ' || ' seal_selection_count	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_today;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM (v_table_to) || ' (log_datetime, round_number, ssq_part, seal_selection_no, seal_selection_count) ' || ' values ( ' || v_log_datetime_today || ', 0, 1, 1, 0  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM (v_table_to) || ' (log_datetime, round_number, ssq_part, seal_selection_no, seal_selection_count) ' || ' values ( ' || v_log_datetime_today || ', 0, 1, 2, 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM (v_table_to) || ' (log_datetime, round_number, ssq_part, seal_selection_no, seal_selection_count) ' || ' values ( ' || v_log_datetime_today || ', 0, 1, 3, 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM (v_table_to) || ' (log_datetime, round_number, ssq_part, seal_selection_no, seal_selection_count) ' || ' values ( ' || v_log_datetime_today || ', 0, 2, 1, 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM (v_table_to) || ' (log_datetime, round_number, ssq_part, seal_selection_no, seal_selection_count) ' || ' values ( ' || v_log_datetime_today || ', 0, 2, 2, 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM (v_table_to) || ' (log_datetime, round_number, ssq_part, seal_selection_no, seal_selection_count) ' || ' values ( ' || v_log_datetime_today || ', 0, 2, 3, 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'update ' || RTRIM ( v_table_to ) 
	|| ' set round_number = A.round_number, seal_selection_count = A.seal_selection_count ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass || ''', '' select round_number, count(*) as seal_selection_count from lin2world.dbo.ssq_user_data(nolock) where round_number in ( select max ( round_number ) from lin2world.dbo.ssq_data(nolock) )  and ssq_part = 1 and seal_selection_no = 1 group by round_number'') as A ' || ' where log_datetime = ' || v_log_datetime_today || ' and ssq_part = 1 and seal_selection_no = 1 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'update ' || RTRIM ( v_table_to ) 
	|| ' set round_number = A.round_number, seal_selection_count = A.seal_selection_count ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass || ''', '' select round_number, count(*) as seal_selection_count from lin2world.dbo.ssq_user_data(nolock) where round_number in ( select max ( round_number ) from lin2world.dbo.ssq_data(nolock) )  and ssq_part = 1 and seal_selection_no = 2 group by round_number'') as A ' || ' where log_datetime = ' || v_log_datetime_today || ' and ssq_part = 1 and seal_selection_no = 2 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'update ' || RTRIM ( v_table_to ) 
	|| ' set round_number = A.round_number, seal_selection_count = A.seal_selection_count ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass || ''', '' select round_number, count(*) as seal_selection_count from lin2world.dbo.ssq_user_data(nolock) where round_number in ( select max ( round_number ) from lin2world.dbo.ssq_data(nolock) )  and ssq_part = 1 and seal_selection_no = 3 group by round_number'') as A ' || ' where log_datetime = ' || v_log_datetime_today || ' and ssq_part = 1 and seal_selection_no = 3 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'update ' || RTRIM ( v_table_to ) 
	|| ' set round_number = A.round_number, seal_selection_count = A.seal_selection_count ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass || ''', '' select round_number, count(*) as seal_selection_count from lin2world.dbo.ssq_user_data(nolock) where round_number in ( select max ( round_number ) from lin2world.dbo.ssq_data(nolock) )  and ssq_part = 2 and seal_selection_no = 1 group by round_number'') as A ' || ' where log_datetime = ' || v_log_datetime_today || ' and ssq_part = 2 and seal_selection_no = 1 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'update ' || RTRIM ( v_table_to ) 
	|| ' set round_number = A.round_number, seal_selection_count = A.seal_selection_count ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass || ''', '' select round_number, count(*) as seal_selection_count from lin2world.dbo.ssq_user_data(nolock) where round_number in ( select max ( round_number ) from lin2world.dbo.ssq_data(nolock) )  and ssq_part = 2 and seal_selection_no = 2 group by round_number'') as A ' || ' where log_datetime = ' || v_log_datetime_today || ' and ssq_part = 2 and seal_selection_no = 2 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'update ' || RTRIM ( v_table_to ) 
	|| ' set round_number = A.round_number, seal_selection_count = A.seal_selection_count ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass || ''', '' select round_number, count(*) as seal_selection_count from lin2world.dbo.ssq_user_data(nolock) where round_number in ( select max ( round_number ) from lin2world.dbo.ssq_data(nolock) )  and ssq_part = 2 and seal_selection_no = 3 group by round_number'') as A ' || ' where log_datetime = ' || v_log_datetime_today || ' and ssq_part = 2 and seal_selection_no = 3 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSnapSSQData"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dttoday timestamp;
  v_log_datetime_today varchar(12);
BEGIN
v_dttoday := now();
v_log_datetime_today := cast(to_char(v_dttoday, 'YYYYMMDD') as varchar(8));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime		integer,' || ' round_number		integer, ' || ' status		smallint, ' || ' winner		smallint, ' || ' event_start_time	integer, ' || ' seal_effect_time	integer, ' || ' event_end_time	integer, ' || ' seal_effect_end_time	integer, ' || ' seal1			smallint, ' || ' seal2			smallint, ' || ' seal3			smallint, ' || ' seal4			smallint, ' || ' seal5			smallint, ' || ' seal6			smallint, ' || ' seal7			smallint, ' || ' last_changed_time	timestamp, ' || ' castle_snapshot_time	integer, ' || ' can_drop_guard	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime desc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_today;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) +  
	|| ' select ' || v_log_datetime_today  || ', * ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.ssq_data (nolock) where round_number in (select max(round_number) from lin2world.dbo.ssq_data (nolock))'') ' || ' option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSnapSSQJoinData"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dttoday timestamp;
  v_log_datetime_today varchar(12);
BEGIN
v_dttoday := now();
v_log_datetime_today := cast(to_char(v_dttoday, 'YYYYMMDD') as varchar(8));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime		integer,' || ' round_number		integer, ' || ' type			smallint, ' || ' point			integer, ' || ' main_event_point	integer, ' || ' collected_point	integer, ' || ' member_count	integer, ' || ' seal1_selection_count	integer, ' || ' seal2_selection_count	integer, ' || ' seal3_selection_count	integer, ' || ' seal4_selection_count	integer, ' || ' seal5_selection_count	integer, ' || ' seal6_selection_count	integer, ' || ' seal7_selection_count	integer, ' || ' last_changed_time	timestamp ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime desc, type asc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_today;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) +  
	|| ' select ' || v_log_datetime_today  || ', * ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.ssq_join_data (nolock) where round_number in (select max(round_number) from lin2world.dbo.ssq_data (nolock))'') ' || ' option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSnapTimeAttackRecord"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dttoday timestamp;
  v_log_datetime_today varchar(12);
BEGIN
v_dttoday := now();
v_log_datetime_today := cast(to_char(v_dttoday, 'YYYYMMDD') as varchar(8));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime		integer,' || ' ssq_round		integer, ' || ' room_no		smallint, ' || ' record_type		smallint, ' || ' ssq_part		smallint, ' || ' point			integer, ' || ' record_time		integer, ' || ' elapsed_time		integer, ' || ' member_count	integer, ' || ' member_names	varchar(512), ' || ' member_dbid_list	varchar(256), ' || ' member_reward_flags	integer, ' || ' fee			integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime desc, room_no asc, record_type asc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_today;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) +  
	|| ' select ' || v_log_datetime_today  || ', * ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select * from lin2world.dbo.time_attack_record (nolock) where ssq_round in (select max(round_number) from lin2world.dbo.ssq_data (nolock))'') ' || ' option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblHourlyAdenaCount"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dtnow timestamp;
  v_dthour_ago timestamp;
  v_log_datetime_now varchar(12);
  v_log_datetime_hour_ago varchar(12);
BEGIN
v_dtnow := now();
v_dthour_ago := (v_dtnow + ((-1) || ' hour')::interval);
v_log_datetime_now := cast(to_char(v_dtnow, 'YYYYMMDD') as varchar(8))  +  case when extract(hour from v_dtnow)::integer < 10  then '0'  else '' end + cast(extract(hour from v_dtnow)::integer as varchar(2));
v_log_datetime_hour_ago := cast(to_char(v_dthour_ago, 'YYYYMMDD') as varchar(8)) + case when extract(hour from v_dthour_ago)::integer < 10 then '0' else '' end + cast(extract(hour from v_dthour_ago)::integer as varchar(2));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime	integer,' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_now;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(amount as bigint)) as amount from lin2world.dbo.user_item (nolock) where item_type=57 and char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankDailyExp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_yesterday varchar(8);
  v_tmp_table varchar(512);
  v_idx integer;
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' rank	integer, ' || ' rank_old	integer, ' || ' rank_diff	integer, ' || ' race	smallint, ' || ' class	smallint, ' || ' gender	smallint, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' account_id	integer, ' || ' account_name	varchar(60), ' || ' level	smallint, ' || ' level_old	smallint, ' || ' level_diff	smallint, ' || ' exp	integer, ' || ' exp_old	integer, ' || ' exp_diff	integer, ' || ' sp	integer, ' || ' use_time	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, log_type, class, rank, use_time desc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date, log_type, race , rank, use_time desc) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_3 on dbo.' || v_table_to || ' (log_date, log_type, rank, use_time desc) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select char_name, char_id, account_name, account_id, race, class, gender, sp, exp, lev, use_time into ' || v_tmp_table || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where builder = 0 and account_id > 0  ' || 'order by exp desc, race, class';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_yesterday := to_char((cast(cast(v_logdate as varchar) as timestamp) + ((-1) || ' day')::interval), 'YYYYMMDD');
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, level_old, level_diff, exp, exp_old, exp_diff, sp, use_time) ( ' || 'select ' || cast(v_logdate as varchar) || ', 0, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S2.level_old, S1.level-S2.level_old, S1.exp, S2.exp_old, S1.exp-S2.exp_old, S1.sp, S1.use_time ' || 'from ( ' || '	select count(R1.char_name) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.lev as level, R1.exp, R1.sp, R1.use_time ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		order by exp desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		order by exp desc ) as R2 ' || '	on R1.exp <= R2.exp ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.lev, R1.exp, R1.sp, R1.use_time ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, level as level_old, exp as exp_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 0) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_idx := 0;
WHILE v_idx < 5 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, level_old, level_diff, exp, exp_old, exp_diff, sp, use_time) ( ' || 'select ' || cast(v_logdate as varchar) || ', 1, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S2.level_old, S1.level-S2.level_old, S1.exp, S2.exp_old, S1.exp-S2.exp_old, S1.sp, S1.use_time ' || 'from ( ' || '	select count(R1.char_name) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.lev as level, R1.exp, R1.sp, R1.use_time ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
		|| '		order by exp desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
		|| '		order by exp desc ) as R2 ' || '	on R1.exp <= R2.exp ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.lev, R1.exp, R1.sp, R1.use_time ) as S1 ' || 'left join ( ' || '	select log_type, char_id, rank as rank_old, level as level_old, exp as exp_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 1 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := v_idx + 1;
END LOOP;
v_idx := 0;
WHILE v_idx < 58 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, level_old, level_diff, exp, exp_old, exp_diff, sp, use_time) ( ' || 'select ' || cast(v_logdate as varchar) || ', 2, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S2.level_old, S1.level-S2.level_old, S1.exp, S2.exp_old, S1.exp-S2.exp_old, S1.sp, S1.use_time ' || 'from ( ' || '	select count(R1.char_name) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.lev as level, R1.exp, R1.sp, R1.use_time ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
		|| '		order by exp desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
		|| '		order by exp desc ) as R2 ' || '	on R1.exp <= R2.exp ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.lev, R1.exp, R1.sp, R1.use_time ) as S1 ' || 'left join ( ' || '	select log_type, char_id, rank as rank_old, level as level_old, exp as exp_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 2 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := v_idx + 1;
END LOOP;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_DeleteReportTable"(v_delete_date integer, v_delete_world integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(1024);
  v_table varchar(60);
BEGIN
IF v_delete_date is null THEN
  v_delete_date := cast((now() + ((-3) || ' month')::interval) as integer);
END IF;
v_table := 'RANKDAILYEXP_' || cast(v_delete_world as varchar);
v_sql := ' delete RP_' || v_table || '_' || cast(v_delete_world as varchar) || ' where log_date < ' || cast(v_delete_date as varchar(8));
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table := 'RANKDAILYADENA_' || cast(v_delete_world as varchar);
v_sql := ' delete RP_' || v_table || '_' || cast(v_delete_world as varchar) || ' where log_date < ' || cast(v_delete_date as varchar(8));
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table := 'RANKDAILYCRYSTAL_' || cast(v_delete_world as varchar);
v_sql := ' delete RP_' || v_table || '_' || cast(v_delete_world as varchar) || ' where log_date < ' || cast(v_delete_date as varchar(8));
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table := 'TBLDAILYCOUNTITEM_' || cast(v_delete_world as varchar);
v_sql := ' delete RP_' || v_table || '_' || cast(v_delete_world as varchar) || ' where log_date < ' || cast(v_delete_date as varchar(8));
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_GetClassAmount"(v_class integer, v_world integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_dt varchar(30);
  v_dt2 varchar(30);
  v_ym varchar(10);
  v_ym2 varchar(10);
  v_sql varchar(3000);
BEGIN
v_dt := cast(now() as varchar);
v_dt2 := cast((now() + ((-1) || ' month')::interval) as varchar);
v_ym := substring( v_dt , 7, 4) || '_' || substring( v_dt , 1, 2);
v_ym2 := substring( v_dt2 , 7, 4) || '_' || substring( v_dt2 , 1, 2);
v_sql := ' declare @nbase int  ' || ' declare @ndec int  ' || ' declare @ninc int  ' || ' declare @ndec2 int  ' || ' declare @ninc2 int  ' || ' declare @ndate int ' || ' set @nbase = 0 ' || ' set @ndec = 0 ' || ' set @ninc = 0 ' || ' set @ndec2 = 0 ' || ' set @ninc2 = 0 ' || ' set @ndate = 0 ' || ' select @ndate = log_date, @nbase = namount from  ' || ' ( ' || ' select top 1 log_date,  namount=sum(class_count) from lin2report.dbo.R' ||  v_ym || '_SNAPCLASS_' || cast(v_world as varchar) || ' (nolock) ' || ' where class  =  ' || cast(v_class as varchar)
	|| ' group by log_date  ' || ' order by log_date desc ' || ' ) as R1 ' || ' if @ndate > 0 ' || ' begin ' || ' select  @ndec = isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_CLASSDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where class = ' || cast(v_class as varchar) || ' and log_date >= @ndate ' || ' select @ninc =  isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_CLASSINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where class = ' || cast(v_class as varchar) || ' and log_date >= @ndate ' || ' select @nbase, @ninc + @ndec, @nbase + @ninc + @ndec ' || ' end else begin ' || ' select @ndate = log_date, @nbase = namount from  ' || ' ( ' || ' select top 1 log_date,  namount= isnull ( sum(class_count) , 0) from lin2report.dbo.R' ||  v_ym2 || '_SNAPCLASS_' || cast(v_world as varchar) || ' (nolock) ' || ' where class =  ' || cast(v_class as varchar)
		|| ' group by log_date  ' || ' order by log_date desc ' || ' ) as R1 ' || ' select  @ndec = isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym2 || '_CLASSDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where class = ' || cast(v_class as varchar) || ' and log_date >= @ndate ' || ' select @ninc = isnull ( sum(amount) , 0) from lin2report.dbo.R' || v_ym2 || '_CLASSINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where class = ' || cast(v_class as varchar) || ' and log_date >= @ndate ' || ' select  @ndec2 = isnull ( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_CLASSDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where class = ' || cast(v_class as varchar)  
		|| ' select @ninc2 = isnull (  sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_CLASSINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where class = ' || cast(v_class as varchar)  
		|| ' select @nbase, @ninc + @ndec, @nbase + @ninc + @ndec  + @ninc2 + @ndec2 ' || ' end ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_GetItemAmount"(v_item_type integer, v_world integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_dt varchar(30);
  v_dt2 varchar(30);
  v_ym varchar(10);
  v_ym2 varchar(10);
  v_sql varchar(3000);
BEGIN
v_dt := cast(now() as varchar);
v_dt2 := cast((now() + ((-1) || ' month')::interval) as varchar);
v_ym := substring( v_dt , 7, 4) || '_' || substring( v_dt , 1, 2);
v_ym2 := substring( v_dt2 , 7, 4) || '_' || substring( v_dt2 , 1, 2);
v_sql := ' declare @nbase money ' || ' declare @ndec money ' || ' declare @ninc money ' || ' declare @ndec2 money ' || ' declare @ninc2 money ' || ' declare @ndate int ' || ' set @nbase = 0 ' || ' set @ndec = 0 ' || ' set @ninc = 0 ' || ' set @ndec2 = 0 ' || ' set @ninc2 = 0 ' || ' set @ndate = 0 ' || ' select @ndate = log_date, @nbase = namount from  ' || ' ( ' || ' select top 1 log_date,  namount=sum(amount) from lin2report.dbo.R' ||  v_ym || '_SNAPITEM_' || cast(v_world as varchar) || ' (nolock) ' || ' where item_type =  ' || cast(v_item_type as varchar)
	|| ' group by log_date  ' || ' order by log_date desc ' || ' ) as R1 ' || ' if @ndate > 0 ' || ' begin ' || ' select  @ndec = isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_ITEMDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where item_id = ' || cast(v_item_type as varchar) || ' and log_date >= @ndate ' || ' select @ninc =  isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_ITEMINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where item_id = ' || cast(v_item_type as varchar) || ' and log_date >= @ndate ' || ' select @nbase, @ninc + @ndec, @nbase + @ninc + @ndec ' || ' end else begin ' || ' select @ndate = log_date, @nbase = namount from  ' || ' ( ' || ' select top 1 log_date,  namount= isnull ( sum(amount) , 0) from lin2report.dbo.R' ||  v_ym2 || '_SNAPITEM_' || cast(v_world as varchar) || ' (nolock) ' || ' where item_type =  ' || cast(v_item_type as varchar)
		|| ' group by log_date  ' || ' order by log_date desc ' || ' ) as R1 ' || ' select  @ndec = isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym2 || '_ITEMDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where item_id = ' || cast(v_item_type as varchar) || ' and log_date >= @ndate ' || ' select @ninc = isnull ( sum(amount) , 0) from lin2report.dbo.R' || v_ym2 || '_ITEMINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where item_id = ' || cast(v_item_type as varchar) || ' and log_date >= @ndate ' || ' select  @ndec2 = isnull ( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_ITEMDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where item_id = ' || cast(v_item_type as varchar)  
		|| ' select @ninc2 = isnull (  sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_ITEMINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where item_id = ' || cast(v_item_type as varchar)  
		|| ' select @nbase, @ninc + @ndec, @nbase + @ninc + @ndec  + @ninc2 + @ndec2 ' || ' end ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_GetLevAmount"(v_lev integer, v_world integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_dt varchar(30);
  v_dt2 varchar(30);
  v_ym varchar(10);
  v_ym2 varchar(10);
  v_sql varchar(3000);
BEGIN
v_dt := cast(now() as varchar);
v_dt2 := cast((now() + ((-1) || ' month')::interval) as varchar);
v_ym := substring( v_dt , 7, 4) || '_' || substring( v_dt , 1, 2);
v_ym2 := substring( v_dt2 , 7, 4) || '_' || substring( v_dt2 , 1, 2);
v_sql := ' declare @nbase int  ' || ' declare @ndec int  ' || ' declare @ninc int  ' || ' declare @ndec2 int  ' || ' declare @ninc2 int  ' || ' declare @ndate int ' || ' set @nbase = 0 ' || ' set @ndec = 0 ' || ' set @ninc = 0 ' || ' set @ndec2 = 0 ' || ' set @ninc2 = 0 ' || ' set @ndate = 0 ' || ' select @ndate = log_date, @nbase = namount from  ' || ' ( ' || ' select top 1 log_date,  namount=sum(lev_count) from lin2report.dbo.R' ||  v_ym || '_SNAPLEV_' || cast(v_world as varchar) || ' (nolock) ' || ' where lev  =  ' || cast(v_lev as varchar)
	|| ' group by log_date  ' || ' order by log_date desc ' || ' ) as R1 ' || ' if @ndate > 0 ' || ' begin ' || ' select  @ndec = isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_LEVDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where lev = ' || cast(v_lev as varchar) || ' and log_date >= @ndate ' || ' select @ninc =  isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_LEVINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where lev = ' || cast(v_lev as varchar) || ' and log_date >= @ndate ' || ' select @nbase, @ninc + @ndec, @nbase + @ninc + @ndec ' || ' end else begin ' || ' select @ndate = log_date, @nbase = namount from  ' || ' ( ' || ' select top 1 log_date,  namount= isnull ( sum(lev_count) , 0) from lin2report.dbo.R' ||  v_ym2 || '_SNAPLEV_' || cast(v_world as varchar) || ' (nolock) ' || ' where lev =  ' || cast(v_lev as varchar)
		|| ' group by log_date  ' || ' order by log_date desc ' || ' ) as R1 ' || ' select  @ndec = isnull( sum(amount) , 0) from lin2report.dbo.R' || v_ym2 || '_LEVDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where lev = ' || cast(v_lev as varchar) || ' and log_date >= @ndate ' || ' select @ninc = isnull ( sum(amount) , 0) from lin2report.dbo.R' || v_ym2 || '_LEVINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where lev = ' || cast(v_lev as varchar) || ' and log_date >= @ndate ' || ' select  @ndec2 = isnull ( sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_LEVDEC_' || cast(v_world as varchar)  || ' (nolock) ' || ' where lev = ' || cast(v_lev as varchar)  
		|| ' select @ninc2 = isnull (  sum(amount) , 0) from lin2report.dbo.R' || v_ym || '_LEVINC_' || cast(v_world as varchar) || '  (nolock) ' || ' where lev = ' || cast(v_lev as varchar)  
		|| ' select @nbase, @ninc + @ndec, @nbase + @ninc + @ndec  + @ninc2 + @ndec2 ' || ' end ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_MakeDailyWorldSnap"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_worldid integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
v_table_to := 'RP_TBLJOINSSQMEMBER_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPJoinSSQMember"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLSSQSEALSELECTION_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPSSQSealSelection"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
v_table_to := 'RP_SNAPSSQDATA_' || cast(v_worldid  as varchar);
PERFORM "lin2report"."lin_RPSnapSSQData"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
v_table_to := 'RP_SNAPSSQJOINDATA_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPSnapSSQJoinData"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
v_table_to := 'RP_SNAPTIMEATTACKRECORD_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPSnapTimeAttackRecord"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblHourlyAncientAdenaCount"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dtnow timestamp;
  v_dthour_ago timestamp;
  v_log_datetime_now varchar(12);
  v_log_datetime_hour_ago varchar(12);
BEGIN
v_dtnow := now();
v_dthour_ago := (v_dtnow + ((-1) || ' hour')::interval);
v_log_datetime_now := cast(to_char(v_dtnow, 'YYYYMMDD') as varchar(8))  +  case when extract(hour from v_dtnow)::integer < 10  then '0'  else '' end + cast(extract(hour from v_dtnow)::integer as varchar(2));
v_log_datetime_hour_ago := cast(to_char(v_dthour_ago, 'YYYYMMDD') as varchar(8)) + case when extract(hour from v_dthour_ago)::integer < 10 then '0' else '' end + cast(extract(hour from v_dthour_ago)::integer as varchar(2));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime	integer,' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_now;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(amount as bigint)) as amount from lin2world.dbo.user_item (nolock) where item_type=5575 and char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblHourlySealStoneCount"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_table_to varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dtnow timestamp;
  v_dthour_ago timestamp;
  v_log_datetime_now varchar(12);
  v_log_datetime_hour_ago varchar(12);
BEGIN
v_dtnow := now();
v_dthour_ago := (v_dtnow + ((-1) || ' hour')::interval);
v_log_datetime_now := cast(to_char(v_dtnow, 'YYYYMMDD') as varchar(8))  +  case when extract(hour from v_dtnow)::integer < 10  then '0'  else '' end + cast(extract(hour from v_dtnow)::integer as varchar(2));
v_log_datetime_hour_ago := cast(to_char(v_dthour_ago, 'YYYYMMDD') as varchar(8)) + case when extract(hour from v_dthour_ago)::integer < 10 then '0' else '' end + cast(extract(hour from v_dthour_ago)::integer as varchar(2));
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_datetime	integer,' || ' type		smallint, ' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_datetime asc, type asc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_datetime = ' || v_log_datetime_now;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 0, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 0 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 0 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 0 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(amount as bigint)) as amount from lin2world.dbo.user_item (nolock) where item_type=6360 and char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 1, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 1 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 1 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 1 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(amount as bigint)) as amount from lin2world.dbo.user_item (nolock) where item_type=6361 and char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 2, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 2 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 2 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 2 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(amount as bigint)) as amount from lin2world.dbo.user_item (nolock) where item_type=6362 and char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 10, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 10 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 10 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 10 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(isnull(twilight_a_item_num,0) as bigint)) as amount from lin2world.dbo.ssq_user_data (nolock) where char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 11, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 11 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 11 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 11 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(isnull(twilight_b_item_num,0) as bigint)) as amount from lin2world.dbo.ssq_user_data (nolock) where char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 12, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 12 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 12 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 12 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(isnull(twilight_c_item_num,0) as bigint)) as amount from lin2world.dbo.ssq_user_data (nolock) where char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 20, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 20 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 20 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 20 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(isnull(dawn_a_item_num,0) as bigint)) as amount from lin2world.dbo.ssq_user_data (nolock) where char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 21, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 21 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 21 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 21 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(isnull(dawn_b_item_num,0) as bigint)) as amount from lin2world.dbo.ssq_user_data (nolock) where char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_datetime, type, amount, amount_old, amount_diff) ( ' || 'select ' || v_log_datetime_now  || ', 22, isnull(amount,0), ' || '	(select isnull(amount,0) as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago  || ' and type = 22 ),' || '	case when (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || '  and type = 22 ) is null ' || '	then isnull(amount,0) else isnull(amount - (select amount as amount_old from ' || RTRIM(v_table_to) || ' (nolock) ' || '	where log_datetime = ' || v_log_datetime_hour_ago || ' and type = 22 ),0) end ' || 'from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ''select sum(cast(isnull(dawn_c_item_num,0) as bigint)) as amount from lin2world.dbo.ssq_user_data (nolock) where char_id > 0'') ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_MakeHourlyReport"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_worldid integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
v_table_to := 'RP_TBLHOURLYADENACOUNT_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPTblHourlyAdenaCount"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLHOURLYANCIENTADENACOUNT_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPTblHourlyAncientAdenaCount"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLHOURLYSEALSTONECOUNT_' || cast(v_worldid as varchar);
PERFORM "lin2report"."lin_RPTblHourlySealStoneCount"(v_db_server, v_user_id, v_user_pass, v_table_to);
PERFORM pg_sleep(6);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPChangeClass"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		integer, ' || ' level		integer, ' || ' class_from	integer, ' || ' class_to	integer, ' || ' use_time	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, level, class_from, class_to, use_time) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num4, etc_num5, etc_num3, etc_num6 from ' || ' ( select log_id, etc_num1, etc_num4, etc_num3, etc_num5, etc_num6, etc_num7 ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 816 and ( etc_num7 is null or etc_num7 = 0 ) ) as R1  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPChangeClassByClassRace"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '         cnt                      integer,' || ' 	class		integer,' || ' 	race		integer' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date asc, class asc, race asc)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || '] (log_date, cnt, class, race) ' || 'select ' || cast(v_logdate as varchar) || ', count(*) as cnt, class , race from [lin2log].[dbo].[' ||v_table_from || '] (nolock)  group by class, race';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankDailyOlympiadPoint"(v_table_from varchar(60), v_table_from2 varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_yesterday varchar(8);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race	smallint, ' || ' class	smallint, ' || ' gender	smallint, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' account_id	integer, ' || ' account_name	varchar(60), ' || ' level	smallint, ' || ' point		integer, ' || ' point_old	integer, ' || ' point_diff	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || ' on ' || v_table_to || ' (log_date, race, class)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '2 on dbo.' || v_table_to || ' (log_date, char_id)';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_yesterday := to_char((cast(cast(v_logdate as varchar) as timestamp) + ((-1) || ' day')::interval), 'YYYYMMDD');
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, race, class, gender, char_id, char_name, account_id, account_name, level, point, point_old, point_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ' log_date, today.race, today.class, today.gender, today.char_id, today.char_name, today.account_id, today.account_name, today.level, today.point, yesterday.point point_old, today.point-yesterday.point point_diff ' || 'from ' || '( ' || '	select usr.race race, usr.class class, usr.gender gender, nob.char_id char_id, usr.char_name char_name, usr.account_id account_id, usr.account_name account_name, usr.lev level, nob.olympiad_point point ' || '	from lin2log.dbo.' || v_table_from || ' nob ' || '	inner join lin2log.dbo.' || v_table_from2 || ' usr ' || '	on nob.char_id = usr.char_id  ' || ') today left outer join ' || v_table_to || ' yesterday ' || 'ON today.char_id = yesterday.char_id and yesterday.log_date = ' || v_yesterday
|| ')';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLoginCount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'log_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1,  etc_num2, etc_num3, etc_num4, actor , actor_account  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 803  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4,  actor , actor_account ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor , actor_account  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 803  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', 1, etc_num1, count(distinct actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', 2, etc_num2, count(distinct actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num2 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', 3, etc_num3, count(distinct actor) from ' || v_tmp_table || '   ( nolock )  group by etc_num3 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', 4, etc_num4, count(distinct actor) from ' || v_tmp_table || '   ( nolock )  group by etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', 5, 0, count(distinct actor_account) from ' || v_tmp_table || '   ( nolock )   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPHuntCount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'npc_id	integer, ' || ' npc_level	integer, ' || 'log_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, target_account, etc_num7, etc_num10 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, target_account, etc_num7, etc_num10 ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, target_account, etc_num7, etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, npc_id, npc_level,   log_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, target_account, etc_num7, count(distinct etc_num10 )  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num1, target_account , etc_num7 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, npc_id, npc_level,  log_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, target_account, etc_num7, count(distinct etc_num10 )  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num2, target_account , etc_num7 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, npc_id,  npc_level, log_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, target_account, etc_num7,  count(distinct etc_num10 ) from   ' || v_tmp_table  || ' ( nolock )  group by etc_num3, target_account , etc_num7 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, npc_id,  npc_level, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4, target_account, etc_num7, count(distinct etc_num10 ) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num4, target_account , etc_num7  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLearnSkillLev"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'skill_id	integer, ' || 'log_count 	integer, ' || ' learnskill_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num3, etc_num5, etc_num4, etc_num8 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 401  and ( etc_num8 is null or etc_num8 = 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num3, etc_num5, etc_num4, etc_num8 ) ( select log_id, etc_num1, etc_num3, etc_num5, etc_num4, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 401  and ( etc_num8 is null or etc_num8 = 0 ) ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, skill_id, log_count , learnskill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, etc_num5, sum(etc_num4) / count(log_id) , count(log_id) from ' || v_tmp_table  || ' ( nolock )  group by etc_num5, etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, skill_id, log_count , learnskill_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num3, etc_num5, sum(etc_num4) / count(log_id) , count(log_id) from ' || v_tmp_table || ' ( nolock ) group by etc_num3, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPlayTime"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' log_val	integer, ' || ' log_count	bigint, ' || ' char_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, actor into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 805  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, actor  ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, actor  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 805 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1,  etc_num1, sum(etc_num5), count(distinct actor)  from ' || v_tmp_table  || ' ( nolock )  group by etc_num1  )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2,  etc_num2, sum(etc_num5), count(distinct actor) from ' || v_tmp_table || ' ( nolock )  group by etc_num2  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3,  etc_num3, sum(etc_num5), count(distinct actor) from ' || v_tmp_table || ' ( nolock ) group by etc_num3  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4,  etc_num4, sum(etc_num5), count(distinct actor) from ' || v_tmp_table || ' ( nolock ) group by etc_num4  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCHunted"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_val	integer, ' || 'log_count 	integer, ' || ' npc_level	smallint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select target_account, etc_num10, etc_num7 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( target_account, etc_num10, etc_num7 ) ( select target_account, etc_num10, etc_num7  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_val, log_count , npc_level ) ( ' || ' select ' || cast(v_logdate as varchar) || ', target_account, count ( distinct etc_num10 ), etc_num7   from ' || v_tmp_table || '  group by target_account , etc_num7  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEarnSP"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'log_count 	numeric(19,4) , ' || ' get_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, actor  ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, actor  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, sum(cast ( etc_num5 as money )) , count(distinct actor )   from ' || v_tmp_table || ' ( nolock )  group by etc_num1 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count , get_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, sum(cast ( etc_num5 as money ))  , count(distinct actor ) from ' || v_tmp_table  || ' ( nolock )  group by etc_num2 )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count , get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, sum(cast ( etc_num5 as money ))  , count(distinct actor )  from ' || v_tmp_table || ' ( nolock )  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count , get_count ) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4, sum(cast ( etc_num5 as money ))  , count(distinct actor )  from ' || v_tmp_table  || ' ( nolock )  group by etc_num4 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPCDie"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'log_count 	integer, ' || 'char_count 	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id,  etc_num1, etc_num2, etc_num3, etc_num4, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1101  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id,  etc_num1, etc_num2, etc_num3, etc_num4, actor   ) ( select log_id,  etc_num1, etc_num2, etc_num3, etc_num4, actor    ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1101  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, count(log_id) , count(distinct actor)  from ' || v_tmp_table || ' (nolock)  group by etc_num1  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count , char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2,  count(log_id) , count(distinct actor)  from ' || v_tmp_table || ' (nolock) group by etc_num2   ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,   count(log_id)  , count(distinct actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count , char_count  ) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4,   count(log_id)  , count(distinct actor)  from ' || v_tmp_table || ' ( nolock )  group by etc_num4  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPCDieLoc"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' x_loc		integer, ' || ' y_loc 	integer, ' || ' die_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id,  location_x, location_y into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1101  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id,  location_x, location_y  ) ( select log_id,  location_x, location_y   ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1101  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, x_loc, y_loc, die_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0), count(log_id) from  ' || ' ( select log_id, location_x, location_y from ' || v_tmp_table  || ' ( nolock )  ) as R1 group by FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0) ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop  table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPCDieLoc2"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' log_val	smallint, ' || ' x_loc		integer, ' || ' y_loc 	integer, ' || ' die_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3, etc_num4,location_x, location_y into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1101  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3, etc_num4,location_x, location_y ) ( select log_id, etc_num3, etc_num4,location_x, location_y  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1101  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, x_loc, y_loc, die_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0), count(log_id)  from ' || ' ( select log_id, etc_num3, location_x, location_y from ' || v_tmp_table  || ' ( nolock )  ) as R1   group by etc_num3, FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0) )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, x_loc, y_loc, die_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4, FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0), count(log_id)  from ' || ' ( select log_id, etc_num4, location_x, location_y from  ' || v_tmp_table || ' ( nolock ) ) as R1  group by etc_num4, FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0) ) option (MAXDOP 1 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCDieLoc"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' x_loc		integer, ' || ' y_loc 	integer, ' || ' die_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num10,  location_x, location_y  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num10,  location_x, location_y ) ( select log_id, etc_num10, location_x, location_y ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, x_loc, y_loc, die_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0), count( distinct  etc_num10 )  from ' || v_tmp_table || '  ( nolock )  group by FLOOR(location_x / 32768.0), FLOOR(location_y / 32768.0) )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCDieLoc2"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAccountPlayTime"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' account_id	integer, ' || ' play_time	integer, ' || ' logoff_count	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor_account, etc_num5  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 805   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num5  ) ( select log_id, actor_account, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 805  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  account_id, play_time, logoff_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor_account, sum(etc_num5 ), count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by actor_account  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAchieveMaxLevel"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || 'log_date		integer,' || 'log_time		varchar(4),' || 'char_name	varchar(48), ' || 'account_name	varchar(32), ' || 'subjob_id	integer ' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date asc, log_time desc)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || '] (log_date, log_time, char_name, account_name, subjob_id) ' || 'select  ' || cast(v_logdate as varchar) || ', substring(convert(varchar(5), act_time, 108), 0, 3) +  substring(convert(varchar(5), act_time, 108), 4, 6), ' || ' str_actor, str_actor_account, etc_num8 ' || 'from [lin2log].[dbo].[' ||v_table_from || '] (nolock) where log_id = 810 and etc_num4 = 78 and etc_num8  <>  1';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAdenaIncDec"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_lotto_price integer;
  v_donation integer;
BEGIN
v_lotto_price := 2000;
v_donation := 50000;
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	log_type		integer,' || ' 	log_id		integer,' || ' 	amount		bigint' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 902, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 902 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 906, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 906 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 950, isnull(sum(isnull(cast(etc_num4 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 950';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 964, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 964';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 966, isnull(sum(isnull(cast(etc_num10 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 966';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 301, isnull(sum(isnull(cast(etc_num6 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 301 and etc_num5 = 57 and etc_num7 <> 0';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 266, isnull(sum(isnull(cast(etc_num1 as bigint),0) + isnull(cast(etc_num3 as bigint),0) + isnull(cast(etc_num4 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 266';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 638, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 638 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 901, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 901 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 908, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 908 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 928, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 928 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 939, isnull(sum(isnull(cast(etc_num5 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 939';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 945, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 945';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 947, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 947';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 963, count(*)*-1*' || cast(v_lotto_price as varchar) || '' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 963';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 965, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 965';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 246, isnull(sum(isnull(cast(etc_num3 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 246 and etc_num4 = 1';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 639, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 639 and etc_num8 = 57';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 310, count(*)*-1*' || cast(v_donation as varchar)
	|| ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 310 and etc_num8 = 3';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 265, isnull(sum(isnull(cast(etc_str3 as bigint),0) * isnull(cast(etc_num3 as bigint),0) + isnull(cast(etc_num6 as bigint),0) * isnull(cast(etc_num8 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 265';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAdenaIncDecByChar"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_lotto_price integer;
  v_donation integer;
  v_world varchar(2);
BEGIN
v_lotto_price := 2000;
v_donation := 50000;
v_world := substring(v_table_from, 23, 2);
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	char_name	varchar(60),' || '	log_type		integer,' || ' 	log_id		integer,' || ' 	amount		bigint' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date, char_name)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 902, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 902 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 906, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 906 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 964, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 964' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 966, isnull(sum(isnull(cast(etc_num10 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 966' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 301, isnull(sum(isnull(cast(etc_num6 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 301 and etc_num5 = 57 and etc_num7 <> 0' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 638, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 638 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 910, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 910 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 0, 943, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 943 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 901, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 901 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 908, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 908 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 928, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 928 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 939, isnull(sum(isnull(cast(etc_num5 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 939' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 945, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 945' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 947, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 947' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 963, count(*)*-1*' || cast(v_lotto_price as varchar) || '' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 963' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 965, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 965' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 639, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 639 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 310, count(*)*-1*' || cast(v_donation as varchar)
	|| ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 310 and etc_num8 = 3' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', STR_actor, 1, 909, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 909 and etc_num8 = 57' || ' group by STR_actor' || ' having STR_actor in (' || '	select char_name from RP_RANKDAILYADENA_' || v_world || ' (nolock)' || '	where log_date = ' || cast(v_logdate as varchar) || ' and log_type = 0)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAdenaStatus"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_id	integer,' || ' amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num9, 0)) as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'where etc_num9 < 0 ' || 'group by log_id, etc_num8 ' || 'having log_id = 901 ' || '	and etc_num8 = 57 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num9, 0)) as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'where etc_num9 > 0 ' || 'group by log_id, etc_num8 ' || 'having log_id = 902  ' || '	and etc_num8 = 57 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num9, 0)) as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'group by log_id, etc_num8 ' || 'having log_id = 912  ' || '	and etc_num8 = 57 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num5, 0)) as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'group by log_id ' || 'having log_id = 939 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num7, 0)) * 2000 as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'group by log_id ' || 'having log_id = 963 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num9, 0)) as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'group by log_id ' || 'having log_id = 965 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_id, amount) ' || 'select ' || cast(v_logdate as varchar) || ', log_id, sum(isnull(etc_num6, 0)) as amount ' || 'from lin2log.dbo.' || v_table_from || '(nolock) ' || 'group by log_id, etc_num5 ' || 'having log_id = 301 ' || '	and etc_num5 = 57 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAsset"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' level		integer,' || ' class		integer, ' || ' adena_sum	integer, ' || ' price_sum	integer, ' || ' item_sum	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor,  etc_num1,  etc_num2, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 813 and etc_num6 < 600  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor,  etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 ) ( select log_id, actor, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 813 and etc_num6 < 600  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, level, class, adena_sum, price_sum, item_sum ) ( ' || ' select  ' || cast(v_logdate as varchar) || ', etc_num4, etc_num5, avg ( cast ( ad as money) ),  avg ( cast ( dp as money) ),  avg ( cast ( ts as money) )  ' || '  from ( select actor, etc_num4, etc_num5, ad=avg ( cast ( etc_num1 as money) ),  dp=avg ( cast ( etc_num2 as money) ),  ts=avg ( cast ( etc_num3 as money) ) from ' || v_tmp_table  || ' ( nolock )  group by actor, etc_num4, etc_num5 ) as R1  group by etc_num4, etc_num5 )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAuthed"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_hour	smallint, ' || ' log_min	smallint, ' || ' min_logon	integer, ' || ' max_logon	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_hour, log_min, min_logon, max_logon ) ( ' || ' select ' || cast(v_logdate as varchar) || ', datepart(hour, act_time), datepart(minute, act_time), min(etc_num4),  max(etc_num4)  from  ' || ' ( select log_id, act_time, etc_num4  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 801 ) as R1 group by datepart(hour, act_time), datepart(minute, act_time)  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAuthed2"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_hour	smallint, ' || ' log_min	smallint, ' || ' min_logon	integer, ' || ' max_logon	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_hour, log_min, min_logon, max_logon ) ( ' || ' select ' || cast(v_logdate as varchar) || ', datepart(hour, act_time), datepart(minute, act_time), min(etc_num4),  max(etc_num4)  from  ' || ' ( select log_id, act_time, etc_num4  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 802 ) as R1 group by datepart(hour, act_time), datepart(minute, act_time)  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAuthStat"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(2048);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' stat		integer, ' || ' play_account integer, ' || ' logout_count		integer, ' || ' avg_playtime		integer ,  ' || ' stdev_playtime	integer ,  ' || ' sum_playtime		numeric(19,4)  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  stat, play_account, logout_count, avg_playtime, stdev_playtime, sum_playtime  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', stat, count ( distinct ( actor_account)), count ( stat ), avg ( cast ( etc_num4 as money ) ) , stdev ( cast ( etc_num4 as money ) ) ,  sum ( cast ( etc_num4 as money ) )    from   ' || ' ( select stat = case when etc_num1 < 1001 then 1 else 1001 end  ,  etc_num4 , actor_account  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 804 ) as R1 group by stat  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAuthStatAge"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(2048);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' stat		integer, ' || ' age		smallint, ' || ' play_account integer, ' || ' logout_count		integer, ' || ' avg_playtime		integer ,  ' || ' stdev_playtime	integer ,  ' || ' sum_playtime		numeric(19,4)  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  stat, age, play_account, logout_count, avg_playtime, stdev_playtime, sum_playtime  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', stat, etc_num2, count ( distinct ( actor_account)), count ( stat ), avg ( cast ( etc_num4 as money ) ) , stdev ( cast ( etc_num4 as money ) ) ,  sum ( cast ( etc_num4 as money ) )    from   ' || ' ( select stat = case when etc_num1 < 1001 then 1 else 1001 end  ,  etc_num2, etc_num4 , actor_account  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 804 ) as R1 group by stat  , etc_num2 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPAuthStatSex"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(2048);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' stat		integer, ' || ' sex		smallint, ' || ' play_account integer, ' || ' logout_count		integer, ' || ' avg_playtime		integer ,  ' || ' stdev_playtime	integer ,  ' || ' sum_playtime		numeric(19,4)  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  stat, sex, play_account, logout_count, avg_playtime, stdev_playtime, sum_playtime  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', stat, etc_num3, count ( distinct ( actor_account)), count ( stat ), avg ( cast ( etc_num4 as money ) ) , stdev ( cast ( etc_num4 as money ) ) ,  sum ( cast ( etc_num4 as money ) )    from   ' || ' ( select stat = case when etc_num1 < 1001 then 1 else 1001 end  ,  etc_num3, etc_num4 , actor_account  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 804 ) as R1 group by stat  , etc_num3 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPBeginQuest"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 303   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num3, etc_num4, etc_num5  ) ( select log_id, etc_num1, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 303  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id) from ' || v_tmp_table  || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastleTax"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' castle_id	smallint, ' || ' real_tax	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, castle_id, real_tax ) ( ' || ' select ' || cast(v_logdate as varchar) || ',  etc_num1, sum ( etc_num4 )   from  ' || ' lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 950  group by etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastleTaxIncome"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' castle_id	smallint, ' || ' tax		integer, ' || ' total_sell	numeric(19,4) , ' || ' total_tax	numeric(19,4) , ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, castle_id, tax, total_sell, total_tax ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num5, etc_num6,  sum ( cast ( etc_num7 as money ) ), sum( cast ( etc_num8 as money ) ) from  ' || ' ( select etc_num5, etc_num6, etc_num7, etc_num8, log_id ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 948 ) as R1 group by etc_num5, etc_num6 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastleTaxInfo"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_snap_pledge varchar(60);
  v_snap_data varchar(60);
BEGIN
v_snap_pledge := 'S' || substring(v_table_from, 2, 10) || '_snap_pledge_' ||substring(v_table_from, 23, 3);
v_snap_data := 'S' || substring(v_table_from, 2, 10) || '_snap_data_' ||substring(v_table_from, 23, 3);
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	castle_id	smallint,' || ' 	pledge_id	integer,' || '	pledge_name	varchar(60),' || ' 	ruler_name	varchar(60),' || '	tribute_tax	bigint,' || '	real_tax		bigint,' || '	tax_rate		integer' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num5,' || ' 	(select name from [lin2log].[dbo].[' || v_snap_pledge || '] (nolock) where pledge_id = etc_num6) pledge_name,' || ' 	(select char_name from [lin2log].[dbo].[' || v_snap_data || '] (nolock)' || ' 		where char_id = (select ruler_id from [lin2log].[dbo].[' || v_snap_pledge || '] (nolock) where pledge_id = etc_num6)) ruler_name,' || ' 	isnull(sum(isnull(cast(etc_num3 as bigint),0)),0) tribute,' || ' 	isnull(sum(isnull(cast(etc_num4 as bigint),0)),0) real,' || ' 	etc_num6' || ' from [lin2log].[dbo].[' || v_table_from || '] (nolock)' || ' where log_id = 950' || ' 	and etc_num1 <= 20' || ' group by etc_num1, etc_num5, etc_num6';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastleTaxTribute"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' castle_id	smallint, ' || ' tribute_id	smallint, ' || ' tax		integer, ' || ' total_sell	numeric(19,4) , ' || ' total_tax	numeric(19,4) , ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, castle_id, tribute_id, tax, total_sell, total_tax ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num2, etc_num3, sum ( cast ( etc_num4 as money ) ), sum ( cast ( etc_num5 as money) )  from  ' || ' ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 949 ) as R1 group by etc_num1, etc_num2, etc_num3  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastleWar"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' pledge_name	varchar(50), ' || ' log_id	integer, ' || ' act_time	timestamp, ' || ' castle_id 	integer , ' || ' pledge_id 	integer , ' || ' alliance_id 	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  pledge_name, log_id, act_time,  castle_id, pledge_id, alliance_id ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_str1, log_id, act_time, etc_num1, etc_num2, etc_num3  from lin2log.dbo.' || v_table_from 
	|| ' (nolock)  where log_id in ( 244, 245 )  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastSkill"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' skill_id 	integer , ' || ' skill_level 	smallint , ' || ' cast_count 	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 403 and ( etc_num7 is null or etc_num7 = 0 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7 ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 403 and ( etc_num7 is null or etc_num7 = 0 )  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, cast_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, etc_num5, etc_num6, count(log_id )  from   ' || v_tmp_table || ' ( nolock )  group by etc_num5, etc_num6, etc_num1   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, cast_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, etc_num5, etc_num6, count(log_id)  from  ' || v_tmp_table  || ' ( nolock ) group by etc_num5, etc_num6, etc_num2    )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, cast_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,  etc_num5, etc_num6, count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num5, etc_num6, etc_num3  ) option (MAXDOP 1 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, cast_count ) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4,  etc_num5, etc_num6, count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num5, etc_num6, etc_num4   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table  ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCastSpoil"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' x_loc		integer, ' || ' y_loc 	integer, ' || ' npc_classid 	integer, ' || ' cast_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_3 on ' || v_table_to || ' (npc_classid) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, target, etc_num5,  location_x, location_y  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 403 and etc_num5 = 254  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, target, etc_num5,  location_x, location_y  ) ( select log_id, target, etc_num5,  location_x, location_y  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 403 and etc_num5 = 254 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, x_loc, y_loc, npc_classid, cast_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1,  FLOOR(location_x / 32768.0) , FLOOR(location_y / 32768.0) , target, count( target )  from ' || v_tmp_table || '  ( nolock )  group by FLOOR(location_x / 32768.0) , FLOOR(location_y / 32768.0) , target  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, x_loc, y_loc, npc_classid, cast_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2,  FLOOR(location_x / 1024.0) , FLOOR(location_y / 1024.0) , target, count( target )  from ' || v_tmp_table || '  ( nolock )  group by FLOOR(location_x / 1024.0) , FLOOR(location_y / 1024.0) , target  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCharPlay"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class		smallint, ' || ' level		smallint, ' || ' loc_x		integer, ' || ' loc_y		integer,  ' || ' play_count	integer   ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' ( log_date, loc_x,  loc_y,class,  level  ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num10, etc_num5, location_x, location_y into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 812  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num10, etc_num5, location_x, location_y ) ( select log_id, etc_num10, etc_num5, location_x, location_y ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 812 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  class, level, loc_x, loc_y, play_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num10, etc_num5, floor( location_x / 1024.0) ,  floor ( location_y / 1024.0 ) , count ( log_id )  from ' || v_tmp_table  || ' ( nolock )  group by etc_num10, etc_num5, floor( location_x / 1024.0) ,  floor ( location_y / 1024.0 )   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCharPlayTime"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' user_id	integer, ' || ' user_level	integer, ' || ' log_count	integer, ' || ' play_time	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 805  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor, etc_num4, etc_num5 ) ( select log_id, actor, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 805 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  user_id, user_level, log_count, play_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor, max ( etc_num4), count ( log_id), sum (etc_num5)  from ' || v_tmp_table || ' ( nolock )  group by actor )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCheckTable"(v_table_name varchar(60))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF exists (select * from sysobjects where id = to_regclass(v_table_name) and OBJECTPROPERTY(id, 'IsUserTable') = 1) THEN
  return 0;
ELSE
  return 1;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPClass "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' old_class	smallint, ' || ' new_class	smallint, ' || ' change_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3, etc_num5, etc_num7  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816 and ( etc_num7 is null or etc_num7 = 0 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3, etc_num5, etc_num7  ) ( select log_id, etc_num3, etc_num5, etc_num7  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816 and ( etc_num7 is null or etc_num7 = 0 )  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  old_class, new_class, change_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num5, etc_num3, count(log_id)  from ' || v_tmp_table || ' ( nolock )  group by etc_num5, etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPClassBySubJob"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' old_class	smallint, ' || ' new_class	smallint, ' || ' subjob_id	integer, ' || ' change_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3, etc_num5, etc_num7, etc_num8  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816 and ( etc_num7 is null or etc_num7 = 0 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3, etc_num5, etc_num7, etc_num8  ) ( select log_id, etc_num3, etc_num5, etc_num7, etc_num8  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816 and ( etc_num7 is null or etc_num7 = 0 )  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  old_class, new_class, subjob_id, change_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num5, etc_num3, etc_num8, count(log_id)  from ' || v_tmp_table || ' ( nolock )  group by etc_num5, etc_num3, etc_num8 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPClassDec "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class		integer, ' || ' amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num5 ) ( select log_id, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  class, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num5, -1 * count( log_id ) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num5  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPClassInc "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class		integer, ' || ' amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3 ) ( select log_id, etc_num3 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 816 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  class, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num3, count( log_id ) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num3  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPConcurrent"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_hour	smallint, ' || ' log_min	smallint, ' || ' min_logon	integer, ' || ' max_logon	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, act_time, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 803 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, act_time, etc_num5 ) ( select log_id, act_time, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 803 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_hour, log_min, min_logon, max_logon ) ( ' || ' select ' || cast(v_logdate as varchar) || ', datepart(hour, act_time), datepart(minute, act_time), min(etc_num5),  max(etc_num5)  from  ' || v_tmp_table  || ' ( nolock )  group by datepart(hour, act_time), datepart(minute, act_time)  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCreateSubJobBySubJob"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	count_class		integer,' || ' 	class		integer,' || ' 	subjob_id		integer' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date asc, subjob_id asc, count_class desc)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || '] (log_date, count_class, class, subjob_id) ' || 'select ' || cast(v_logdate as varchar) || ', count(*) as count_class, etc_num5 as class, etc_num10  as subjob_id  ' || 'from [lin2log].[dbo].[' || v_table_from || '] (nolock) ' || 'where ' || ' log_id = 847 and etc_num10 < 4 ' || 'group by etc_num10, etc_num5';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCreateSubJobCount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class 	smallint, ' || ' subclass	smallint, ' || ' create_cnt 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, class) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, class, subclass, create_cnt) ( ' || 'select ' || cast(v_logdate as varchar) || ' , etc_num3 class, etc_num5 subclass, count(log_id) create_cnt ' || 'from lin2log.dbo.' || v_table_from || '( nolock ) ' || 'where log_id = 847 ' || 'group by etc_num3, etc_num5 )' || 'option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPCrystalize"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer, ' || ' enchant 	integer, ' || ' cry_item_id	integer, ' || ' item_cnt	integer, ' || ' cry_item_cnt	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num5, etc_num7, etc_num8, etc_num9 , etc_num10  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 933 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num5, etc_num7,  etc_num8, etc_num9 , etc_num10  ) ( select log_id, etc_num5, etc_num7, etc_num8, etc_num9 , etc_num10  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 933 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, enchant, cry_item_id, item_cnt, cry_item_cnt ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num8, etc_num7, etc_num5, count( etc_num8 ), sum(etc_num10) from  ' || v_tmp_table  || ' ( nolock )  group by  etc_num8, etc_num7, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPDailyLevUp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' lev_min	smallint, ' || ' lev_max	smallint, ' || ' lev_diff	smallint, ' || ' exp_min	integer, ' || ' exp_max	integer, ' || ' exp_diff	integer, ' || ' class              integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_2 on ' || v_table_to || ' (log_date asc, exp_diff desc )  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, actor, STR_actor, etc_num7, etc_num4, etc_num5  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock ) where log_id = 813   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, char_id, char_name, lev_min, lev_max, lev_diff, exp_min, exp_max, exp_diff, class  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor, STR_actor, min(etc_num4), max(etc_num4), 0, 0, 0, sum(etc_num7), etc_num5  from ' || v_tmp_table || ' ( nolock )  group by  actor, STR_actor, etc_num5	) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPDieDrop"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' item_type	integer, ' || ' drop_count	integer, ' || ' drop_amount	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num8, etc_num9  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 915 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num3, etc_num4, etc_num8, etc_num9 ) ( select log_id, etc_num1, etc_num3, etc_num4, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 915 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, item_type, drop_count, drop_amount  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num8, count(log_id) , sum(etc_num9) from ' || v_tmp_table  || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop  table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPDieDuration"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' npc_id	integer, ' || ' npc_lev	smallint, ' || ' die_duration	integer, ' || ' die_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, target_account, etc_num7, etc_num8 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, target_account, etc_num7, etc_num8) ( select log_id, target_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  npc_id, npc_lev, die_duration, die_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', target_account, etc_num7, sum(etc_num8), count(log_id)  from  ' || v_tmp_table  || ' ( nolock )  group by target_account , etc_num7 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEarnAdena"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'log_count 	numeric(19,4) , ' || ' get_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num8, etc_num9, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906 and etc_num8 = 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num8, etc_num9, actor  ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num8, etc_num9, actor  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906 and etc_num8 = 57 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, sum(cast (etc_num9 as money) ) , count( distinct actor )  from ' || v_tmp_table  || ' ( nolock )  group by etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count , get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2,  sum(cast (etc_num9 as money) )  , count(distinct actor ) from ' || v_tmp_table  || ' ( nolock )  group by etc_num2 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,  sum(cast (etc_num9 as money) ) , count(distinct actor ) from ' || v_tmp_table  || ' ( nolock )  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count , get_count) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4,  sum(cast (etc_num9 as money) ) , count(distinct actor )  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num8, etc_num9, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 902 and etc_num8 = 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num8, etc_num9, actor  ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num8, etc_num9, actor  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 902 and etc_num8 = 57 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, sum(cast (etc_num9 as money) ) , count( distinct actor )  from ' || v_tmp_table  || ' ( nolock ) where   etc_num8 > 0  group by etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count , get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2,  sum(cast (etc_num9 as money) )  , count(distinct actor ) from ' || v_tmp_table  || ' ( nolock ) where  etc_num9 > 0  group by etc_num2 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,  sum(cast (etc_num9 as money) ) , count(distinct actor ) from ' || v_tmp_table  || ' ( nolock ) where  etc_num9 > 0  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count , get_count) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4,  sum(cast (etc_num9 as money) ) , count(distinct actor )  from  ' || v_tmp_table  || ' ( nolock ) where  etc_num9 > 0  group by etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num10, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 931 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num10, actor  ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num10, actor  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 931 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, sum(cast (etc_num10 as money) ) , count( distinct actor )  from ' || v_tmp_table  || ' ( nolock )  group by etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count , get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2,  sum(cast (etc_num10 as money) )  , count(distinct actor ) from ' || v_tmp_table  || ' ( nolock )  group by etc_num2 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  log_count, get_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,  sum(cast (etc_num10 as money) ) , count(distinct actor ) from ' || v_tmp_table || ' ( nolock )  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val, log_count , get_count) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4,  sum(cast (etc_num10 as money) ) , count(distinct actor )  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEnchant "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer,' || ' old_enchant	smallint, ' || ' succeed_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num5, etc_num8 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 925  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num5, etc_num8  ) ( select log_id, etc_num5, etc_num8  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 925 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, old_enchant, succeed_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, etc_num5, count( log_id)  from  ' || v_tmp_table || ' ( nolock )  group by etc_num8, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEnchantFail "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer,' || ' old_enchant	smallint, ' || ' fail_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num7, etc_num8 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 926  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num7, etc_num8 ) ( select log_id, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 926 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, old_enchant, fail_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, etc_num7, count(log_id)  from  ' || v_tmp_table || ' ( nolock )  group by etc_num8, etc_num7 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEnchantItemByEnchantType"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || 'log_date		integer,' || 'log_time		varchar(4),' || 'log_id		integer, ' || 'char_name	varchar(48), ' || 'account_name	varchar(32), ' || 'item_type	integer, ' || 'enchant_level	integer, ' || 'enchant_type	integer ' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date asc, log_time asc)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || '] (log_date, log_time, log_id, char_name, account_name, item_type, enchant_level, enchant_type) ' || 'select  ' || cast(v_logdate as varchar) || ', substring(convert(varchar(5), act_time, 108), 0, 3) +  substring(convert(varchar(5), act_time, 108), 4, 6), ' || ' log_id, str_actor, str_actor_account, etc_num8 as item_type, etc_num6 as enchant_level, etc_num9 as enchant_type ' || 'from [lin2log].[dbo].[' ||v_table_from || '] (nolock) where log_id in (925, 926) and ( (etc_num9 = 0 and etc_num6 > 11 )  or (etc_num9 = 1 and etc_num6 > 6))';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEnchantItemIncDec"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	log_type		integer,' || ' 	log_id		integer,' || '	item_type	integer,' || '	enchant_level	integer,' || ' 	amount		bigint' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date desc, log_type, enchant_level)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, 925, etc_num9, etc_num6, isnull(count(*),0)' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock)' || ' where log_id = 925 ' || ' group by etc_num9, etc_num6 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 925, etc_num9, etc_num5, isnull(count(*),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 925 ' || ' group by etc_num9, etc_num5 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 1, 925, etc_num9, etc_num7, isnull(count(*),0)*-1' || ' from [lin2log].[dbo].[' || v_table_from  || '](nolock) ' || ' where log_id = 926 ' || ' group by etc_num9, etc_num7 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEndQuest"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 305  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num3, etc_num4, etc_num5 ) ( select log_id, etc_num1, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 305 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEquipItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' item_type 	integer , ' || ' equip_count 	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num6 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 824  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num6 ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num6 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 824 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  item_type, equip_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1,  etc_num6, count(log_id)  from   ' || v_tmp_table  || ' ( nolock )  group by etc_num1, etc_num6 ) option (MAXDOP 1 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  item_type, equip_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2,  etc_num6, count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num2, etc_num6 ) option (MAXDOP 1 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  item_type, equip_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,   etc_num6, count(log_id)  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num3, etc_num6 ) option (MAXDOP 1 )  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar) || ', 4, etc_num4,  etc_num6, count( log_id ) from    ' || v_tmp_table  || ' ( nolock )  group by etc_num4, etc_num6 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPEquipped "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' level		integer, ' || ' class		integer, ' || ' slot_type	integer,' || ' item_type	integer,' || ' equip_count	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num9, etc_num10 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 833 and act_time > ''2003/10/29 10:0:0''  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num9, etc_num10 ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num9, etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 833 and act_time > ''2003/10/29 10:0:0''   ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 3, etc_num3, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 4, etc_num4, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num4 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 5, etc_num5, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 6, etc_num6, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num6 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 7, etc_num7, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num7 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 8, etc_num8, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num8 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 9, etc_num9, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num9 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class, slot_type, item_type, equip_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num2, 10, etc_num10, count( *)  from ' || v_tmp_table || ' ( nolock )  group by etc_num1, etc_num2, etc_num10 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPExp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' level		integer, ' || ' class 	integer, ' || ' party		integer,  ' || ' partycount	integer, ' || ' playtime	integer, ' || ' exp		integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select  etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num10 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 813 and etc_num6 > 0 and etc_num7 >= 0  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( etc_num4, etc_num5, etc_num6, etc_num7, etc_num8, etc_num10 ) ( select  etc_num4, etc_num5, etc_num6, etc_num7, etc_num8 , etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 813 and etc_num6 > 0  and etc_num7 >= 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level, class,  party, partycount, playtime, exp ) ( ' || ' select ' || cast(v_logdate as varchar)  || ' ,  etc_num4, etc_num5, case etc_num8 when 0 then 0 else 1 end, ' || '  etc_num8, sum ( cast ( etc_num6 as float ) ) - sum ( cast ( isnull( etc_num10 , 0 ) as float ) ) ,  sum ( etc_num7 )  from ' ||  v_tmp_table || ' group by etc_num4, etc_num5, etc_num8 ' || '  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPFishingStatus"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date	integer,' || '	isSuccess	integer,' || '	char_id		integer,' || ' 	char_name	varchar(50),' || '	account_id	integer,' || ' 	account_name	varchar(50),' || ' 	race		integer,' || ' 	sex		integer,' || ' 	cls		integer,' || '	lev		integer,' || '	dp		bigint,' || '	count		integer' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', count(*), T.actor, T.STR_actor, T.actor_account, T.STR_actor_account, ' || '	max(etc_num1), max(etc_num2), max(etc_num3), max(etc_num4), sum(etc_num9), count(*)' || ' from [lin2log].[dbo].[' || v_table_from || '] T(nolock)' || ' where log_id = 408' || ' group by actor, STR_actor, actor_account, STR_actor_account';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', 0, T.actor, T.STR_actor, T.actor_account, T.STR_actor_account, ' || '	max(etc_num1), max(etc_num2), max(etc_num3), max(etc_num4), 0, count(*)' || ' from [lin2log].[dbo].[' || v_table_from || '] T(nolock)' || ' where log_id = 409' || ' group by actor, STR_actor, actor_account, STR_actor_account';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPGetItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' level		integer,' || ' class		integer, ' || ' item_type	integer, ' || ' char_count	integer, ' || ' get_count	integer, ' || ' item_amount	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor, etc_num3, etc_num4,  etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor, etc_num3, etc_num4,  etc_num8, etc_num9 ) ( select log_id, actor,  etc_num3, etc_num4, etc_num8, -1*etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 940 and act_time > ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor,  etc_num3, etc_num4,  etc_num8, etc_num9 ) ( select log_id, actor,  etc_num3, etc_num4, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor,  etc_num3, etc_num4,  etc_num8, etc_num9 ) ( select log_id, actor, etc_num3, etc_num4, etc_num8, -1*etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 940 and act_time > ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  class, level, item_type, char_count, get_count,  item_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num3, etc_num4, etc_num8, count( distinct ( actor)), count( log_id),  sum(cast(etc_num9 as bigint)) from ' || v_tmp_table  || ' ( nolock )  where etc_num9 > 0 group by etc_num3, etc_num4, etc_num8 ) option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, class,  level, item_type, char_count, get_count, item_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num3, etc_num4, etc_num8, count ( distinct ( actor ) ) , count( log_id), sum(cast(etc_num9 as bigint)) from ' || v_tmp_table  || ' ( nolock )  where etc_num9 < 0 group by etc_num3, etc_num4, etc_num8 ) option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPItem"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dtnow timestamp;
  v_dtyear integer;
  v_dtmonth integer;
  v_dtday integer;
  v_logdate integer;
  v_table_to varchar(50);
  v_tmp_table varchar(512);
BEGIN
v_dtnow := now();
v_dtyear := extract(year from v_dtnow)::integer;
v_dtmonth := extract(month from v_dtnow)::integer;
v_dtday := extract(day from v_dtnow)::integer;
v_logdate := v_dtyear * 10000 + v_dtmonth * 100 + v_dtday;
IF v_dtmonth < 10 THEN
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_0' || cast(v_dtmonth as varchar) || '_ITEM_' || cast(v_world_id as varchar);
ELSE
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_' || cast(v_dtmonth as varchar) || '_ITEM_' || cast(v_world_id as varchar);
END IF;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_type	integer, ' || ' warehouse	integer, ' || ' amount	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := '  insert into ' || RTRIM(v_table_to) || ' ( log_date, item_type, warehouse, amount ) ( ' || ' select  * ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ' || ' ''select log_date=' ||  cast(v_logdate as varchar) || ' , item_type, warehouse, amount=sum( cast ( amount as money) ) from lin2world.dbo.user_item  (nolock) where char_id >1 group by item_type, warehouse'' )  )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPItemBuy"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' seller_id	integer,' || ' item_id	integer, ' || ' buy_count	integer, ' || ' buy_amount	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num5,  etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 901  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num5, etc_num8, etc_num9 ) ( select log_id, etc_num5, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 901 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, seller_id, item_id, buy_count, buy_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num5, etc_num8, count(log_id), sum( cast ( etc_num9 as bigint ) ) from ' || v_tmp_table  || ' ( nolock )  group by etc_num5, etc_num8 ) option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPItemDec "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer, ' || ' amount	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 902 and etc_num9 < 0 and etc_num8 <> 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 902 and etc_num9 < 0 and etc_num8 <> 57  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, sum(cast(etc_num9 as money))  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9, etc_num10  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 907  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9, etc_num10 ) ( select log_id, etc_num8, etc_num9, etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 907 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',  etc_num8, -1*sum(cast(etc_num10 as money))  from ' || v_tmp_table  || ' ( nolock ) where  etc_num9 = 0  group by etc_num8  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',  etc_num8, sum(cast(etc_num9 as money))  from ' || v_tmp_table  || ' ( nolock ) where  etc_num9 < 0   group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',   etc_num8, -1*sum(cast(etc_num9 as money))   from  ' || v_tmp_table  || ' ( nolock ) where  etc_num9 > 0 and etc_num10 = 0 and etc_num8 <> 57   group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 908  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 908 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',   etc_num8, sum(cast (etc_num9 as money)) from ' || v_tmp_table  || ' ( nolock ) where  etc_num9 < 0    group by etc_num8  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',   etc_num8, -1*sum(cast(etc_num9 as money)) from ' || v_tmp_table || ' ( nolock ) where   etc_num9 > 0   group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 911  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 911 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',   etc_num8, sum(cast(etc_num9 as money)) from ' || v_tmp_table  || ' ( nolock )  group by etc_num8   ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',    etc_num8, -1*sum(cast(etc_num9 as money)) from  ' || v_tmp_table || ' ( nolock )  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 926  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 926 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',   etc_num8, -1*count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 933  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 933 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, -1*count(etc_num9) from ' || v_tmp_table  || ' ( nolock )  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 901 and etc_num8 = 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 901 and etc_num8 = 57 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, sum(cast(etc_num9 as money))  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 928and etc_num8 = 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 928 and etc_num8 = 57  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',  etc_num8, -1*sum(cast(etc_num9 as money))  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num8 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPItemInc "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer, ' || ' amount	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 901  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 901 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, sum(etc_num9)   from ' || v_tmp_table  || ' ( nolock ) where etc_num9 > 0 and etc_num8 <> 57  group by etc_num8  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, count( log_id )   from ' || v_tmp_table  || ' ( nolock ) where etc_num9 = 0 and etc_num8 <> 57  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',  etc_num8, sum(etc_num9)  from ' || v_tmp_table  || ' ( nolock ) where   etc_num9 > 0 and etc_num8 <> 57  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num5, etc_num10 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 933  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num5, etc_num10 ) ( select log_id, etc_num5, etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 933 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ',   etc_num5, sum(etc_num10)  from ' || v_tmp_table  || ' ( nolock ) where   etc_num5 <> 57   group by etc_num5   ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 902 and etc_num8 = 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 902 and etc_num8 = 57 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, sum(cast(etc_num9 as money))   from ' || v_tmp_table || ' ( nolock )  group by etc_num8  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906 and etc_num8 = 57  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num9 ) ( select log_id, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 906 and etc_num8 = 57 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num8, sum(cast(etc_num9 as money))  from  ' || v_tmp_table  || ' ( nolock )  group by etc_num8  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPItemIncDec"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	item_type	integer,' || ' 	log_type		integer,' || '	log_id		integer,' || ' 	amount		bigint' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date, item_type)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', etc_num8, 1, 906, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 906' || ' group by etc_num8' || ' having etc_num8 in (1461, 5575, 6360, 6361, 6362)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', etc_num5, 1, 933, isnull(sum(isnull(cast(etc_num5 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 933' || ' group by etc_num5' || ' having etc_num5 in (1458, 1459, 1460, 1461, 1462)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', etc_num8, -1, 907, isnull(sum(isnull(cast(etc_num9 as bigint),0)),0)' || ' from [lin2log].[dbo].[' || v_table_from || '](nolock)' || ' where log_id = 907' || ' group by etc_num8' || ' having etc_num8 in (1458, 1459, 1460, 1461, 1462, 5575, 6360, 6361, 6362)';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPItemSell"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' buyer_id	integer,' || ' item_id	integer, ' || ' sell_count	integer, ' || ' sell_amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, buyer_id, item_id, sell_count, sell_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num5, etc_num8, count(log_id), sum(etc_num9) from ' || ' ( select log_id, etc_num5, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 902 ) as R1 group by etc_num5, etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPJoinSSQ"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' ssq_part	smallint, ' || '	seal_type	smallint, ' || '	log_type_value	smallint, ' || '	member_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date asc, ssq_part asc, seal_type asc, log_type asc, log_type_value asc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_tmp_table || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table ' || v_tmp_table;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1,  etc_num2, etc_num3, (cast(etc_num4 as int)/10)*10 as etc_num4, etc_num5, etc_num6 , actor , actor_account  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' (nolock) where log_id = 310  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, log_type, ssq_part, seal_type, log_type_value, member_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', 0, etc_num5, etc_num6, etc_num4, count(distinct actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num5, etc_num6, etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPJoinSSQMainEvent"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' room_number smallint, ' || 'log_type	smallint, ' || 'log_val	integer, ' || 'log_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date asc, room_number asc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1,  etc_num2, etc_num3, etc_num4, etc_num5, etc_num7, actor , actor_account  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' (nolock) where log_id = 311  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, room_number,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num7, 1, etc_num1, count(distinct actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num7, etc_num1 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  room_number, log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', etc_num7,  2, etc_num2, count(distinct actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num7, etc_num2 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  room_number, log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', etc_num7, 3, etc_num3, count(distinct actor) from ' || v_tmp_table || '   ( nolock )  group by etc_num7, etc_num3 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, room_number,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', etc_num7, 4, etc_num4, count(distinct actor) from ' || v_tmp_table || '   ( nolock )  group by etc_num7, etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, room_number,  log_type, log_val, log_count ) ( ' || ' select  ' || cast(v_logdate as varchar)   || ', etc_num7, 5, etc_num5, count(distinct actor) from ' || v_tmp_table || '   ( nolock )  group by etc_num7, etc_num5 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPKillPCCount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class		smallint, ' || ' level		smallint, ' || ' loc_x		integer, ' || ' loc_y		integer,  ' || ' kill_count	integer   ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' ( log_date, loc_x,  loc_y,class,  level  ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3, etc_num4, location_x, location_y into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1111  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3, etc_num4, location_x, location_y ) ( select log_id, etc_num3, etc_num4, location_x, location_y ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1111 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  class, level, loc_x, loc_y, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num3, etc_num4, floor( location_x / 1024.0) ,  floor ( location_y / 1024.0 ) , count ( log_id )  from ' || v_tmp_table  || ' ( nolock )  group by etc_num3, etc_num4, floor( location_x / 1024.0) ,  floor ( location_y / 1024.0 )   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPKillPCCount2"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' actor_class	smallint, ' || ' actor_level	smallint, ' || ' actor_pk	smallint, ' || ' target_class	smallint, ' || ' target_level	smallint, ' || ' target_pk	smallint, ' || ' loc_x		integer, ' || ' loc_y		integer,  ' || ' kill_count	integer   ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' ( log_date, loc_x, loc_y, actor_class, actor_level, actor_pk, target_class, target_level, target_pk  ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3, etc_num4, etc_num8, etc_num9, etc_num5, etc_num7, location_x, location_y into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1111  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3, etc_num4, etc_num8, etc_num9, etc_num5, etc_num7, location_x, location_y ) ( select log_id, etc_num3, etc_num4, etc_num8, etc_num9, etc_num5, etc_num7, location_x, location_y ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1111 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, actor_class, actor_level, actor_pk,  target_class, target_level, target_pk, loc_x, loc_y, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ',etc_num3, etc_num4, etc_num8, etc_num9, etc_num5, etc_num7, floor( location_x / 1024.0) ,  floor ( location_y / 1024.0 ) , count ( log_id )  from ' || v_tmp_table  || ' ( nolock )  group by  etc_num3, etc_num4, etc_num8, etc_num9, etc_num5, etc_num7, floor( location_x / 1024.0) ,  floor ( location_y / 1024.0 )   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLevDec "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' lev		integer, ' || ' amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num5 ) ( select log_id, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  lev, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num5, -1 * count( log_id ) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num5  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLevInc "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' lev		integer, ' || ' amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num4 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num4 ) ( select log_id, etc_num4 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  lev, amount ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num4, count( log_id ) from  ' || v_tmp_table  || ' ( nolock )  group by etc_num4  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLevUp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' levup_level	integer, ' || ' levup_time	integer, ' || ' char_count	integer, ' || ' avg_time	bigint, ' || ' var_time	bigint, ' || ' v2_time	bigint, ' || ' min_time	integer, ' || ' max_time	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num4, etc_num5,  etc_num6 , etc_num7  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num4, etc_num5,  etc_num6 , etc_num7   ) ( select log_id, etc_num4, etc_num5,  etc_num6 , etc_num7  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  levup_level, levup_time, char_count, avg_time, var_time, v2_time, min_time, max_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num4, sum(etc_num6), count(log_id), avg(etc_num6), var(etc_num6) , count(log_id) * (var(etc_num6) + cast(avg(etc_num6 ) as bigint) * cast(avg(etc_num6 ) as bigint ) ), min(etc_num6), max(etc_num6)  from ' || v_tmp_table || ' ( nolock ) where  etc_num4 > etc_num5 and etc_num6 > 0 and ( etc_num7 is null or etc_num7 = 0 )    group by etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLevUp2"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' levup_level	integer, ' || ' levup_count	integer, ' || ' avg_time	integer, ' || ' avgcount_time integer, ' || ' std_time	integer, ' || ' min_time	integer, ' || ' max_time	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num4, etc_num5,  etc_num6 , etc_num7  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810  and etc_num7 = 0 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num4, etc_num5,  etc_num6 , etc_num7   ) ( select log_id, etc_num4, etc_num5,  etc_num6 , etc_num7  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 810 and etc_num7 = 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  levup_level, levup_count, avg_time, avgcount_time,  std_time, min_time, max_time ) ( ' || ' select ' || cast(v_logdate as varchar)  || ' , R1.etc_num4, char_count=count ( R1.etc_num4),  char_avg=avg ( R1.etc_num6) , count( R1.etc_num4 ) * avg( R1.etc_num6 ), char_std=stdev ( R1.etc_num6), min ( R1.etc_num6), Max ( R1.etc_num6 ) from ( ' || ' select etc_num4, etc_num6  from ' || v_tmp_table || ' (nolock)   where log_id = 810 and etc_num4 > etc_num5 ) as R1 ' || '  left join ( ' || ' select etc_num4, avg6=avg( etc_num6 )  ,  stdev6=stdev ( etc_num6 ) , min2 = min ( etc_num6 ) from ' || v_tmp_table || ' (nolock) where log_id = 810 and etc_num4 > etc_num5 group by etc_num4   ) as R2 ' || ' on R1.etc_num4 = R2.etc_num4 and R1.etc_num6 between    R2.avg6 - R2.stdev6 * 0.5 and R2.avg6 + R2.stdev6 * 3.0 ' || ' where R2.etc_num4 is not null ' || ' group by R1.etc_num4 ' || ' )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLocSweeper"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' x_loc	integer, ' || ' y_loc	integer, ' || ' pc_level	integer, ' || ' npc_class	integer, ' || ' npc_level	integer, ' || ' item_class	integer, ' || ' item_amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, log_type, x_loc, y_loc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, location_x, location_y, etc_num4, etc_num6, etc_num7, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' (nolock) where log_id = 954 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, location_x, location_y, etc_num4, etc_num6, etc_num7, etc_num8, etc_num9 ) ' || ' ( select log_id, location_x, location_y, etc_num4, etc_num6, etc_num7, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' (nolock) where log_id = 954 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, log_type, x_loc, y_loc, pc_level, npc_class, npc_level, item_class, item_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, floor(location_x / 32786.0) , floor(location_y / 32786.0), etc_num4, etc_num6, etc_num7, etc_num8, sum(etc_num9)  from ' || v_tmp_table || ' group by floor(location_x / 32786.0), floor(location_y / 32786.0), etc_num4, etc_num6, etc_num7, etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, log_type, x_loc, y_loc, pc_level, npc_class, npc_level, item_class, item_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, floor(location_x / 1024.0) , floor(location_y / 1024.0), etc_num4, etc_num6, etc_num7, etc_num8, sum(etc_num9)  from ' || v_tmp_table || ' group by floor(location_x / 1024.0), floor(location_y / 1024.0), etc_num4, etc_num6, etc_num7, etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPLoginCountByRaceLevel"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'race	smallint, ' || 'level	integer, ' || 'user_count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, level) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select etc_num1,  etc_num4, actor , actor_account  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 803  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( etc_num1, etc_num4,  actor , actor_account ) ( select etc_num1, etc_num4, actor , actor_account  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 803  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, level, user_count ) ( ' || ' select  ' || cast(v_logdate as varchar)  || ', etc_num1, etc_num4, count(actor) from ' || v_tmp_table || '  ( nolock )  group by etc_num1, etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPManorInfo"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	manor_id	integer,' || ' 	seed_profit	bigint,' || ' 	remain_crop	bigint,' || ' 	remain_seed	bigint,' || ' 	expense		bigint,' || ' 	manor_status	integer,' || '	manor_output	bigint' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', T.actor, ' || ' 	isnull((select sum((etc_num3 - etc_num4) * (etc_num2 - isnull(etc_str3, 0))) from [lin2log].[dbo].[' || v_table_from || '] (nolock) where log_id = 265 and actor = T.actor), 0) as seed_profit,' || ' 	sum(etc_num4) as remain_crop, sum(etc_num3) as remain_seed,' || ' 	isnull((select sum((etc_num3 - etc_num4) * isnull(etc_str3, etc_num2) + (etc_num6 - etc_num7) * etc_num8) from [lin2log].[dbo].[' || v_table_from || '] (nolock) where log_id = 265 and actor = T.actor), 0) as expense,' || ' 	isnull((select etc_num3 from [lin2log].[dbo].[' || v_table_from || '] where log_id = 268 and actor = T.actor), 0),' || ' 	isnull((select sum(etc_num3 * isnull(etc_str3, etc_num2) + etc_num6 * etc_num8) from [lin2log].[dbo].[' || v_table_from || '] (nolock) where log_id = 265 and actor = T.actor), 0) as manor_output' || ' from [lin2log].[dbo].[' || v_table_from || '] T(nolock)' || ' where log_id = 266' || ' group by actor';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNewAccount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '         log_id                      integer,' || ' 	cnt		integer' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date asc, log_id asc)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || '] (log_date, log_id, cnt) ' || 'select  ' || cast(v_logdate as varchar) || ', log_id, count(*) from [lin2log].[dbo].[' ||v_table_from || '] (nolock) where log_id in( 853, 854) group by log_id';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCDrop"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer, ' || ' item_sum	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor_account, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time > ''2003/10/29 10:0:0'' ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912 and act_time < ''2003/10/29 10:0:0''  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912 and act_time > ''2003/10/29 10:0:0''  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912 and act_time < ''2003/10/29 10:0:0''  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_id, item_sum ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num8, sum(cast(etc_num9 as money))  from ' || v_tmp_table  || ' ( nolock )  group by etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCDrop2"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' npc_id	integer,' || ' item_id	integer, ' || ' item_sum	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor_account, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time > ''2003/10/29 10:0:0'' ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time < ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912 and act_time > ''2003/10/29 10:0:0''  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time < ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  npc_id, item_id, item_sum ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor_account, etc_num8, sum(etc_num9 )  from ' || v_tmp_table || ' ( nolock ) group by actor_account, etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCDropItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_type	integer, ' || ' npc_id	integer, ' || ' drop_count	integer, ' || ' drop_amount	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor_account, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time > ''2003/10/29 10:0:0'' ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time < ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912 and act_time > ''2003/10/29 10:0:0''  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor_account, etc_num8, etc_num9 ) ( select log_id, actor_account, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time < ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_type, npc_id, drop_count, drop_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num8, actor_account, count(log_id), sum(etc_num9)   from ' || v_tmp_table || ' ( nolock )  group by etc_num8 , actor_account )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPNPCDropLoc"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' map_x	smallint, ' || ' map_y	smallint, ' || ' map_z	smallint, ' || ' item_type	integer, ' || ' drop_amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, location_x, location_y, etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time > ''2003/10/29 10:0:0'' ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, location_x, location_y, etc_num8, etc_num9 ) ( select log_id, location_x, location_y, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time < ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, location_x, location_y, etc_num8, etc_num9 ) ( select log_id, location_x, location_y, etc_num8, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912 and act_time > ''2003/10/29 10:0:0''  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, location_x, location_y, etc_num8, etc_num9 ) ( select log_id, location_x, location_y, etc_num7, etc_num8 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 912  and act_time < ''2003/10/29 10:0:0'' ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  map_x, map_y,  item_type, drop_amount ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 20 + floor(location_x / 32768.0) , 18 + floor(location_y / 32768.0) , etc_num8, sum(etc_num9)  from ' || v_tmp_table || ' group by 20 + floor(location_x / 32768.0), 18 + floor(location_y / 32768.0), etc_num8 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPCKillNPC"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' target_account	integer , ' || ' x		smallint, ' || ' y		smallint, ' || ' z		smallint, ' || ' race		smallint, ' || ' class		smallint, ' || ' pc_level	smallint, ' || ' npc_level	smallint, ' || ' time2die	smallint, ' || ' kill_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, x, y)    ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select target_account, location_x, location_y, location_z, etc_num1, etc_num3, etc_num4, etc_num7, etc_num10 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( target_account, location_x, location_y, location_z, etc_num1, etc_num3, etc_num4, etc_num7, etc_num10 ) ' || ' ( select target_account, location_x, location_y, location_z, etc_num1, etc_num3, etc_num4, etc_num7 , etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 1112  ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, target_account, x, y, z, race, class, pc_level, npc_level , time2die, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', target_account, R_loc_x , R_loc_y , 0, etc_num1, etc_num3, etc_num4, avg(etc_num7), 0 , count( distinct ( etc_num10 ) ) from ' || ' ( select R_log_id = 1112, target_account, R_loc_x = FLOOR(location_x / 1024.0), R_loc_y = FLOOR(location_y / 1024.0) , etc_num1, etc_num3, etc_num4, etc_num7 , etc_num10 from ' || v_tmp_table || ' ( nolock )  ) as R1 group by  target_account, R_loc_x , R_loc_y, etc_num1, etc_num3, etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPCKillPC"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' kill_type	smallint, ' || ' char_count	integer, ' || ' kill_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  kill_type, char_count, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 0, count ( distinct ( actor)  ) , count ( actor )  from ' || 'lin2log.dbo.' || v_table_from || '  ( nolock )  where log_id = 1111  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  kill_type, char_count, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, count ( distinct ( target )  ) , count ( target )  from ' || 'lin2log.dbo.' || v_table_from || '  ( nolock )  where log_id = 1111  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  kill_type, char_count, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, count ( distinct ( actor)  ) , count ( actor )  from ' || 'lin2log.dbo.' || v_table_from || '  ( nolock )  where log_id = 1111  and etc_num6 > 0 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  kill_type, char_count, kill_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, count ( distinct ( target )  ) , count ( target )  from ' || 'lin2log.dbo.' || v_table_from || '  ( nolock )  where log_id = 1111  and etc_num6 > 0 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPlayAge"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' age		integer, ' || ' play_count	integer, ' || ' play_time	numeric(19,4)  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  age, play_count, play_time  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num2, count( distinct actor_account  ),  sum( cast ( etc_num4 as money) )  from  ' || ' ( select etc_num2, actor_account, etc_num4  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 804 ) as R1 group by etc_num2   )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPlaySex"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' sex		integer, ' || ' play_count	integer, ' || ' play_time	numeric(19,4)  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  sex , play_count, play_time  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num3, count( distinct ( actor_account) ),  sum( cast ( etc_num4 as money) )  from  ' || ' ( select etc_num3, actor_account,  etc_num4  ' || ' from lin2log.dbo.' || RTRIM(v_table_from) || ' ( nolock ) where log_id = 804 ) as R1 group by etc_num3  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPlayStat"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' snap_hour	smallint, ' || ' snap_level	smallint, ' || ' snap_count	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  snap_hour, snap_level, snap_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', datepart ( hh, act_time), etc_num5, count ( distinct ( actor ))  from ' || ' lin2log.dbo.' || v_table_from  || ' ( nolock )  where log_id = 812 and datepart ( mi, act_time ) < 20  group by datepart( hh, act_time), etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPledgeUp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' lev		smallint, ' || ' lev_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  lev, lev_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num7, count( etc_num7)  from ' || ' lin2log.dbo.' || v_table_from  || ' ( nolock )  where log_id = 215 and etc_num6 = 5 group by etc_num7 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPPrivateStore"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		integer, ' || ' class		integer, ' || ' level		integer, ' || ' private_count		integer, ' || ' private_time	 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 838  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 838 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, private_count, private_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, count(etc_num1), sum(etc_num5)   from  ' || v_tmp_table  || ' ( nolock )  group by etc_num1, etc_num3, etc_num4 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPQuestAssetByChar"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || ' 	log_date		integer,' || '	char_id		integer,' || ' 	char_name	varchar(50),' || ' 	quest_id		integer,' || ' 	quest_count	integer,' || ' 	adena		bigint,' || ' 	dp		bigint,' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date, char_id)' || ' create index ix_' || v_table_to || '_2 on "' || v_table_to || '" (log_date, quest_id)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || ']' || ' select ' || cast(v_logdate as varchar) || ', actor, STR_actor, quest_id, quest_count, adena, dp' || ' from (' || ' 	select actor, STR_actor, etc_num7 as quest_id, ' || ' 		count(*) as quest_count,' || ' 		isnull((select sum(cast(etc_num6 as bigint)) from [lin2log].[dbo].[' || v_table_from || '](nolock) where log_id = 301 and actor = T.actor and etc_num7 = T.etc_num7 and etc_num5 = 57), 0) as adena, ' || ' 		isnull(sum(cast(etc_num8 as bigint)), 0) as dp' || ' 	from [lin2log].[dbo].[' || v_table_from || '] T(nolock)' || ' 	where log_id = 301' || ' 	group by actor, STR_actor, etc_num7' || ' 	having etc_num7 > 0' || ' ) R' || ' where adena > 0' || ' 	or dp > 0';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankDailyAdena"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_yesterday varchar(8);
  v_table_from2 varchar(60);
  v_tmp_table varchar(512);
  v_idx integer;
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	smallint, ' || ' rank	integer, ' || ' rank_old	integer, ' || ' rank_diff	integer, ' || ' race	smallint, ' || ' class	smallint, ' || ' gender	smallint, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' account_id	integer, ' || ' account_name	varchar(60), ' || ' level	smallint, ' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, log_type, class, rank )  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date, log_type, race , rank) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_3 on dbo.' || v_table_to || ' (log_date, log_type, rank) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_yesterday := to_char((cast(cast(v_logdate as varchar) as timestamp) + ((-1) || ' day')::interval), 'YYYYMMDD');
v_table_from2 := replace (v_table_from, 'item', 'data' );
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select race, class, gender, char_id, char_name, account_id, account_name, max(lev) as level, sum( cast (amount as bigint) ) as amount ' || 'into ' || v_tmp_table
	|| ' from ( ' || '	select R1.char_id, R1.amount, R2.race, R2.class, R2.gender, R2.char_name, R2.account_id, R2.account_name, R2.lev, R2.builder ' || '	from ( ' || '		select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '		where item_type = 57 and warehouse <= 1) as R1 ' || '	left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '	on R1.char_id = R2.char_id ) as T1 ' || 'where T1.account_id > 0 and T1.builder = 0 ' || 'group by race, class, gender, char_id, char_name, account_id, account_name ' || 'order by sum(cast(amount as bigint)) desc, char_id ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', 0, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank , R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 0 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_idx := 0;
WHILE v_idx < 5 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', 1, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 1 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := v_idx + 1;
END LOOP;
v_idx := 0;
WHILE v_idx < 58 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', 2, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 2) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := v_idx + 1;
END LOOP;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select race, class, gender, char_id, char_name, account_id, account_name, max(lev) as level, sum( cast (amount as bigint )) as amount ' || 'into ' || v_tmp_table
	|| ' from ( ' || '	select R1.char_id, R1.amount, R2.race, R2.class, R2.gender, R2.char_name, R2.account_id, R2.account_name, R2.lev, R2.builder ' || '	from ( ' || '		select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '		where item_type = 5575 and warehouse <= 1) as R1 ' || '	left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '	on R1.char_id = R2.char_id ) as T1 ' || 'where T1.account_id > 0 and T1.builder = 0 ' || 'group by race, class, gender, char_id, char_name, account_id, account_name ' || 'order by sum(cast(amount as bigint)) desc, char_id ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', 10, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank , R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 10 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_idx := 0;
WHILE v_idx < 5 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', 11, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 11 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := v_idx + 1;
END LOOP;
v_idx := 0;
WHILE v_idx < 58 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', 12, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 300 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
		|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 12) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := v_idx + 1;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankDailyCrystal"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_yesterday varchar(8);
  v_table_from2 varchar(60);
  v_tmp_table varchar(512);
  v_crystal_idx integer;
  v_idx integer;
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' crystal_type	smallint, ' || ' log_type	smallint, ' || ' rank	integer, ' || ' rank_old	integer, ' || ' rank_diff	integer, ' || ' race	smallint, ' || ' class	smallint, ' || ' gender	smallint, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' account_id	integer, ' || ' account_name	varchar(60), ' || ' level	smallint, ' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, crystal_type, log_type, race , rank)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date, crystal_type, log_type, rank) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_yesterday := to_char((cast(cast(v_logdate as varchar) as timestamp) + ((-1) || ' day')::interval), 'YYYYMMDD');
v_table_from2 := replace (v_table_from, 'item', 'data' );
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select race, class, gender, char_id, char_name, account_id, account_name, lev as level, item_type as crystal_type, sum(amount) as amount ' || 'into ' || v_tmp_table
	|| ' from ( ' || '	select R1.char_id, R1.item_type, R1.amount, R2.race, R2.class, R2.gender, R2.char_name, R2.account_id, R2.account_name, R2.lev, R2.builder ' || '	from ( ' || '		select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '		where item_type in (1458, 1459, 1460, 1461, 1462) and warehouse <= 1) as R1 ' || '	left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '	on R1.char_id = R2.char_id ) as T1 ' || 'where T1.account_id > 0 and T1.builder = 0 ' || 'group by item_type, race, class, gender, char_id, char_name, account_id, account_name, lev ' || 'order by sum(amount) desc, char_id ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_crystal_idx := 1458;
WHILE v_crystal_idx < 1463 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || '(log_date, crystal_type, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar(8)) || ', S1.crystal_type, 0, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, ' || '	S1.level, S1.amount, S2.amount_old, S1.amount-S2.amount_old as amount_diff ' || 'from ( ' || '	select R1.crystal_type, count(R1.char_id) as rank , R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where crystal_type = ' || cast(v_crystal_idx as varchar)
	|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where crystal_type = ' || cast(v_crystal_idx as varchar)
	|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.crystal_type, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || cast(v_yesterday as varchar) || ' and crystal_type = ' || cast(v_crystal_idx as varchar) || ' and log_type = 0 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_idx := 0;
  WHILE v_idx < 5 LOOP
    v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, crystal_type, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', S1.crystal_type, 1, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	S1.amount-S2.amount_old as amount_diff ' || 'from ( ' || '	select R1.crystal_type, count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar) || ' and crystal_type = ' || cast(v_crystal_idx as varchar) 
			|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar) || ' and crystal_type = ' || cast(v_crystal_idx as varchar) 
			|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.crystal_type, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || cast(v_yesterday as varchar) || ' and crystal_type = ' || cast(v_crystal_idx as varchar) || ' and log_type = 1 ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    v_idx := v_idx + 1;
  END LOOP;
  v_crystal_idx := v_crystal_idx + 1;
END LOOP;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankDailyGetExp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' level_min	smallint, ' || ' level_max	smallint, ' || ' level_diff	smallint, ' || ' exp_min	integer, ' || ' exp_max	integer, ' || ' exp_diff	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_2 on ' || v_table_to || ' (log_date asc, exp_diff desc )  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, actor, STR_actor, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 812   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, actor, STR_actor, etc_num4, etc_num5 ) ( select log_id, actor, STR_actor, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 812 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, char_id, char_name, level_min, level_max, level_diff, exp_min, exp_max, exp_diff  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor, STR_actor, min(etc_num5), max(etc_num5), max(etc_num5)-min(etc_num5), min(etc_num4), max(etc_num4), max(etc_num4)-min(etc_num4)  from ' || v_tmp_table || ' ( nolock )  group by  actor, STR_actor) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankDailySealStone"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_yesterday varchar(8);
  v_table_from2 varchar(60);
  v_tmp_table varchar(512);
  v_icounter integer;
  v_idx integer;
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' seal_stone_type	smallint, ' || ' log_type	smallint, ' || ' rank	integer, ' || ' rank_old	integer, ' || ' rank_diff	integer, ' || ' race	smallint, ' || ' class	smallint, ' || ' gender	smallint, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' account_id	integer, ' || ' account_name	varchar(60), ' || ' level	smallint, ' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, seal_stone_type, log_type, class, rank )  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date, log_type, race , rank) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_3 on dbo.' || v_table_to || ' (log_date, log_type, rank) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_yesterday := to_char((cast(cast(v_logdate as varchar) as timestamp) + ((-1) || ' day')::interval), 'YYYYMMDD');
v_table_from2 := replace (v_table_from, 'item', 'data' );
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select 0 as seal_stone_type, race, class, gender, char_id, char_name, account_id, account_name, max(lev) as level, sum(cast(amount as bigint)) as amount ' || 'into ' || v_tmp_table
	|| ' from ( ' || '	select R1.char_id, R1.amount, R2.race, R2.class, R2.gender, R2.char_name, R2.account_id, R2.account_name, R2.lev, R2.builder ' || '	from ( ' || '		select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '		where item_type = 6360 and warehouse <= 1) as R1 ' || '	left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '	on R1.char_id = R2.char_id ) as T1 ' || 'where T1.account_id > 0 and T1.builder = 0 ' || 'group by race, class, gender, char_id, char_name, account_id, account_name ' || 'order by sum(cast(amount as bigint)) desc, char_id ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || '  select 1 as seal_stone_type, race, class, gender, char_id, char_name, account_id, account_name, max(lev) as level, sum(cast(amount as bigint)) as amount ' || ' from ( ' || '	select R1.char_id, R1.amount, R2.race, R2.class, R2.gender, R2.char_name, R2.account_id, R2.account_name, R2.lev, R2.builder ' || '	from ( ' || '		select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '		where item_type = 6361 and warehouse <= 1) as R1 ' || '	left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '	on R1.char_id = R2.char_id ) as T1 ' || 'where T1.account_id > 0 and T1.builder = 0 ' || 'group by race, class, gender, char_id, char_name, account_id, account_name ' || 'order by sum(cast(amount as bigint)) desc, char_id ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || v_tmp_table || '  select 2 as seal_stone_type, race, class, gender, char_id, char_name, account_id, account_name, max(lev) as level, sum(cast(amount as bigint)) as amount ' || ' from ( ' || '	select R1.char_id, R1.amount, R2.race, R2.class, R2.gender, R2.char_name, R2.account_id, R2.account_name, R2.lev, R2.builder ' || '	from ( ' || '		select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '		where item_type = 6362 and warehouse <= 1) as R1 ' || '	left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '	on R1.char_id = R2.char_id ) as T1 ' || 'where T1.account_id > 0 and T1.builder = 0 ' || 'group by race, class, gender, char_id, char_name, account_id, account_name ' || 'order by sum(cast(amount as bigint)) desc, char_id ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_icounter := 0;
WHILE v_icounter < 3 LOOP
  v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, seal_stone_type, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', S1.seal_stone_type,  0, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank , R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount , R1.seal_stone_type ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where seal_stone_type = ' || cast(v_icounter as varchar)
		|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where seal_stone_type = ' || cast(v_icounter as varchar)
		|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.seal_stone_type, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 0 and seal_stone_type = ' || cast(v_icounter as varchar) || ' ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_icounter := v_icounter + 1;
END LOOP;
v_idx := 0;
WHILE v_idx < 5 LOOP
  v_icounter := 0;
  WHILE v_icounter < 3 LOOP
    v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, seal_stone_type, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', S1.seal_stone_type,  1, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount , R1.seal_stone_type ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
			|| '			and seal_stone_type = ' || cast(v_icounter as varchar)
			|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where race = ' || cast(v_idx as varchar)
			|| ' 			and seal_stone_type = ' || cast(v_icounter as varchar)
			|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.seal_stone_type , R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 1 and seal_stone_type = ' || cast(v_icounter as varchar) || ' ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    v_icounter := v_icounter + 1;
  END LOOP;
  v_idx := v_idx + 1;
END LOOP;
v_idx := 0;
WHILE v_idx < 58 LOOP
  v_icounter := 0;
  WHILE v_icounter < 3 LOOP
    v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, seal_stone_type, log_type, rank, rank_old, rank_diff, race, class, gender, char_id, char_name, account_id, account_name, level, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', S1.seal_stone_type,  2, S1.rank, S2.rank_old, S1.rank-S2.rank_old as rank_diff, ' || '	S1.race, S1.class, S1.gender, S1.char_id, S1.char_name, S1.account_id, S1.account_name, S1.level, S1.amount, S2.amount_old, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select count(R1.char_id) as rank, R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount , R1.seal_stone_type ' || '	from ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
			|| '			and seal_stone_type = ' || cast(v_icounter as varchar)
			|| '		order by amount desc ) as R1 ' || '	inner join ( ' || '		select top 100 * from ' || v_tmp_table || ' (nolock) ' || '		where class = ' || cast(v_idx as varchar)
			|| '			and seal_stone_type = ' || cast(v_icounter as varchar)
			|| '		order by amount desc ) as R2 ' || '	on R1.amount <= R2.amount ' || '	group by R1.seal_stone_type,  R1.race, R1.class, R1.gender, R1.char_id, R1.char_name, R1.account_id, R1.account_name, R1.level, R1.amount ) as S1 ' || 'left join ( ' || '	select char_id, rank as rank_old, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' and log_type = 2 and seal_stone_type = ' || cast(v_icounter as varchar) || ' ) as S2 ' || 'on S1.char_id = S2.char_id ' || ') option (MAXDOP 1 ) ';
    EXECUTE v_sql;
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    v_icounter := v_icounter + 1;
  END LOOP;
  v_idx := v_idx + 1;
END LOOP;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRankRecommendation"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date				integer, ' || ' actor      				integer, ' || ' str_actor				varchar(48), ' || ' level					integer, ' || ' recommendation_count			integer, ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date desc, recommendation_count desc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, actor, str_actor, level, recommendation_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor, str_actor, max(isnull(etc_num4, 0)), count(*)  from lin2log.dbo.' || v_table_from || ' ( nolock )  where log_id = 842  group by  actor, str_actor)' || ' option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRecipe"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_type	integer, ' || ' user_class	integer, ' || ' user_level	integer, ' || ' item_count	integer, ' || ' item_amount	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num8, etc_num3, etc_num4, etc_num9  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 935  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num8, etc_num3, etc_num4, etc_num9 ) ( select log_id, etc_num8, etc_num3, etc_num4, etc_num9 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 935 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  item_type, user_class, user_level, item_count, item_amount  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num8, etc_num3, etc_num4, count(log_id), sum( etc_num9 ) from ' || v_tmp_table || ' ( nolock )  group by etc_num8, etc_num3, etc_num4  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRecipeShopGetItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_id	integer, ' || ' item_count	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_tmp_table || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table ' || v_tmp_table;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select etc_num8, etc_num9 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || '(nolock) where log_id = 961   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, item_id, item_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ',  etc_num8 ' || ' , case when sum(cast(etc_num9 as bigint)) is null then 0 else sum(cast (etc_num9 as bigint)) end from ' || v_tmp_table || '  (nolock)  ' || ' group by  etc_num8 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPRegionalStatByPartyMemberCount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date		integer, ' || ' party_member_count  	integer, ' || ' x_loc			integer, ' || ' y_loc			integer, ' || ' play_count		integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, party_member_count, x_loc, y_loc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table ' || v_tmp_table;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select etc_num8, location_x, location_y into ' || v_tmp_table 
	|| ' from lin2log.dbo.' || v_table_from || ' (nolock) where log_id = 813 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || RTRIM(v_table_to) || ' ( log_date, party_member_count, x_loc, y_loc, play_count )' || ' ( select ' || cast(v_logdate as varchar) || ' , etc_num8, floor(location_x/1024.0), floor(location_y/1024.0), case when etc_num8 != 0 then ceiling(cast( count(*) as float)/cast(etc_num8 as float)) else count(*) end' || ' from ' || v_tmp_table || ' (nolock) ' || ' group by etc_num8, floor(location_x/1024.0), floor(location_y/1024.0) ' || ' ) ' || ' option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSayCount"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_time	timestamp, ' || ' say_count	integer, ' || ' say_size	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, act_time, etc_num1, etc_num2  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 832  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, act_time, etc_num1, etc_num2 ) ( select log_id, act_time, etc_num1, etc_num2 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 832 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_time, say_count, say_size   ) ( ' || ' select ' || cast(v_logdate as varchar) || ', act_time, etc_num1, etc_num2  from ' || v_tmp_table || ' ( nolock )  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSellPrivate"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class_id	integer,' || ' level		integer, ' || ' item_id	integer, ' || ' enchant_no	integer, ' || ' sell_count	bigint, ' || ' sell_price	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num3, etc_num4, etc_num7, etc_num8, etc_num9, etc_num10 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 931 and etc_num8 <> 57   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num3, etc_num4, etc_num7, etc_num8, etc_num9, etc_num10 ) ( select log_id, etc_num3, etc_num4, etc_num7, etc_num8, etc_num9, etc_num10 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 931 and etc_num8 <> 57 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, class_id, level, item_id, enchant_no, sell_count, sell_price  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num3, etc_num4, etc_num8, etc_num7, sum( cast ( etc_num9 as bigint ) ) , sum( cast ( etc_num10 * etc_num9  as bigint ) )  from ' || v_tmp_table || ' ( nolock ) group by etc_num3, etc_num4, etc_num8, etc_num7 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSetHero"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'if not exists (select * from sysobjects where id = object_id(N''"' || v_table_to || '"'') and objectproperty(id, N''IsUserTable'') = 1)' || ' begin' || ' create table "' || v_table_to || '" (' || 'log_date	integer, ' || 'log_time	varchar(4), ' || 'char_name	varchar(48), ' || 'account_name	varchar(32), ' || 'class	integer, ' || 'level	integer, ' || 'olympiad_point	integer, ' || 'hero_cnt	integer' || ' )' || ' create index ix_' || v_table_to || '_1 on "' || v_table_to || '" (log_date asc, log_time desc)' || ' end';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'delete from [dbo].[' || v_table_to || '] where log_date = ' || cast(v_logdate as varchar);
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into [dbo].[' || v_table_to || '] (log_date, log_time, char_name, account_name, class, level, olympiad_point, hero_cnt) ' || 'select  ' || cast(v_logdate as varchar) || ', substring(convert(varchar(5), act_time, 108), 0, 3) +  substring(convert(varchar(5), act_time, 108), 4, 6), ' || ' str_actor, str_actor_account, etc_num3, etc_num4, etc_num5, etc_num6 ' || 'from [lin2log].[dbo].[' ||v_table_from || '] (nolock) where log_id = 862';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSkillEnchant "(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' skill_id	integer,' || ' skill_level	integer,' || ' race	integer,' || ' class	integer, ' || ' level	integer, ' || ' count 	integer' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, class, level) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  skill_id, skill_level, race, class, level, count) ( ' || 'select  ' || cast(v_logdate as varchar)  || ', item_id, etc_num6, etc_num1, etc_num3, etc_num4, count( log_id)  from  ' || 'lin2log.dbo.' || v_table_from || ' ( nolock ) where log_id = 410 group by item_id, etc_num1, etc_num6, etc_num3, etc_num4) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPStand"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' stand_count 	integer , ' || ' sit_time 	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 822   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4,  etc_num5 ) ( select log_id,  etc_num1, etc_num2, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 822 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  stand_count, sit_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1,  count( log_id ), sum(etc_num5)  from ' || v_tmp_table  || ' ( nolock )  group by etc_num1 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  stand_count, sit_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2,  count( log_id ), sum(etc_num5)  from ' || v_tmp_table  || ' ( nolock )  group by etc_num2 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  stand_count, sit_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,  count( log_id ), sum(etc_num5)  from ' || v_tmp_table  || ' ( nolock )  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  stand_count, sit_time ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4,  count( log_id ), sum(etc_num5)  from ' || v_tmp_table  || ' ( nolock )  group by etc_num4 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPStopQuest"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 307   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num3, etc_num4, etc_num5 ) ( select log_id, etc_num1, etc_num3, etc_num4, etc_num5 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 307 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id)  from ' || v_tmp_table || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPSvrStart"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' svr_type	smallint, ' || ' start_type	smallint, ' || ' act_time	timestamp ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  start_type,  svr_type, act_time  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num1, act_time  from ' || 'lin2log.dbo.' || v_table_from || '  ( nolock )  where log_id = 1305  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  start_type,  svr_type, act_time  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, act_time  from ' || 'lin2log.dbo.' || v_table_from || '  ( nolock )  where log_id = 1306  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblCastleWar"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' pledge_name	varchar(50), ' || ' log_id	integer, ' || ' act_time	timestamp, ' || ' castle_id 	integer , ' || ' pledge_id 	integer , ' || ' alliance_id 	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  pledge_name, log_id, act_time,  castle_id, pledge_id, alliance_id ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_str1, log_id, act_time, etc_num1, etc_num2, etc_num3  from lin2log.dbo.' || v_table_from 
	|| ' (nolock)  where log_id in ( 244, 245 )  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblDailyAdenaUp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' log_type	integer, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' adena_min	bigint, ' || ' adena_max	bigint, ' || ' adena_diff	bigint, ' || ' dprice_min	bigint, ' || ' dprice_max	bigint, ' || ' dprice_diff	bigint, ' || ' item_count_min	integer, ' || ' item_count_max	integer, ' || ' item_count_diff		integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date asc, adena_diff desc, dprice_diff desc )  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date asc, dprice_diff desc, adena_diff desc ) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, actor, STR_actor, etc_num1, etc_num2, etc_num3 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 813   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, char_id, char_name, adena_min, adena_max, adena_diff, dprice_min, dprice_max, dprice_diff, item_count_min, item_count_max, item_count_diff  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', actor, STR_actor, min(etc_num1), max(etc_num1), max(etc_num1)-min(etc_num1), min(etc_num2), max(etc_num2), max(etc_num2)-min(etc_num2), min(etc_num3), max(etc_num3), max(etc_num3)-min(etc_num3)  from ' || v_tmp_table || ' ( nolock )  group by  actor, STR_actor) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblDailyCountItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_yesterday varchar(8);
  v_table_from2 varchar(60);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_type	integer, ' || ' enchant	integer, ' || ' amount	bigint, ' || ' amount_old	bigint, ' || ' amount_diff	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, item_type, enchant)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_yesterday := to_char((cast(cast(v_logdate as varchar) as timestamp) + ((-1) || ' day')::interval), 'YYYYMMDD');
v_table_from2 := replace(v_table_from, 'item', 'data');
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date, item_type, enchant, amount, amount_old, amount_diff) ( ' || 'select ' || cast(v_logdate as varchar) || ', S1.item_type, S1.enchant, S1.amount, case when S2.amount_old is null then 0 else S2.amount_old end, ' || '	case when S2.amount_old is null then S1.amount else S1.amount-S2.amount_old end as amount_diff ' || 'from ( ' || '	select T1.item_type, T1.enchant, sum(T1.amount) as amount ' || '	from ( ' || '		select R1.item_type, R1.enchant, cast(R1.amount as bigint) as amount, R2.account_id, R2.builder ' || '		from ( ' || '			select * from lin2log.dbo.' || v_table_from || ' (nolock) ' || '			where warehouse < 1000) as R1 ' || '		left join lin2log.dbo.' || v_table_from2 || ' as R2 (nolock) ' || '		on R1.char_id = R2.char_id ) as T1 ' || '	where T1.account_id > 0 and T1.builder = 0 ' || '	group by item_type, enchant ) as S1 ' || 'left join ( ' || '	select item_type, enchant, amount as amount_old ' || '	from ' || v_table_to || ' (nolock) ' || '	where log_date = ' || v_yesterday || ' ) as S2 ' || 'on S1.item_type = S2.item_type and S1.enchant = S2.enchant ' || ') option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblGetQuestItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' quest_id	integer, ' || ' adena	bigint, ' || ' all_dprice	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date asc, adena desc, all_dprice desc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date asc, all_dprice desc, adena desc ) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_tmp_table || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table ' || v_tmp_table;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num7,  etc_num5, etc_num6, etc_num8 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || '(nolock) where log_id = 301   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, quest_id, adena, all_dprice  ) ( ' || ' select ' || cast(v_logdate as varchar) 
	|| ' , A.etc_num7 ' || ' ,  (select case when sum(cast(B.etc_num6 as bigint)) is null then 0 else sum(cast(B.etc_num6 as bigint)) end from ' || v_tmp_table || '  B(nolock) where B.etc_num5 = 57 and B.etc_num7 = A.etc_num7 ' || ' ) ' || ' , case when sum(cast( A.etc_num8 as bigint ) ) is null then 0 else sum ( cast ( A.etc_num8 as bigint ) ) end ' || ' from ' || v_tmp_table || ' A(nolock) ' || ' group by  A.etc_num7 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblGetQuestItemChar"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' char_id	integer, ' || ' char_name	varchar(60), ' || ' adena	bigint, ' || ' dprice	bigint ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date asc, adena desc, dprice desc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE nonclustered INDEX IX_' || v_table_to || '_2 on dbo.' || v_table_to || ' (log_date asc, dprice desc, adena desc ) with fillfactor = 90 ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, actor, STR_actor, etc_num5, etc_num6, etc_num7, etc_num8 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 301   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, char_id, char_name, adena, dprice  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', b.actor, b.STR_actor, (select case when sum(cast(etc_num6 as bigint)) is null then 0 else sum(cast(etc_num6 as bigint)) end from ' || v_tmp_table || ' a (nolock) where a.actor = b.actor and a.etc_num5 = 57 ' || '), sum(cast(b.etc_num8 as bigint))  from ' || v_tmp_table || ' b ( nolock )  group by  actor, STR_actor) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblPartyInfoByClass"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date				integer, ' || ' class_id      				integer, ' || ' log_count				bigint, ' || ' total_exp				bigint, ' || ' party_member				integer, ' || ' char_level				integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date desc, class_id asc, party_member asc, char_level asc)  ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date, class_id, log_count, total_exp, party_member, char_level  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', class_id, sum(cast(log_count as bigint)) , sum(cast(total_exp as bigint)) ,  party_member, char_level  from (' || ' select etc_num5 as class_id, count(*) as log_count, sum(cast(etc_num7 as bigint)) as total_exp , etc_num8 as party_member, (etc_num4/10) * 10 as char_level from lin2log.dbo.' || v_table_from || ' ( nolock )  where log_id = 813  group by  etc_num5, etc_num8, etc_num4  ' || ') as R1 group by class_id, party_member, char_level ) option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblPledgeLevUp"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' level		smallint, ' || ' level_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' (log_date,  level, level_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num7, count(etc_num7)  from ' || ' lin2log.dbo.' || v_table_from  || ' (nolock)  where log_id = 215 and etc_num6 = 5 group by etc_num7) option (MAXDOP 1) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblQuestBegin"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, race, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, class, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, level, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, quest_id, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 303   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id) from ' || v_tmp_table  || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblQuestEnd"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, race, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, class, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, level, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, quest_id, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 305  ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id) from  ' || v_tmp_table  || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblQuestSettle"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, race, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_2 on ' || v_table_to || ' (log_date, class, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_3 on ' || v_table_to || ' (log_date, level, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_4 on ' || v_table_to || ' (log_date, quest_id, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 308   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id)  from ' || v_tmp_table || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTblQuestStop"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' race		smallint, ' || ' class		smallint, ' || ' level		smallint, ' || ' quest_id	integer, ' || ' quest_count	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE  INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, race, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, class, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, level, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date, quest_id, quest_count desc) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1, etc_num3, etc_num4, etc_num5 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 307   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  race, class, level, quest_id, quest_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num1, etc_num3, etc_num4, etc_num5, count(log_id)  from ' || v_tmp_table || ' ( nolock )  group by  etc_num1, etc_num3, etc_num4, etc_num5 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTradeGet"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' trade_count 	integer , ' || ' char_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 910   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 910 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, count( log_id ) , count ( distinct actor )  from  ' || v_tmp_table || ' ( nolock )  group by etc_num1  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, count( log_id ) , count ( distinct actor )  from  ' || v_tmp_table || ' ( nolock )  group by etc_num2  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, count( log_id ) , count ( distinct actor )  from  ' || v_tmp_table || ' ( nolock )  group by etc_num3  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count, char_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4, count( log_id ) , count ( distinct actor )  from  ' || v_tmp_table || ' ( nolock )  group by etc_num4  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTradeGive"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' trade_count 	integer , ' || ' char_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 909   ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, actor ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 909 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count , char_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, count( log_id)  , count(distinct actor )  from ' || v_tmp_table || ' ( nolock )  group by etc_num1  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count , char_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, count( log_id)  , count(distinct actor )  from ' || v_tmp_table || ' ( nolock )  group by etc_num2  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count , char_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, count( log_id)  , count(distinct actor )  from ' || v_tmp_table || ' ( nolock )  group by etc_num3 ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  trade_count , char_count  ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4, count( log_id)  , count(distinct actor )  from ' || v_tmp_table || ' ( nolock )  group by etc_num4  ) option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPTradeItem"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' level_from	integer, ' || ' level_to	integer, ' || ' item_type	integer, ' || ' trade_no	integer, ' || ' trade_count	bigint  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num4, etc_num6, etc_num8, etc_num9  into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 910 ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num4, etc_num6, etc_num8, etc_num9   ) ( select log_id, etc_num4, etc_num6, etc_num8, etc_num9  ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 910 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := 'insert into ' || RTRIM(v_table_to) || ' ( log_date,  level_from, level_to, item_type, trade_no,  trade_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', etc_num4, etc_num6, etc_num8,  count( etc_num9 ), amount=sum( cast ( etc_num9 as bigint ) )  from ' || v_tmp_table  || ' ( nolock )  group by etc_num4, etc_num6, etc_num8  )  option (MAXDOP 1 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop  table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPUseSkill"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' skill_id 	integer , ' || ' skill_level 	smallint , ' || ' use_count 	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := replace ( v_table_from, 'data0', 'data2' );
v_sql := ' select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6 into ' || v_tmp_table
	|| ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 403 and ( etc_num7 is null or etc_num7 = 0 ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_table_from := replace ( v_table_from, 'data2', 'data' );
v_sql := ' insert into ' || v_tmp_table || ' ( log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6 ) ( select log_id, etc_num1, etc_num2, etc_num3, etc_num4, etc_num5, etc_num6 ' || ' from lin2log.dbo.' || v_table_from  || ' ( nolock) where log_id = 403 and ( etc_num7 is null or etc_num7 = 0 ) ) ';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, use_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, etc_num5, etc_num6, count ( log_id ) from    ' || v_tmp_table  || ' ( nolock ) group by etc_num5, etc_num6, etc_num1   )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, use_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, etc_num5, etc_num6, count ( log_id ) from    ' || v_tmp_table  || ' ( nolock ) group by etc_num5, etc_num6, etc_num2   )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, use_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3,  etc_num5, etc_num6, count ( log_id ) from    ' || v_tmp_table  || ' ( nolock ) group by etc_num5, etc_num6, etc_num3  )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  skill_id, skill_level, use_count ) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4, etc_num5, etc_num6, count ( log_id ) from    ' || v_tmp_table  || ' ( nolock ) group by etc_num5, etc_num6, etc_num4  )  option (MAXDOP 1 )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPWareDeposit"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' deposit_count 	integer, ' || ' char_count 	integer  ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' (nolock) where log_id = 903  ' || ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  deposit_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, count(log_id)  , count ( distinct actor)  from ' || v_tmp_table  || ' ( nolock ) group by etc_num1  ) option (MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select log_id, etc_num2, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' (nolock) where log_id = 903  ' || ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  deposit_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, count(log_id)  , count ( distinct actor)  from ' || v_tmp_table  || ' ( nolock ) group by etc_num2  ) option (MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select log_id, etc_num3, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' (nolock) where log_id = 903  ' || ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  deposit_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, count(log_id)  , count ( distinct actor)  from ' || v_tmp_table  || ' ( nolock ) group by etc_num3  ) option (MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select log_id, etc_num4, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' (nolock) where log_id = 903  ' || ' insert into ' || RTRIM(v_table_to) || ' ( log_date,  log_type, log_val,  deposit_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4, count(log_id)  , count ( distinct actor)  from ' || v_tmp_table  || ' ( nolock ) group by etc_num4  ) option (MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPWareRetrieve"(v_table_from varchar(60), v_table_to varchar(60), v_logdate integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_tmp_table varchar(512);
BEGIN
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || 'log_type	smallint, ' || 'log_val	integer, ' || ' retrieve_count 	integer , ' || ' char_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_tmp_table := 'dbo.tmp' || v_table_to;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''tmp' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount > 0) THEN
  v_sql := ' drop table tmp' || v_table_to;
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := ' select log_id, etc_num1, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' ( nolock ) where log_id = 904  ' || ' insert into ' || v_table_to || ' ( log_date,  log_type, log_val,  retrieve_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 1, etc_num1, count(log_id) , count( distinct  actor )   from ' || v_tmp_table || ' ( nolock) group by etc_num1 ) option ( MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select log_id, etc_num2, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' ( nolock ) where log_id = 904  ' || ' insert into ' || v_table_to || ' ( log_date,  log_type, log_val,  retrieve_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 2, etc_num2, count(log_id) , count( distinct  actor )   from ' || v_tmp_table || ' ( nolock) group by etc_num2 ) option ( MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select log_id, etc_num3, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' ( nolock ) where log_id = 904  ' || ' insert into ' || v_table_to || ' ( log_date,  log_type, log_val,  retrieve_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 3, etc_num3, count(log_id) , count( distinct  actor )   from ' || v_tmp_table || ' ( nolock) group by etc_num3 ) option ( MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_sql := ' select log_id, etc_num4, actor into ' || v_tmp_table
	|| ' from lin2log.' || v_table_from || ' ( nolock ) where log_id = 904  ' || ' insert into ' || v_table_to || ' ( log_date,  log_type, log_val,  retrieve_count , char_count) ( ' || ' select ' || cast(v_logdate as varchar) || ', 4, etc_num4, count(log_id) , count( distinct  actor )   from ' || v_tmp_table || ' ( nolock) group by etc_num4 ) option ( MAXDOP 1 ) ' || ' drop table ' || v_tmp_table;
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_RPWorldSnap"(v_db_server varchar(30), v_user_id varchar(30), v_user_pass varchar(30), v_world_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_sql varchar(4000);
  v_dtnow timestamp;
  v_dtyear integer;
  v_dtmonth integer;
  v_dtday integer;
  v_logdate integer;
  v_table_to varchar(50);
BEGIN
v_dtnow := now();
v_dtyear := extract(year from v_dtnow)::integer;
v_dtmonth := extract(month from v_dtnow)::integer;
v_dtday := extract(day from v_dtnow)::integer;
v_logdate := v_dtyear * 10000 + v_dtmonth * 100 + v_dtday;
IF v_dtmonth < 10 THEN
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_0' || cast(v_dtmonth as varchar) || '_SNAPITEM_' || cast(v_world_id as varchar);
ELSE
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_' || cast(v_dtmonth as varchar) || '_SNAPITEM_' || cast(v_world_id as varchar);
END IF;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' item_type	integer, ' || ' warehouse	integer, ' || ' amount	numeric(19,4) ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := '   insert into ' || RTRIM(v_table_to) || ' ( log_date, item_type, warehouse, amount ) ( ' || ' select  * ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ' || ' ''select log_date=' ||  cast(v_logdate as varchar) || ' , item_type, warehouse, amount=sum( cast ( amount as money) ) from lin2world.dbo.user_item  (nolock) where char_id >1 group by item_type, warehouse'' )  )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF v_dtmonth < 10 THEN
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_0' || cast(v_dtmonth as varchar) || '_SNAPLEV_' || cast(v_world_id as varchar);
ELSE
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_' || cast(v_dtmonth as varchar) || '_SNAPLEV_' || cast(v_world_id as varchar);
END IF;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' lev		integer, ' || ' lev_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := '  insert into ' || RTRIM(v_table_to) || ' ( log_date, lev, lev_count ) ( ' || ' select  * ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ' || ' ''select log_date=' ||  cast(v_logdate as varchar) || ' , lev, count( lev )  from lin2world.dbo.user_data  (nolock) where char_id >1 group by lev '' )  )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF v_dtmonth < 10 THEN
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_0' || cast(v_dtmonth as varchar) || '_SNAPCLASS_' || cast(v_world_id as varchar);
ELSE
  v_table_to := 'R' || cast(v_dtyear as varchar) || '_' || cast(v_dtmonth as varchar) || '_SNAPCLASS_' || cast(v_world_id as varchar);
END IF;
v_sql := 'select * from lin2report.dbo.sysobjects (nolock) where name = ''' || v_table_to || '''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE TABLE ' || v_table_to || ' (' || ' log_date	integer, ' || ' class		integer, ' || ' class_count	integer ' || ' ) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_sql := 'CREATE INDEX IX_' || v_table_to || '_1 on ' || v_table_to || ' (log_date) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  v_sql := 'delete from dbo.' || v_table_to || ' where log_date = ' || cast(v_logdate as varchar);
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_sql := '  insert into ' || RTRIM(v_table_to) || ' ( log_date, class, class_count ) ( ' || ' select  * ' || ' from OPENROWSET ( ''SQLOLEDB'', ''' || v_db_server || ''';''' || v_user_id || ''';''' || v_user_pass  || ''',  ' || ' ''select log_date=' ||  cast(v_logdate as varchar) || ' , class, count( class )  from lin2world.dbo.user_data  (nolock) where char_id >1 group by class '' )  )';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_ProcessLog"(v_report_date timestamp, v_report_world integer DEFAULT 1)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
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
  v_table_to varchar(60);
BEGIN
IF v_report_date is null THEN
  v_report_date := now();
  v_report_date := (now() + ((-1) || ' day')::interval);
END IF;
v_nyear := extract(year from v_report_date)::integer;
v_nmonth := extract(month from v_report_date)::integer;
v_nday := extract(day from v_report_date)::integer;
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
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data_' || cast(v_report_world as varchar);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_ProcessLog2"(v_report_date timestamp, v_report_world integer DEFAULT 1)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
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
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
IF v_report_date is null THEN
  v_report_date := now();
  v_report_date := (now() + ((-1) || ' day')::interval);
END IF;
v_nyear := extract(year from v_report_date)::integer;
v_nmonth := extract(month from v_report_date)::integer;
v_nday := extract(day from v_report_date)::integer;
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
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LOGINCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLoginCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_HUNTCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPHuntCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEARNSKILLLEV_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLearnSkillLev"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CHANGECLASS_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPChangeClass"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCHUNTED_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCHunted"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EARNSP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEarnSP"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCDIE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCDie"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCDIELOC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCDieLoc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDIELOC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDieLoc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCDIELOC2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCDieLoc2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDIELOC2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDieLoc2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_USESKILL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPUseSkill"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ACCOUNTPLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAccountPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CASTSKILL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastSkill"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCKILLNPC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCKillNPC"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_STAND_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPStand"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_DIEDURATION_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPDieDuration"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CONCURRENT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPConcurrent"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CLASS_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPClass"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_BEGINQUEST_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPBeginQuest"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ENDQUEST_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEndQuest"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_STOPQUEST_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPStopQuest"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SAYCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSayCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMBUY_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemBuy"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMSELL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemSell"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EARNADENA_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEarnAdena"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDrop"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROP2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDrop2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_WAREDEPOSIT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPWareDeposit"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_WARERETRIEVE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPWareRetrieve"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEGIVE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeGive"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEGET_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeGet"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROPLOC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDropLoc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EQUIPITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEquipItem"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ENCHANT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEnchant"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ENCHANTFAIL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEnchantFail"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CRYSTALIZE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCrystalize"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SELLPRIVATE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSellPrivate"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMINC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemInc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMDEC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemDec"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_DIEDROP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPDieDrop"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROPITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDropItem"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_RECIPE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRecipe"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CHARPLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCharPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EXP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPExp"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_GETITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPGetItem"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ASSET_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAsset"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EQUIPPED_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEquipped"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeItem"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEVINC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLevInc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEVDEC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLevDec"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CLASSINC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPClassInc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CLASSDEC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPClassDec"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PRIVATESTORE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPrivateStore"(v_table_from, v_table_to, v_logdate);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_realtime_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SVRSTART_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSvrStart"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CASTSPOIL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastSpoil"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CASTLEWAR_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleWar"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TAXINCOME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTaxIncome"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TAXTRIBUTE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTaxTribute"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEVUP2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLevUp2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLEDGEUP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPledgeUp"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYSTAT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlayStat"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCKILLPC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCKillPC"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TAX_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTax"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CHARPLAY_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCharPlay"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_KILLPCCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPKillPCCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_KILLPCCOUNT2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPKillPCCount2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_DAILYLEVUP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPDailyLevUp"(v_table_from, v_table_to, v_logdate);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_ProcessLog3"(v_report_date timestamp, v_report_world integer DEFAULT 1)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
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
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
IF v_report_date is null THEN
  v_report_date := now();
  v_report_date := (now() + ((-1) || ' day')::interval);
END IF;
v_nyear := extract(year from v_report_date)::integer;
v_nmonth := extract(month from v_report_date)::integer;
v_nday := extract(day from v_report_date)::integer;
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
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data_' || cast(v_report_world as varchar);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_AUTHED_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAuthed"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_AUTHED2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAuthed2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYAGE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlayAge"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYSEX_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlaySex"(v_table_from, v_table_to, v_logdate);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_AUTHSTAT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAuthStat"(v_table_from, v_table_to, v_logdate);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_AUTHSTATAGE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAuthStatAge"(v_table_from, v_table_to, v_logdate);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_AUTHSTATSEX_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAuthStatSex"(v_table_from, v_table_to, v_logdate);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_ProcessLog4"(v_report_date timestamp, v_report_world integer DEFAULT 1)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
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
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
IF v_report_date is null THEN
  v_report_date := now();
  v_report_date := (now() + ((-1) || ' day')::interval);
END IF;
v_nyear := extract(year from v_report_date)::integer;
v_nmonth := extract(month from v_report_date)::integer;
v_nday := extract(day from v_report_date)::integer;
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
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LOGINCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLoginCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CONCURRENT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPConcurrent"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMBUY_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemBuy"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMSELL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemSell"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEGIVE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeGive"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEGET_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeGet"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SELLPRIVATE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSellPrivate"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CHARPLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCharPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EXP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPExp"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PRIVATESTORE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPrivateStore"(v_table_from, v_table_to, v_logdate);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_realtime_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SVRSTART_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSvrStart"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CASTLEWAR_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleWar"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TAXINCOME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTaxIncome"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TAXTRIBUTE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTaxTribute"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEVUP2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLevUp2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLEDGEUP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPledgeUp"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYSTAT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlayStat"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCKILLPC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCKillPC"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TAX_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTax"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CHARPLAY_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCharPlay"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_KILLPCCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPKillPCCount"(v_table_from, v_table_to, v_logdate);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_ProcessLogNew"(v_report_date timestamp, v_report_world integer DEFAULT 1)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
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
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
IF v_report_date is null THEN
  v_report_date := now();
  v_report_date := (now() + ((-1) || ' day')::interval);
END IF;
v_nyear := extract(year from v_report_date)::integer;
v_nmonth := extract(month from v_report_date)::integer;
v_nday := extract(day from v_report_date)::integer;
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
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data_' || cast(v_report_world as varchar);
v_sql := 'select * from  lin2log.dbo.sysindexes (nolock) where name = ''IX_' || v_table_from || '_3''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE  INDEX IX_' || v_table_from || '_3 on lin2log.' || v_table_from || ' (log_id) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data2_' || cast(v_report_world as varchar);
v_sql := 'select * from  lin2log.dbo.sysindexes (nolock) where name = ''IX_' || v_table_from || '_3''';
EXECUTE v_sql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
IF (v_rowcount = 0) THEN
  v_sql := 'CREATE  INDEX IX_' || v_table_from || '_3 on lin2log.' || v_table_from || ' (log_id) ';
  EXECUTE v_sql;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LOGINCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLoginCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_HUNTCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPHuntCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEARNSKILLLEV_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLearnSkillLev"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CHANGECLASS_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPChangeClass"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCHUNTED_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCHunted"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMBUY_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemBuy"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMSELL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemSell"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EARNADENA_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEarnAdena"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EARNSP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEarnSP"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDrop"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROP2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDrop2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_LEVUP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLevUp"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCDIE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCDie"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCDIELOC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCDieLoc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDIELOC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDieLoc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCDIELOC2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCDieLoc2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDIELOC2_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDieLoc2"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_WAREDEPOSIT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPWareDeposit"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_WARERETRIEVE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPWareRetrieve"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEGIVE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeGive"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_TRADEGET_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTradeGet"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_USESKILL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPUseSkill"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ACCOUNTPLAYTIME_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAccountPlayTime"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CASTSKILL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastSkill"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_PCKILLNPC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPPCKillNPC"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROPLOC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDropLoc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_EQUIPITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEquipItem"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_STAND_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPStand"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_DIEDURATION_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPDieDuration"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CONCURRENT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPConcurrent"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CLASS_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPClass"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ENCHANT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEnchant"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ENCHANTFAIL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEnchantFail"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_CRYSTALIZE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCrystalize"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SELLPRIVATE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSellPrivate"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMINC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemInc"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ITEMDEC_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemDec"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_BEGINQUEST_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPBeginQuest"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_ENDQUEST_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEndQuest"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_STOPQUEST_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPStopQuest"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_DIEDROP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPDieDrop"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_NPCDROPITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNPCDropItem"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_SAYCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSayCount"(v_table_from, v_table_to, v_logdate);
PERFORM pg_sleep(6);
v_table_to := 'R' || v_stryear || '_' || v_strmonth  || '_RECIPE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRecipe"(v_table_from, v_table_to, v_logdate);
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2report"."lin_MakeReport"(v_report_date integer, v_report_world integer DEFAULT 1)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2report", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_stryear varchar(10);
  v_strmonth varchar(10);
  v_strday varchar(10);
  v_table_from varchar(60);
  v_table_from2 varchar(60);
  v_table_to varchar(60);
  v_sql varchar(512);
BEGIN
IF v_report_date is null THEN
  v_report_date := cast(to_char((now() + ((-1) || ' day')::interval), 'YYYYMMDD') as integer);
END IF;
v_stryear := substring(cast(v_report_date as varchar(8)), 1, 4);
v_strmonth := substring(cast(v_report_date as varchar(8)), 5, 2);
v_strday := substring(cast(v_report_date as varchar(8)), 7, 2);
v_table_from := 'S' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_snap_data_' || cast(v_report_world as varchar);
v_table_to := 'RP_RANKDAILYEXP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRankDailyExp"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RPChangeClassByClassRace_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPChangeClassByClassRace"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_from2 := 'S' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_snap_nobless_' || cast(v_report_world as varchar);
v_table_to := 'RP_RankDailyOlymPoint_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRankDailyOlympiadPoint"(v_table_from2, v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_from := 'S' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_snap_item_' || cast(v_report_world as varchar);
v_table_to := 'RP_RANKDAILYADENA_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRankDailyAdena"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_RANKDAILYCRYSTAL_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRankDailyCrystal"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLDAILYCOUNTITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTblDailyCountItem"(v_table_from, v_table_to, v_report_date);
v_table_to := 'RP_RANKDAILYSEALSTONE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRankDailySealStone"(v_table_from, v_table_to, v_report_date);
v_table_from := 'L' || v_stryear  || '_' || v_strmonth || '_' || v_strday || '_log_data0_' || cast(v_report_world as varchar);
v_table_to := 'RP_TBLDAILYADENAUP_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTblDailyAdenaUp"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLQUESTSETTLE_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTblQuestSettle"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_RECIPESHOPGETITEM_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRecipeShopGetItem"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLPARTYINFOBYCLASS_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPTblPartyInfoByClass"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_TBLREGIONALSTATBYPARTYMEMBERCOUNT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRegionalStatByPartyMemberCount"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_RankRecommendation_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPRankRecommendation"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_JOINSSQMAINEVENT_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPJoinSSQMainEvent"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_JOINSSQ_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPJoinSSQ"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_CLASS_BY_SUBJOB_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPClassBySubJob"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_LoginCountByRaceLevel_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPLoginCountByRaceLevel"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_AdenaIncDec_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAdenaIncDec"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_EnchantItemIncDec_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEnchantItemIncDec"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RPCreateSubJobBySubJob_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCreateSubJobBySubJob"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_NewAccount_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPNewAccount"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_ItemIncDec_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPItemIncDec"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_AdenaIncDecByChar_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAdenaIncDecByChar"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_AchieveMaxLevel_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPAchieveMaxLevel"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_EnchantItemByEnchantType_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPEnchantItemByEnchantType"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_QuestAssetByChar_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPQuestAssetByChar"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_CastleTaxInfo_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCastleTaxInfo"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_ManorInfo_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPManorInfo"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_CreateSubJobCount_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPCreateSubJobCount"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_FishingStatus_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPFishingStatus"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_SetHero_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSetHero"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
v_table_to := 'RP_SkillEnchant_' || cast(v_report_world as varchar);
PERFORM "lin2report"."lin_RPSkillEnchant"(v_table_from, v_table_to, v_report_date);
PERFORM pg_sleep(6);
  RETURN 0;
END;
$PROC$;
