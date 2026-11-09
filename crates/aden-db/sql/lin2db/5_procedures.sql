-- lin2db: 53 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2db"."ap_GPwd"(v_account varchar(14), INOUT v_pwd bytea)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
SELECT password INTO v_pwd FROM user_auth  WHERE account=v_account;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."ap_GStat"(v_account varchar(14), INOUT v_uid integer, INOUT v_paystat integer, INOUT v_loginflag integer, INOUT v_warnflag integer, INOUT v_blockflag integer, INOUT v_blockflag2 integer, INOUT v_subflag integer, INOUT v_lastworld smallint, INOUT v_block_end_date timestamp)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
SELECT uid, pay_stat, login_flag, warn_flag, block_flag, block_flag2, subscription_flag, last_world, block_end_date INTO v_uid, v_paystat, v_loginflag, v_warnflag, v_blockflag, v_blockflag2, v_subflag, v_lastworld, v_block_end_date FROM user_account 
WHERE account=v_account;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."ap_GUserTime"(v_uid integer, INOUT v_usertime integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
SELECT total_time INTO v_usertime FROM user_time 
WHERE uid = v_uid;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."ap_SLog"(v_uid integer, v_lastlogin timestamp, v_lastlogout timestamp, v_lastgame integer, v_lastworld smallint, v_lastip varchar(15))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_account 
SET last_login = v_lastlogin, last_logout=v_lastlogout, last_world=v_lastworld, last_game=v_lastgame, last_ip=v_lastip
WHERE uid=v_uid;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."ap_SUserTime"(v_usetime integer, v_uid integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
UPDATE user_time SET total_time = total_time - v_usetime, present_time = present_time - v_usetime
WHERE uid = v_uid;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_BlockAdd"(v_in_account VARCHAR(14), v_in_block_reason integer, v_in_block_flag_switch smallint, v_in_duration integer, v_in_track_date CHAR(8), v_in_track_serial SMALLINT)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_ret__ integer;
  v_goto__ integer := 0;
  v_retcode integer;
  v_retmsg VARCHAR(1024);
  v_block_flag integer;
  v_new_block_flag integer;
  v_block_kind smallint;
  v_idx_block_history integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    IF length(v_in_track_date) = 0 THEN
      v_in_track_date := NULL;
    END IF;
    IF v_in_track_serial = 0 THEN
      v_in_track_serial := NULL;
    END IF;
    IF v_in_account IS NULL OR length(v_in_account) = 0 THEN
      v_retcode := -101;
      v_retmsg := '@in_account ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_block_reason IS NULL OR v_in_block_reason = 0 THEN
      v_retcode := -102;
      v_retmsg := '@in_block_reason ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_block_flag_switch NOT IN (1, 2) THEN
      v_retcode := -103;
      v_retmsg := '@in_block_flag_switch ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_duration IS NULL OR v_in_duration < 0 THEN
      v_retcode := -104;
      v_retmsg := '@in_duration ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_track_date IS NOT NULL AND length(v_in_track_date) <> 8 THEN
      v_retcode := -105;
      v_retmsg := '@in_track_date ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_track_serial IS NOT NULL AND v_in_track_serial <= 0 THEN
      v_retcode := -106;
      v_retmsg := '@in_track_serial ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_track_date IS NOT NULL AND v_in_track_serial IS NULL THEN
      v_retcode := -107;
      v_retmsg := '@in_track_date, @in_track_serial ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_track_date IS NULL AND v_in_track_serial IS NOT NULL THEN
      v_retcode := -108;
      v_retmsg := '@in_track_date, @in_track_serial ? ??? ?? ???? ?????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_track_date IS NOT NULL AND v_in_block_reason NOT IN (1, 2, 4) THEN
      v_retcode := -109;
      v_retmsg := '@in_block_reason ? ???? ??? ????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_in_track_date IS NOT NULL AND v_in_block_flag_switch <> 2 THEN
      v_retcode := -111;
      v_retmsg := '@in_block_flag_switch ? ???????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    END IF;
    IF v_in_duration = 0 THEN
      IF v_in_track_date IS NULL THEN
        IF (SELECT COUNT(*) FROM block_history WHERE 
				account = v_in_account AND status = 1 AND block_reason = v_in_block_reason) > 0 THEN
          v_retcode := -12;
          v_retmsg := '?? ??? ?? ??? ?? ??? ???? ????.';
          BEGIN
            v_goto__ := 2;
            CONTINUE goto_dispatch;
          END;
        END IF;
      ELSE
        IF (SELECT COUNT(*) FROM block_history WHERE 
				account = v_in_account AND status = 1
				AND track_date = v_in_track_date AND track_serial = v_in_track_serial) > 0 THEN
          v_retcode := -11;
          v_retmsg := '?? ??? ?? ?????? ??? ?? ??? ???? ????.';
          BEGIN
            v_goto__ := 2;
            CONTINUE goto_dispatch;
          END;
        END IF;
      END IF;
    END IF;
    IF (SELECT COUNT(*) FROM user_account WHERE account = v_in_account) = 0 THEN
      v_retcode := -17;
      v_retmsg := '?? ??? ???? ????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    END IF;
    IF v_in_block_flag_switch = 1 THEN
      SELECT block_flag INTO v_block_flag FROM user_account WHERE account = v_in_account;
    ELSIF v_in_block_flag_switch = 2 THEN
      SELECT block_flag2 INTO v_block_flag FROM user_account WHERE account = v_in_account;
    END IF;
    v_new_block_flag := v_block_flag | v_in_block_reason;
    IF v_error <> 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF v_in_duration > 0 THEN
      v_block_kind := 1;
    ELSE
      v_block_kind := 0;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO block_history 
	(account, block_date, status, block_reason, duration, block_kind, flag, track_date, track_serial)
VALUES
	(v_in_account, now(), 1, v_in_block_reason, v_in_duration, v_block_kind, v_in_block_flag_switch, v_in_track_date, v_in_track_serial);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    v_idx_block_history := lastval();
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    IF v_in_duration > 0 THEN
      BEGIN
        INSERT INTO user_block_daily
		(account, serial, block_date, duration, reason, flag)
	VALUES
		(v_in_account, v_idx_block_history, now(), v_in_duration, v_in_block_reason, v_in_block_flag_switch);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    IF v_in_block_flag_switch = 1 THEN
      BEGIN
        UPDATE user_account SET block_flag = v_new_block_flag WHERE account = v_in_account;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    ELSIF v_in_block_flag_switch = 2 THEN
      BEGIN
        UPDATE user_account SET block_flag2 = v_new_block_flag WHERE account = v_in_account;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    v_retmsg := '?? ???????.';
    PERFORM v_retcode AS retcode, v_retmsg AS retmsg;
    RETURN 0;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    IF v_retcode IS NULL THEN
      v_retcode := -999;
      v_retmsg := '?? ?? ??? ??????.';
    END IF;
    PERFORM v_retcode AS retcode, v_retmsg AS retmsg;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  IF v_rollback__ THEN
    RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1', DETAIL = '0';
  END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_BlockRemove"(v_idx_block_history integer)
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_retcode integer;
  v_retmsg VARCHAR(1024);
  v_block_flag integer;
  v_new_block_flag integer;
  v_account VARCHAR(14);
  v_status smallint;
  v_block_reason integer;
  v_block_kind smallint;
  v_block_flag_switch smallint;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT account, status, block_reason, block_kind, flag INTO v_account, v_status, v_block_reason, v_block_kind, v_block_flag_switch FROM block_history WHERE idx = v_idx_block_history;
    IF v_error <> 0 THEN
      v_retcode := -7;
      v_retmsg := '?? ?? ??? ???? ???? ??? ??????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    END IF;
    IF v_account IS NULL OR length(v_account) = 0 THEN
      v_retcode := -101;
      v_retmsg := '?? ??? ????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    ELSIF v_status <> 1 THEN
      v_retcode := -102;
      v_retmsg := '?? ?? ?? ???? ??? ????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    END IF;
    IF v_block_flag_switch = 1 THEN
      SELECT block_flag INTO v_block_flag FROM user_account WHERE account = v_account;
    ELSIF v_block_flag_switch = 2 THEN
      SELECT block_flag2 INTO v_block_flag FROM user_account WHERE account = v_account;
    END IF;
    v_new_block_flag := v_block_flag & (~v_block_reason);
    IF v_error <> 0 THEN
      v_retcode := -17;
      v_retmsg := '?? ?? ??? ???? ???? ??? ??????.';
      BEGIN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END;
    END IF;
    IF v_block_kind = 0 THEN
      IF (SELECT COUNT(*) FROM block_history WHERE 
			account = v_account AND status = 1 AND block_reason = v_block_reason
			AND flag = v_block_flag_switch AND idx <> v_idx_block_history) = 0 THEN
        IF v_block_flag_switch = 1 THEN
          BEGIN
            UPDATE user_account SET block_flag = v_new_block_flag WHERE account = v_account;
            GET DIAGNOSTICS v_rowcount = ROW_COUNT;
            v_error := 0;
          EXCEPTION WHEN OTHERS THEN
            v_error := 1;
          END;
        ELSIF v_block_flag_switch = 2 THEN
          BEGIN
            UPDATE user_account SET block_flag2 = v_new_block_flag WHERE account = v_account;
            GET DIAGNOSTICS v_rowcount = ROW_COUNT;
            v_error := 0;
          EXCEPTION WHEN OTHERS THEN
            v_error := 1;
          END;
        END IF;
        IF v_error <> 0 THEN
          v_goto__ := 1;
          CONTINUE goto_dispatch;
        END IF;
      END IF;
    END IF;
    BEGIN
      UPDATE block_history SET
	release_date = now(), status = 0
WHERE idx = v_idx_block_history;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    v_retmsg := '?? ???? ?????.';
    RETURN QUERY SELECT v_retcode AS retcode, v_retmsg AS retmsg;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    IF v_retcode IS NULL THEN
      v_retcode := -999;
      v_retmsg := '?? ?? ??? ??????.';
    END IF;
    RETURN QUERY SELECT v_retcode AS retcode, v_retmsg AS retmsg;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_CheckPayAbility"(v_account varchar(14), INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_buffer varchar(25);
  v_pay_stat integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_ssn char(13);
  v_cur_pay_stat integer;
  v_endofmonth timestamp;
  v_fromlimithours timestamp;
  v_tolimithours timestamp;
  v_fromnighthours timestamp;
  v_tonighthours timestamp;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT ssn INTO v_ssn from user_info  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -3;
      return;
    ELSIF length(v_ssn) <> 13 THEN
      v_ret_val := -4;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    SELECT pay_stat, warn_flag&2, block_flag, block_flag2 INTO v_pay_stat, v_warn_flag, v_block_flag, v_block_flag2 from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -2;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_endofmonth := (dateadd(month, 1, to_char(now(), 'YYYY-MM-DD HH24:MI:SS') || '01') + ((-1) || ' day')::interval);
    v_fromlimithours := (v_endofmonth + ((1410) || ' minute')::interval);
    v_tolimithours := (v_endofmonth + ((1470) || ' minute')::interval);
    v_fromnighthours := (now() + ((1435) || ' minute')::interval);
    v_tonighthours := (now() + ((1445) || ' minute')::interval);
    IF (v_fromnighthours >= now() and v_tonighthours <= now()) THEN
      v_ret_val := 2;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    IF (v_fromlimithours >= now() and v_tolimithours <= now()) THEN
      v_ret_val := 3;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    SELECT account INTO v_buffer from pay_lock  where account=v_account and method/1000 <> 3;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    IF v_block_flag <> 0 or v_block_flag2 <> 0 THEN
      v_ret_val := 5;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    SELECT account INTO v_buffer from ban_pay  where account=v_account and flag=1 and status=1;
    IF v_rowcount > 0 THEN
      v_ret_val := 6;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    IF v_warn_flag <> 0 THEN
      v_ret_val := 9;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_cur_pay_stat := (v_pay_stat/100)%10;
    IF v_pay_stat <> 0 THEN
      SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
      IF v_rowcount > 0 THEN
        v_ret_val := 7;
        return;
      ELSE
        SELECT account INTO v_buffer from user_pay  where account=v_account;
        IF v_rowcount = 0 THEN
          v_ret_val := -3;
          return;
        END IF;
        IF v_cur_pay_stat = 1 THEN
          SELECT account INTO v_buffer from user_pay  where account=v_account and  ((method/100)%10)=1 and (cast((start_date + ((duration) || ' day')::interval) as date) - cast(now() as date)) < 7;
          IF v_rowcount = 0 THEN
            v_ret_val := 8;
            return;
          END IF;
        END IF;
      END IF;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    return;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_ret_val := -1;
    return;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_CheckTelnumAbility"(v_method integer, v_telnum varchar(30), INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_buffer varchar(25);
  v_check_method integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_check_method := v_method/1000;
    IF v_check_method <> 5 and v_check_method <> 7 and v_check_method <> 8 THEN
      v_ret_val := 2;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    SELECT telnum INTO v_buffer from ban_pay  where telnum=v_telnum and flag=2 and status=1;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      return;
    END IF;
    IF (v_error <> 0) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    return;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_ret_val := -1;
    return;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_GetAccountInfo"(v_account VARCHAR(14))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT
		c.name,
		c.ssn,
		b.uid, 
		c.phone, 
		c.mobile, 
		c.job,
		c.newsletter, 
		to_char(a.create_date, 'YYYY-MM-DD HH24:MI:SS') As create_date,
		a.kind, 
		b.login_flag, 
		b.pay_stat,
		b.block_flag, 
		b.block_flag2, 
		b.warn_flag, 
		to_char(b.last_login, 'YYYY-MM-DD HH24:MI:SS') As last_login,
		to_char(b.last_logout, 'YYYY-MM-DD HH24:MI:SS') As last_logout,
		(c.addr_main|| ' ' ||c.addr_etc) As address,
		c.zip, 
		c.email,  
		a.status_flag, 
		c.account_num
FROM
		user_info a  
		INNER JOIN user_account b  ON a.account = b.account
		INNER JOIN ssn c  ON a.ssn = c.ssn
WHERE
	a.account = v_account;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_GetUserPay"(v_account VARCHAR(14))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT
	method, start_date
FROM
	user_pay 
WHERE
	account = v_account;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_outsideraccount"(v_account varchar(14), v_passwd varchar(255), v_answer varchar(255), v_kind integer, INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_sqlstr varchar(1024);
  v_quiz varchar(255);
  v_ssn char(13);
  v_cflag integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_quiz := '?? ?? ???? ????';
    v_ssn := '7209112148611'; -- ???
    v_cflag := 8; -- ???? ??
    PERFORM account FROM "lin2db"."user_info"  WHERE account = v_account;
    IF v_rowcount <> 0 THEN
      v_retcode := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    v_sqlstr := 'INSERT INTO [lin2db].[dbo].[user_auth] (account, password, quiz1, quiz2, answer1, answer2) values (''' ||  v_account || ''',  ' || v_passwd || ',  ''' ||  v_quiz || ''', ''' ||  v_quiz || ''',' || v_answer || ', ' || v_answer || ')';
    BEGIN
      UPDATE "lin2db"."ssn"  SET status_flag = status_flag | v_cflag WHERE ssn = v_ssn;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO "lin2db"."user_info" (account, ssn, kind) VALUES
	(v_account, v_ssn, v_kind);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO "lin2db"."user_account" (account, pay_stat) VALUES
	(v_account, 1002);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDuration"(v_account varchar(14), v_method integer, v_item_id integer, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(25);
  v_pay_id varchar(16);
  v_duration integer;
  v_amount char(10);
  v_uid integer;
  v_pay_stat integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount <> 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT duration, amount INTO v_duration, v_amount from pay_method_code where method=v_method and  (method/100)%10=1;
    IF v_rowcount = 0 THEN
      v_ret_val := -4;
      RETURN;
    END IF;
    PERFORM "lin2db"."dp_getnewpayid"(v_pay_id);
    IF length(v_pay_id) <> 16 THEN
      v_ret_val := -3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(pay_stat, 0), coalesce(block_flag, 0), coalesce(block_flag2,0), (warn_flag&2) INTO v_uid, v_pay_stat, v_block_flag, v_block_flag2, v_warn_flag from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat = 0 and v_block_flag=0 and v_block_flag=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, play_end, real_end_date, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(),  (now() + ((v_duration-1) || ' day')::interval),  (now() + ((v_duration-1) || ' day')::interval), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByArsCypass"(v_pay_id char(16), v_account varchar(14), v_method integer, v_item_id integer, v_amount integer, v_tel_num varchar(20), v_ctid varchar(40), v_key_id varchar(4), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id = v_pay_id;
    IF v_rowcount  > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT ctid INTO v_buffer from ars_cypass_success  where ctid = v_ctid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account = v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount <> v_amount THEN
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 1 THEN
      v_ret_val := -4;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay(pay_id,account,start_date,method,duration) values(v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,play_start,play_end,real_end_date,method,item_id,real_amount,pay_date,loc) 
			values(v_pay_id,v_account,now(),(now() + ((v_duration-1) || ' day')::interval),(now() + ((v_duration-1) || ' day')::interval),v_method,v_item_id,v_amount,now(),1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ars_cypass_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, ctid, key_id)
			values(v_pay_id, v_account, v_method, v_item_id, v_amount,  now(),  1, v_status, v_tel_num,v_ctid, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve(pay_id,account,pay_date,method,duration) values(v_pay_id,v_account,now(),v_method,v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,method,item_id,real_amount,pay_date,loc) values(v_pay_id,v_account,v_method,v_item_id,v_amount,now(),2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ars_cypass_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, ctid, key_id)
		values(v_pay_id, v_account, v_method, v_item_id, v_amount,  now(),  1, v_status, v_tel_num,v_ctid, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByArsInfo"(v_pay_id char(16), v_account varchar(14), v_method smallint, v_item_id smallint, v_amount integer, v_tel_num varchar(20), v_key_id varchar(6), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id = v_pay_id;
    IF v_rowcount  > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT pay_id INTO v_buffer from ars_info_success  where pay_id = v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account = v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount <> v_amount THEN
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 1 THEN
      v_ret_val := -4;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay(pay_id,account,start_date,method,duration) values(v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,play_start,play_end,real_end_date,method,item_id,real_amount,pay_date,loc) 
			values(v_pay_id,v_account,now(),(now() + ((v_duration-1) || ' day')::interval),(now() + ((v_duration-1) || ' day')::interval),v_method,v_item_id,v_amount,now(),1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ars_info_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, key_id)
			values(v_pay_id, v_account, v_method,  v_item_id, v_amount, now(), 1, v_status, v_tel_num, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve(pay_id,account,pay_date,method,duration) values(v_pay_id,v_account,now(),v_method,v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,method,item_id,real_amount,pay_date,loc) values(v_pay_id,v_account,v_method,v_item_id,v_amount,now(),2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ars_info_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, key_id)
			values(v_pay_id, v_account, v_method,  v_item_id, v_amount, now(), 1, v_status, v_tel_num, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByCard"(v_account varchar(14), v_pay_id char(16), v_tid varchar(40), v_tel_num varchar(20), v_email varchar(50), v_amount integer, v_method integer, v_item_id integer, v_auth_code varchar(8), v_auth_time varchar(14), v_card_code varchar(3), v_card_name varchar(20), v_result_code varchar(4), INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT tid INTO v_buffer from card_success  where tid=v_tid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount <> v_amount THEN
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 1 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, play_end, real_end_date, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(),  (now() + ((v_duration-1) || ' day')::interval),  (now() + ((v_duration-1) || ' day')::interval), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into card_success (pay_id, tid, account, email, tel_num, amount, item_id, auth_code, auth_time, card_code, card_name, result_code, result_msg, additional_info,op_date, status_flag, pay_kind) 
	values (v_pay_id, v_tid, v_account, v_email, v_tel_num, v_amount, v_item_id, v_auth_code, v_auth_time, v_card_code, v_card_name, v_result_code, '??', to_char(now(), 'YYYYMMDD'), now(), 'D1', v_check_method);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into card_success (pay_id, tid, account, email, tel_num, amount, item_id, auth_code, auth_time, card_code, card_name, result_code, result_msg, additional_info,op_date, status_flag, pay_kind) 
	values (v_pay_id, v_tid, v_account, v_email, v_tel_num, v_amount, v_item_id, v_auth_code, v_auth_time, v_card_code, v_card_name, v_result_code, '??', to_char(now(), 'YYYYMMDD'), now(), 'D1', v_check_method);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByDeposit"(v_pay_id char(16), v_account varchar(14), v_amount integer, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_item_id integer;
  v_method integer;
  v_tel_num varchar(20);
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id = v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account = v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from ban_pay  where account=v_account and flag=1 and status=1;
    IF v_rowcount > 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT method, item_id, tel_num INTO v_method, v_item_id, v_tel_num from bank_deposit  where pay_id = v_pay_id and status=0;
    IF v_rowcount = 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT duration INTO v_duration from pay_method_code  where method=v_method;
    IF v_rowcount = 0 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, play_end, real_end_date, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(),  (now() + ((v_duration-1) || ' day')::interval),  (now() + ((v_duration-1) || ' day')::interval), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update bank_deposit set op_date=now(), status=1 where pay_id=v_pay_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update bank_book set flag=1, state=4, tel_num=v_tel_num where pay_id=v_pay_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update bank_deposit set op_date=now(), status=1 where pay_id=v_pay_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update bank_book set flag=1, state=4, tel_num=v_tel_num where pay_id=v_pay_id;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByHp"(v_pay_id char(16), v_account varchar(14), v_method integer, v_item_id integer, v_tel_num varchar(20), v_tid varchar(20), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT tid INTO v_buffer from hp_success  where tid=v_tid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_method <> 1 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, play_end, real_end_date, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(),  (now() + ((v_duration-1) || ' day')::interval),  (now() + ((v_duration-1) || ' day')::interval), v_method, v_item_id, v_check_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_check_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByHpBack"(v_account varchar(14), v_method integer, v_item_id integer, v_tel_num varchar(20), v_tid varchar(20), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_pay_id char(16);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    PERFORM "lin2db"."dp_getnewpayid"(v_pay_id);
    IF length(v_pay_id) <> 16 THEN
      v_ret_val := -3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT tid INTO v_buffer from hp_success  where tid=v_tid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_method <> 1 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, play_end, real_end_date, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(),  (now() + ((v_duration-1) || ' day')::interval),  (now() + ((v_duration-1) || ' day')::interval), v_method, v_item_id, v_check_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_check_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationByiBanking"(v_pay_id char(16), v_account varchar(14), v_method integer, v_item_id smallint, v_amount char(10), v_bank_name varchar(30), v_user_name varchar(30), v_email varchar(50), v_pay_date char(14), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_pay_kind smallint;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT pay_id INTO v_buffer from iBanking_success  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount = v_amount THEN --test ? <>?? ????
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 1 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, play_end, real_end_date, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(),  (now() + ((v_duration-1) || ' day')::interval),  (now() + ((v_duration-1) || ' day')::interval), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ibanking_success (pay_id, account, method, item_id, amount, bank_name, user_name, email, pay_date,  op_date, pay_kind, status) 
	values (v_pay_id, v_account, v_method, v_item_id, v_amount, v_bank_name, v_user_name, v_email, v_pay_date, now(), 1, v_status);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ibanking_success (pay_id, account, method, item_id, amount, bank_name, user_name, email, pay_date,  op_date, pay_kind, status) 
	values (v_pay_id, v_account, v_method, v_item_id, v_amount, v_bank_name, v_user_name, v_email, v_pay_date, now(), 1, v_status);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserDurationOrTimeByCoupon"(v_account varchar(14), v_coupon_no varchar(16), INOUT v_ret_val varchar(16))
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_pay_id char(16);
  v_method char(4);
  v_item_id char(3);
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_amount integer;
  v_uid integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_old_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    PERFORM "lin2db"."dp_getnewpayid"(v_pay_id);
    IF length(v_pay_id) <> 16 THEN
      v_ret_val := -3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    PERFORM coupon_key from coupon_success where coupon_key = v_coupon_no and reg_start <= now() and reg_end >= now() and account is null;
    IF v_rowcount  < 1 THEN
      v_ret_val := -7;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT method INTO v_method from coupon_success where coupon_key = v_coupon_no;
    IF v_rowcount  < 1 THEN
      v_ret_val := -6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT pay_id INTO v_buffer from pay_master  where pay_id = v_pay_id;
    IF v_rowcount  > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account = v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration, right(method,3) INTO v_amount, v_check_method, v_duration, v_item_id from pay_method_code  where method=v_method;
    IF v_rowcount < 1 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_uid, v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        IF v_check_method = 1 THEN
          v_goto__ := 1;
          CONTINUE goto_dispatch;
        ELSIF v_check_method = 2 THEN
          v_goto__ := 3;
          CONTINUE goto_dispatch;
        ELSE
          v_ret_val := -4;
          IF v_rollback__ THEN
            RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
          END IF;
          RETURN;
        END IF;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
      END IF;
      IF v_check_method = 1 THEN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      ELSIF v_check_method = 2 THEN
        v_goto__ := 4;
        CONTINUE goto_dispatch;
      ELSE
        v_ret_val := -4;
        IF v_rollback__ THEN
          RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
        END IF;
        RETURN;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      insert into user_pay(pay_id,account,start_date,method,duration) values(v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,play_start,play_end,real_end_date,method,item_id,real_amount,pay_date,loc) 
			values(v_pay_id,v_account,now(),(now() + ((v_duration-1) || ' day')::interval),(now() + ((v_duration-1) || ' day')::interval),v_method,v_item_id,v_amount,now(),1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update coupon_success set account=v_account, reg_date = now(), pay_id = v_pay_id
			where coupon_key = v_coupon_no;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := v_pay_id;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve(pay_id,account,pay_date,method,duration) values(v_pay_id,v_account,now(),v_method,v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,method,item_id,real_amount,pay_date,loc) values(v_pay_id,v_account,v_method,v_item_id,v_amount,now(),2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update coupon_success set account=v_account, reg_date = now(), pay_id = v_pay_id
			where coupon_key = v_coupon_no;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := v_pay_id;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    BEGIN
      DELETE FROM user_time where account =v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay(pay_id,account,start_date,method,duration) values(v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,play_start,play_end,real_end_date,method,item_id,real_amount,pay_date,loc) 
			values(v_pay_id,v_account,now(),(now() + ((v_duration-1) || ' day')::interval),(now() + ((v_duration-1) || ' day')::interval),v_method,v_item_id,v_amount,now(),1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update coupon_success set account=v_account, reg_date = now(), pay_id = v_pay_id
			where coupon_key = v_coupon_no;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := v_pay_id;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 4 THEN
    BEGIN
      insert into user_pay_reserve(pay_id,account,pay_date,method,duration) values(v_pay_id,v_account,now(),v_method,v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master(pay_id,account,method,item_id,real_amount,pay_date,loc) values(v_pay_id,v_account,v_method,v_item_id,v_amount,now(),2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 5;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 5;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 5;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      update coupon_success set account=v_account, reg_date = now(), pay_id = v_pay_id
			where coupon_key = v_coupon_no;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := v_pay_id;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 5 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserTime"(v_account varchar(14), v_method integer, v_item_id integer, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(25);
  v_pay_id varchar(16);
  v_duration integer;
  v_amount char(10);
  v_uid integer;
  v_pay_stat integer;
  v_old_pay_stat integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount <> 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT duration, amount INTO v_duration, v_amount from pay_method_code where method=v_method and  (method/100)%10=2;
    IF v_rowcount = 0 THEN
      v_ret_val := -4;
      RETURN;
    END IF;
    PERFORM "lin2db"."dp_getnewpayid"(v_pay_id);
    IF length(v_pay_id) <> 16 THEN
      v_ret_val := -3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(pay_stat, 0), coalesce(block_flag, 0), coalesce(block_flag2,0), (warn_flag&2) INTO v_uid, v_pay_stat, v_block_flag, v_block_flag2, v_warn_flag from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat = 0 and v_block_flag=0 and v_block_flag=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      DELETE FROM user_time where account=v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserTimeByArsCypass"(v_pay_id char(16), v_account varchar(14), v_method integer, v_item_id smallint, v_amount integer, v_tel_num varchar(20), v_ctid varchar(40), v_key_id varchar(4), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_uid integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_old_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT ctid INTO v_buffer from ars_cypass_success  where ctid=v_ctid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount <> v_amount THEN
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 2 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_uid, v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      DELETE FROM user_time where account=v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ars_cypass_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, ctid, key_id)
	values(v_pay_id, v_account, v_method, v_item_id, v_amount,  now(),  1, v_status, v_tel_num,v_ctid, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      insert into ars_cypass_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, ctid, key_id)
	values(v_pay_id, v_account, v_method, v_item_id, v_amount,  now(),  1, v_status, v_tel_num,v_ctid, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserTimeByArsInfo"(v_pay_id char(16), v_account varchar(14), v_method integer, v_item_id smallint, v_amount integer, v_tel_num varchar(20), v_key_id varchar(6), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_uid integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_old_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT pay_id INTO v_buffer from ars_info_success  where pay_id = v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount <> v_amount THEN
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 2 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_uid, v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      DELETE FROM user_time where account=v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into ars_info_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, key_id)
	values(v_pay_id, v_account, v_method, v_item_id, v_amount,  now(),  1, v_status, v_tel_num, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      insert into ars_info_success(pay_id, account, method, item_id, amount, op_date, pay_kind, status, tel_num, key_id)
		values(v_pay_id, v_account, v_method, v_item_id, v_amount,  now(),  1, v_status, v_tel_num, v_key_id);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    RAISE NOTICE '%', v_error;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserTimeByCard"(v_account varchar(14), v_pay_id char(16), v_tid varchar(40), v_tel_num varchar(20), v_email varchar(50), v_amount integer, v_method integer, v_item_id smallint, v_auth_code varchar(8), v_auth_time varchar(14), v_card_code varchar(3), v_card_name varchar(20), v_result_code varchar(4), INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_uid integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_old_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT tid INTO v_buffer from card_success  where tid=v_tid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_amount <> v_amount THEN
      v_ret_val := 5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_check_method <> 2 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_uid, v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      DELETE FROM user_time where account=v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(), v_method, v_item_id, v_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into card_success (pay_id, tid, account, email, tel_num, amount, item_id, auth_code, auth_time, card_code, card_name, result_code, result_msg, additional_info,op_date, status_flag, pay_kind) 
	values (v_pay_id, v_tid, v_account, v_email, v_tel_num, v_amount, v_item_id, v_auth_code, v_auth_time, v_card_code, v_card_name, v_result_code, '??', to_char(now(), 'YYYYMMDD'), now(), 'D1', v_check_method);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      insert into card_success (pay_id, tid, account, email, tel_num, amount, item_id, auth_code, auth_time, card_code, card_name, result_code, result_msg, additional_info,op_date, status_flag, pay_kind) 
	values (v_pay_id, v_tid, v_account, v_email, v_tel_num, v_amount, v_item_id, v_auth_code, v_auth_time, v_card_code, v_card_name, v_result_code, '??', to_char(now(), 'YYYYMMDD'), now(), 'D1', v_check_method);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserTimeByHp"(v_pay_id char(16), v_account varchar(14), v_method integer, v_item_id integer, v_tel_num varchar(20), v_tid varchar(20), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_uid integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_old_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT tid INTO v_buffer from hp_success  where tid=v_tid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_method <> 2 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_uid, v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      DELETE FROM user_time where account=v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(), v_method, v_item_id, v_check_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_check_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."dp_SetUserTimeByHpBack"(v_account varchar(14), v_method integer, v_item_id integer, v_tel_num varchar(20), v_tid varchar(20), v_status smallint, INOUT v_ret_val integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_buffer varchar(50);
  v_check_amount integer;
  v_check_method integer;
  v_duration integer;
  v_uid integer;
  v_block_flag integer;
  v_block_flag2 integer;
  v_warn_flag integer;
  v_pay_stat integer;
  v_pay_id char(16);
  v_old_pay_stat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    PERFORM "lin2db"."dp_getnewpayid"(v_pay_id);
    IF length(v_pay_id) <> 16 THEN
      v_ret_val := -3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT pay_id INTO v_buffer from pay_master  where pay_id=v_pay_id;
    IF v_rowcount > 0 THEN
      v_ret_val := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT tid INTO v_buffer from hp_success  where tid=v_tid;
    IF v_rowcount > 0 THEN
      v_ret_val := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account INTO v_buffer from user_pay_reserve  where account=v_account;
    IF v_rowcount > 0 THEN
      v_ret_val := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT amount, (method/100)%10, duration INTO v_check_amount, v_check_method, v_duration from pay_method_code  where method=v_method;
    IF v_check_method <> 2 THEN
      v_ret_val := -4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT uid, coalesce(block_flag,0), coalesce(block_flag2,0), warn_flag&2, pay_stat INTO v_uid, v_block_flag, v_block_flag2, v_warn_flag, v_pay_stat from user_account  where account=v_account;
    IF v_rowcount = 0 THEN
      v_ret_val := -5;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSIF v_warn_flag <> 0 THEN
      v_ret_val := 6;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    ELSE
      IF v_pay_stat=0 and v_block_flag=0 and v_block_flag2=0 THEN
        v_goto__ := 1;
        CONTINUE goto_dispatch;
      ELSE
        v_old_pay_stat := (v_pay_stat/100)%10;
        BEGIN
          v_goto__ := 2;
          CONTINUE goto_dispatch;
        END;
      END IF;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    BEGIN
      DELETE FROM user_time where account=v_account and flag=1;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_pay (pay_id, account, start_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, play_start, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, now(), v_method, v_item_id, v_check_amount, now(), 1);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      update user_account set pay_stat=v_method where account=v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    BEGIN
      insert into user_pay_reserve (pay_id, account, pay_date, method, duration) values (v_pay_id, v_account, now(), v_method, v_duration);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      insert into pay_master (pay_id, account, method, item_id, real_amount, pay_date, loc) values (v_pay_id, v_account, v_method, v_item_id, v_check_amount, now(), 2);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_old_pay_stat <> 2 THEN
      BEGIN
        DELETE FROM user_time where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
      BEGIN
        insert into user_time (uid, account, present_time, total_time, op_date, flag) values (v_uid, v_account, v_duration, v_duration, now(), 1);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    ELSE
      BEGIN
        update user_time set total_time=total_time+v_duration where account=v_account and flag=1;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
      IF (v_error <> 0) THEN
        v_goto__ := 3;
        CONTINUE goto_dispatch;
      END IF;
    END IF;
    BEGIN
      insert into hp_success (pay_id, account, method, item_id, amount, op_date, tel_num, pay_kind, status, tid)
	values (v_pay_id, v_account, v_method, v_item_id, v_check_amount,  now(), v_tel_num, 1, v_status, v_tid);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF (v_error <> 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_ret_val := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_rollback__ := true;
    v_ret_val := -1;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."l2p_TempCreateAccount"(v_account varchar(14), v_ssn varchar(13))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_account_num integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    RETURN QUERY SELECT account FROM user_info WHERE account = v_account;
    IF v_rowcount <> 0 THEN
      RAISE NOTICE '%', 'Already Exist';
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account_num INTO v_account_num FROM ssn WHERE ssn =v_ssn;
    IF v_rowcount  =  0 THEN
      v_account_num := 1;
    ELSE
      v_account_num := v_account_num + 1;
    END IF;
    IF v_account_num = 1 THEN
      BEGIN
        INSERT INTO ssn ( ssn, name, email, newsletter, job, phone, mobile, reg_date, zip, addr_main, addr_etc, account_num, status_flag )
		values (v_ssn, '?????', 'newjisu@ncsoft.net',0,0,'02-1234-1234','011-1234-1234',now(),'','','',v_account_num,0);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    ELSE
      BEGIN
        UPDATE ssn SET account_num = v_account_num WHERE ssn =  v_ssn;
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO user_account (account, pay_stat) VALUES (v_account, 0);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO user_auth ( account, password, quiz1, quiz2, answer1, answer2 ) 
	values ( v_account, 0xB53AA65D7C98EF3F0A93B5B578E2C4C4, '?? ?? ???? ??? ?????', '?? ?? ???? ??? ?????', 0x93A5EFCC45DA1D96A33A1C1CD14B6D6D, 0x93A5EFCC45DA1D96A33A1C1CD14B6D6D);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO user_info ( account, create_date, ssn, status_flag, kind )
	values ( v_account, now(),v_ssn, 0, 99  );
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    RETURN QUERY SELECT 1;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    RETURN QUERY SELECT 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_addnewcreateaccount"(v_master varchar(14), v_name varchar(20), v_ssn char(13), v_account varchar(14), v_passwd varchar(512), v_quiz1 varchar(255), v_answer1 varchar(512), v_quiz2 varchar(255), v_answer2 varchar(512), v_kind integer, v_anum smallint, INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_sqlstr varchar(2048);
  v_wstat integer;
  v_num smallint;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    IF EXISTS(SELECT *  FROM "lin2db"."user_info"  WHERE account = v_account) THEN
      v_retcode := 2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT status_flag & 1, account_num INTO v_wstat, v_num FROM "lin2db"."ssn"  WHERE  ssn = v_ssn and "name" = v_name and master = v_master LIMIT 1;
    IF v_rowcount = 0 THEN
      v_retcode := -2;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    IF v_num >= v_anum THEN
      v_retcode := -3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    IF v_wstat = 0 THEN
      v_wstat := 2;
    ELSE
      v_wstat := 0;
    END IF;
    v_sqlstr := 'INSERT INTO [lin2db].[dbo].[user_auth] (account, password, quiz1, quiz2, answer1, answer2) values (''' ||  v_account || ''',  ' || v_passwd || ',  ''' ||  v_quiz1 || ''', ''' ||  v_quiz2 || ''',' || v_answer1 || ', ' || v_answer2 || ')';
    BEGIN
      UPDATE "lin2db"."ssn"  SET account_num = account_num + 1 WHERE ssn = v_ssn;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO "lin2db"."user_info" (account, ssn, kind) VALUES
	(v_account, v_ssn, v_kind);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO "lin2db"."user_account" (account, pay_stat, warn_flag) VALUES
	(v_account, 1002,v_wstat);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_changemasteraccount"(v_account varchar(14), v_master varchar(14), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_diffdate integer;
  v_ssn char(13);
  v_check integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_check := 0;
    IF EXISTS ( SELECT * FROM "lin2db"."ssn" join "lin2db"."user_info" on ssn.ssn = user_info.ssn WHERE user_info.account = v_account and ssn.master = v_master) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    SELECT (cast(now() as date) - cast(ssn.final_master_date as date)), ssn.ssn INTO v_diffdate, v_ssn FROM "lin2db"."ssn" join "lin2db"."user_info" on ssn.ssn = user_info.ssn WHERE user_info.account = v_master;
    IF (v_rowcount = 0) THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF (v_diffdate = 0) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      UPDATE "lin2db"."ssn" SET master = v_master , final_master_date = now() WHERE ssn = v_ssn;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_retcode := -2;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_retcode := -3;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 4 THEN
    v_rollback__ := true;
    v_retcode := -4;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_changepassword"(v_account varchar(14), v_passwd varchar(255), v_answer1 varchar(255), v_answer2 varchar(255), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_sqlstr varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_sqlstr := 'UPDATE [lin2db].[dbo].[user_auth] SET password =' || v_passwd || ' WHERE account = ''' || v_account || ''' and answer1 = ' || v_answer1 || ' and answer2 = ' || v_answer2;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      UPDATE "lin2db"."user_account" SET login_flag = login_flag & 2147483646 WHERE account = v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_rollback__ := true;
    v_retcode := -2;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_changepassword2"(v_account varchar(14), v_answer1 varchar(255), v_answer2 varchar(255), v_ssn char(13), v_oldpasswd varchar(255), v_newpasswd varchar(255), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_sqlstr varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_sqlstr := 'SELECT top 1 * FROM  [lin2db].[dbo].[user_auth]  WHERE account = ''' || v_account || ''' and answer1 = ' || v_answer1 || ' and answer2 = ' || v_answer2;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 6;
      CONTINUE goto_dispatch;
    END IF;
    v_sqlstr := 'SELECT top 1 * FROM  [lin2db].[dbo].[user_auth]  (nolock) WHERE account = ''' || v_account || ''' and password = ' || v_oldpasswd;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 6;
      CONTINUE goto_dispatch;
    END IF;
    IF NOT EXISTS(SELECT * FROM "lin2db"."user_info" WHERE account = v_account and ssn = v_ssn) THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    v_sqlstr := 'UPDATE [lin2db].[dbo].[user_auth] SET password =' || v_newpasswd || ' WHERE account = ''' || v_account || '''';
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      UPDATE "lin2db"."user_account" SET login_flag = login_flag & 2147483646 WHERE account = v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_rollback__ := true;
    v_retcode := -2;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_retcode := -3;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 4 THEN
    v_retcode := -4;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 5;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 5 THEN
    v_retcode := -5;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 6;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 6 THEN
    v_retcode := -6;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_changequiz"(v_account varchar(14), v_quiz1 varchar(255), v_answer1 varchar(255), v_quiz2 varchar(255), v_answer2 varchar(255), v_oldpasswd varchar(255), v_newpasswd varchar(255), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_sqlstr varchar(2048);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_sqlstr := 'SELECT top 1 * FROM  [lin2db].[dbo].[user_auth]  (nolock) WHERE account = ''' || v_account || ''' and password = ' || v_oldpasswd;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END IF;
    v_sqlstr := 'UPDATE [lin2db].[dbo].[user_auth] SET  quiz1 = ''' || v_quiz1 || ''' , quiz2 = ''' || v_quiz2 || ''' , answer1 = ' || v_answer1 || ' , answer2 = ' || v_answer2 || ' , password = ' || v_newpasswd || '  WHERE account = ''' || v_account || '''';
    BEGIN
      UPDATE "lin2db"."user_account" SET login_flag = login_flag & 2147483645 WHERE account = v_account;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_rollback__ := true;
    v_retcode := -2;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 3;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 3 THEN
    v_retcode := -3;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 4;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 4 THEN
    v_retcode := -4;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_changeuserinfo"(v_account varchar(14), v_email varchar(50), v_news smallint, v_phone varchar(20), v_mobile varchar(20), v_zip char(6), v_addr1 varchar(255), v_addr2 varchar(255), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    IF NOT EXISTS ( SELECT * FROM "lin2db"."ssn" join "lin2db"."user_info" on ssn.ssn = user_info.ssn WHERE user_info.account = v_account and ssn.master = v_account) THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF v_news = 1 THEN
      BEGIN
        UPDATE "lin2db"."ssn" 
			SET email = v_email, newsletter = v_news, phone = v_phone, mobile = v_mobile, zip = v_zip, addr_main = v_addr1, addr_etc = v_addr2, final_news_date = now() 
			WHERE ssn = (SELECT ssn FROM "lin2db"."user_info" WHERE account = v_account);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    ELSE
      BEGIN
        UPDATE "lin2db"."ssn" 
			SET email = v_email, newsletter = v_news, phone = v_phone, mobile = v_mobile, zip = v_zip, addr_main = v_addr1, addr_etc = v_addr2 
			WHERE ssn = (SELECT ssn FROM "lin2db"."user_info" WHERE account = v_account);
        GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        v_error := 0;
      EXCEPTION WHEN OTHERS THEN
        v_error := 1;
      END;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_retcode := -2;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_checkanswer"(v_account varchar(14), v_answer1 varchar(255), v_answer2 varchar(255), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_sqlstr varchar(1024);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_sqlstr := 'SELECT top 1 * FROM  [lin2db].[dbo].[user_auth]  (nolock) WHERE account = ''' || v_account || ''' and answer1 = ' || v_answer1 || ' and answer2 = ' || v_answer2;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_rowcount = 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_retcode := -1;
    RETURN;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_retcode := -2;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_checkmasteraccount"(v_account varchar(14), INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    IF NOT EXISTS ( select * from ssn join user_info on ssn.ssn = user_info.ssn where user_info.account = v_account and user_info.account = ssn.master ) THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_retcode := -1;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_checkssn"(v_ssn char(13), INOUT v_ret integer)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_num smallint;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    PERFORM ssn FROM "lin2db"."ban_ssn"  WHERE ssn = v_ssn;
    IF v_rowcount <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    SELECT account_num INTO v_num FROM "lin2db"."ssn"  WHERE ssn  = v_ssn;
    IF v_rowcount = 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    v_ret := v_num;
    return;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_ret := -2;
    return;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_ret := -1;
    return;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_CreateAccount"(v_account char(13), v_pwd varchar(50), v_quiz1 varchar(255), v_quiz2 varchar(255), v_answer1 varchar(255), v_answer2 varchar(255), v_real_name varchar(20), v_address varchar(50), v_phone varchar(50), v_email varchar(50))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_account_id integer;
BEGIN
INSERT INTO user_account (account)
	VALUES (v_account);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
v_account_id := lastval();
INSERT INTO user_auth (account, password, answer1, answer2, quiz1, quiz2)
	VALUES (v_account, cast(v_pwd as bytea),cast(v_answer1 as bytea), cast(v_answer2 as bytea), v_quiz1, v_quiz2);
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
PERFORM v_account_id as Account_id;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_CreateDummyAccount"(v_beginindex integer, v_endindex integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_nowindex integer;
  v_nowaccount VARCHAR(11);
BEGIN
v_nowindex := v_beginindex;
WHILE v_nowindex <= v_endindex LOOP
  IF v_nowindex < 10 THEN
    v_nowaccount := 'dummy0000' || cast(v_nowindex as VARCHAR);
  ELSIF v_nowindex < 100 THEN
    v_nowaccount := 'dummy000' || cast(v_nowindex as VARCHAR);
  ELSIF v_nowindex < 1000 THEN
    v_nowaccount := 'dummy00' || cast(v_nowindex as VARCHAR);
  ELSIF v_nowindex < 10000 THEN
    v_nowaccount := 'dummy0' || cast(v_nowindex as VARCHAR);
  ELSIF v_nowindex < 100000 THEN
    v_nowaccount := 'dummy' || cast(v_nowindex as VARCHAR);
  ELSE
    EXIT;
  END IF;
  INSERT INTO user_account (account) VALUES (v_nowaccount);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  INSERT INTO user_auth(account, password, quiz1, quiz2, answer1, answer2)
	VALUES (v_nowaccount, 0x700061007300730077006F0072006400, 'dummy?', 'dummy!',
	0x700061007300730077006F0072006400, 0x700061007300730077006F0072006400);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_nowindex := v_nowindex + 1;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_DeleteAccount"(v_account char(13))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from user_auth where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
delete from user_account where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_getquiz"(v_account varchar(14), v_ssn char(13))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT quiz1, quiz2 FROM "lin2db"."user_auth"  WHERE account = 
(SELECT account FROM "lin2db"."user_info"  WHERE account = v_account and ssn = v_ssn);
RETURN;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_getquiz2"(v_account varchar(14))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT quiz1, quiz2 FROM "lin2db"."user_auth"  WHERE account = v_account;
RETURN;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_getuserinfo"(v_account varchar(14))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT email,newsletter,zip,addr_main, addr_etc, phone, mobile, master, status_flag & 4 AS email_flag, status_flag & 1 AS  ssn_flag, name, ssn.ssn
FROM "lin2db"."ssn" 
WHERE ssn = (SELECT ssn FROM "lin2db"."user_info"  WHERE account = v_account);
RETURN;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_LoginAccount"(v_account char(13))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_account set last_login = now() where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_LogoutAccount"(v_account char(13))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
update user_account set last_logout = now() where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lin_newcreateaccount"(v_name varchar(20), v_ssn char(13), v_account varchar(14), v_passwd varchar(255), v_quiz1 varchar(255), v_answer1 varchar(255), v_quiz2 varchar(255), v_answer2 varchar(255), v_email varchar(50), v_news smallint, v_job integer, v_phone varchar(13), v_mobile varchar(13), v_zip char(6), v_addr1 varchar(255), v_addr2 varchar(255), v_kind integer, v_status integer, INOUT v_retcode smallint)
LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_sqlstr varchar(1024);
  v_wstat integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_wstat := (v_status & 1);
    IF v_wstat = 0 THEN
      v_wstat := 2;
    ELSE
      v_wstat := 0;
    END IF;
    PERFORM account FROM "lin2db"."user_info"  WHERE account = v_account;
    IF v_rowcount <> 0 THEN
      v_retcode := 3;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    PERFORM ssn FROM "lin2db"."ssn"  WHERE ssn = v_ssn;
    IF v_rowcount <> 0 THEN
      v_retcode := 4;
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    v_sqlstr := 'INSERT INTO [lin2db].[dbo].[user_auth] (account, password, quiz1, quiz2, answer1, answer2) values (''' ||  v_account || ''',  ' || v_passwd || ',  ''' ||  v_quiz1 || ''', ''' ||  v_quiz2 || ''',' || v_answer1 || ', ' || v_answer2 || ')';
    BEGIN
      INSERT INTO "lin2db"."ssn" (name,ssn,email,newsletter,job,phone,mobile,zip,addr_main,addr_etc,account_num,status_flag,master) VALUES
	(v_name, v_ssn, v_email, v_news, v_job, v_phone, v_mobile, v_zip, v_addr1, v_addr2,1,v_status,v_account);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      EXECUTE v_sqlstr;
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO "lin2db"."user_info" (account, ssn, kind) VALUES
	(v_account, v_ssn, v_kind);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      INSERT INTO "lin2db"."user_account" (account, pay_stat, warn_flag) VALUES
	(v_account, 1002,v_wstat);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
      v_error := 0;
    EXCEPTION WHEN OTHERS THEN
      v_error := 1;
    END;
    IF v_error <> 0 THEN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END IF;
    v_retcode := 1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    v_retcode := -1;
    IF v_rollback__ THEN
      RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
    END IF;
    RETURN;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_CreateAccount_temp"(v_account varchar(14))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_rollback__ boolean := false;
  v_goto__ integer := 0;
  v_account_num integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    RETURN QUERY SELECT account FROM user_info WHERE account = v_account;
    IF v_rowcount <> 0 THEN
      RAISE NOTICE '%', 'Already Exist';
      IF v_rollback__ THEN
        RAISE EXCEPTION 'aden_rollback' USING ERRCODE = 'ADEN1';
      END IF;
      RETURN;
    END IF;
    SELECT account_num INTO v_account_num FROM ssn WHERE ssn = '0000000000000';
    IF v_rowcount  =  0 THEN
      v_account_num := 1;
    ELSE
      v_account_num := v_account_num + 1;
    END IF;
    IF v_account_num = 1 THEN
      INSERT INTO ssn ( ssn, name, email, newsletter, job, phone, mobile, reg_date, zip, addr_main, addr_etc, account_num, status_flag )
		values ('0000000000000', 'test', 'test@ncsoft.net',0,0,'','',now(),'','','',v_account_num,0);
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    ELSE
      UPDATE ssn SET account_num = v_account_num WHERE ssn =  '8306151674238';
      GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    END IF;
    INSERT INTO user_account (account, pay_stat) VALUES (v_account, 0);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    INSERT INTO user_auth ( account, password, quiz1, quiz2, answer1, answer2 ) 
	values ( v_account, 0xB5BAE690B15763B2871E3838F56F4949, v_account, v_account, 0xB5BAE690B15763B2871E3838F56F4949CDF39ED9C91E1BFBCE577171BC264949 , 0xB5BAE690B15763B2871E3838F56F4949CDF39ED9C91E1BFBCE577171BC264949 );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    INSERT INTO user_info ( account, create_date, ssn, status_flag, kind )
	values ( v_account, now(), '0000000000000', 0, 99  );
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
    RAISE NOTICE '%', 'success';
    RETURN QUERY SELECT 1;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    v_rollback__ := true;
    RAISE NOTICE '%', 'db rollback';
    RETURN QUERY SELECT 0;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_del_account"(v_account varchar(14))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM ssn where ssn = ( select ssn from user_info where account = v_account );
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
DELETE FROM user_info where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
DELETE FROM user_auth where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
DELETE FROM user_account where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_del_account2"(v_account varchar(14))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
DELETE FROM user_info where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
DELETE FROM user_auth where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
DELETE FROM user_account where account = v_account;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_l2staticUsetime"(v_strdate varchar(10), v_per varchar(2), v_mtype varchar(10))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_before varchar(20);
  v_strsql varchar(5000);
  v_avg varchar(3);
  v_where varchar(1000);
BEGIN
IF v_per = 'mm' THEN --??
  v_before := to_char((cast(v_strdate as timestamp) + ((-1) || ' year')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_avg := '30';
  v_where := 'where e.date between ''' || v_before || ''' and dateadd(' || v_per || ',-1,''' || v_strdate || ''') ';
ELSIF v_per ='ww' THEN --??
  v_before := to_char((cast(v_strdate as timestamp) + ((-1) || ' month')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_where := 'where datepart(' || v_per || ',e.date) between datepart(' || v_per || ', ''' || v_before || ''') and datepart(' || v_per || ',''' || v_strdate || ''')-1 ';
  v_avg := '7';
ELSE
  v_before := to_char((cast(v_strdate as timestamp) + ((-7) || ' day')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_where := ' where e.date between ''' || v_before || ''' and  ''' || v_strdate || '''';
  v_avg := '1';
END IF;
IF v_mtype = 'goods' THEN
  v_strsql := 'select case e.stat when ''1002'' then ''obt'' else cast(e.stat as varchar(5)) end stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(d.use_time,0))/' ||v_avg|| ' total ' || 
		        ' from (select * from ' ||
		        ' (select distinct(date) date from history_times) as a ' ||
		        ' cross join ' ||
		        ' (select  distinct(stat) stat  from history_times) as b)as e ' ||
		        ' left join (select stat, date, sum(use_time) use_time from history_times group by stat, date) as d ' ||	
		        ' on d.date = e.date and d.stat = e.stat ' ||
		        v_where || ' group by e.stat, datepart(' || v_per || ', e.date) order by stat, std_date ';
ELSIF v_mtype = 'agegoods' THEN
  v_strsql := ' select case e.stat when ''1002'' then ''obt'' else cast(e.stat as varchar(5)) end stat, convert(char(10), max(e.date), 120) std_date, sum(isnull(f.use_time, 0)) /' ||v_avg|| ' total ' || 
		        ' from (select * from  (select distinct(date) date from history_times) as a ' ||
		        ' cross join  (select distinct(cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end)  stat from history_times) as b )  as e ' ||
		        ' left outer join (select cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end stat, date, sum(use_time) use_time from history_times group by age, stat, date ) as f ' ||
		        ' on e.date=f.date and e.stat = f.stat ' ||
		        v_where || ' and left(e.stat,2)  < 41 group by e.stat, datepart(' || v_per || ', e.date) ' ||
		        ' UNION ' ||
		        ' select  min(e.stat) stat, convert(char(10), max(e.date), 120) std_date, sum(isnull(use_time,0))/' ||v_avg|| ' total ' || 
		        ' from (select * from  (select distinct(date) date from history_times) as a ' ||
		        ' cross join  (select distinct(cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end) stat from history_times) as b )  as e ' ||
		        ' left outer join (select cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end stat, date, sum(use_time) use_time from history_times group by age, stat, date ) as f ' ||
		        ' on e.date=f.date and e.stat = f.stat ' ||
		        v_where || ' and left(e.stat,2) > 40 group by datepart(' || v_per || ', e.date) ' ||
		        ' order by stat,  std_date';
ELSE
  RETURN QUERY select 'error' as message;
END IF;
RAISE NOTICE '%', v_strsql;
EXECUTE v_strsql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_l2statisticAgeGender"(v_strdate varchar(10), v_per varchar(2), v_acc_ssn varchar(3))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_before varchar(20);
  v_strsql varchar(5000);
  v_avg varchar(3);
  v_column varchar(10);
BEGIN
IF v_acc_ssn = 'acc' THEN
  v_column := 'acc_cnt';
ELSE
  v_column := 'ssn_cnt';
END IF;
IF v_per = 'dd' THEN --??
  v_before := to_char((cast(v_strdate as timestamp) + ((-7) || ' day')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_strsql := ' select  e.stat stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(f.' || v_column || ', 0)) total ' || 
	        ' from (select * from  (select distinct(date) date from age_cnt) as a ' ||
	        ' cross join  (select distinct(cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end) stat from age_cnt) as b )  as e ' ||
	        ' left outer join (select cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end stat, date, sum(' || v_column || ') ' || v_column || ' from age_cnt group by birth_year, sex, date ) as f ' ||
	        ' on e.date=f.date and e.stat = f.stat ' ||
	        ' where e.date between ''' || v_before  || ''' and ''' || v_strdate  || ''' and left(e.stat,2)  < 41 group by e.stat, datepart(' || v_per || ', e.date) ' ||
	        ' UNION ' ||
	        ' select  min(e.stat) stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(' || v_column || ',0)) total ' || 
	        ' from (select * from  (select distinct(date) date from age_cnt) as a ' ||
	        ' cross join  (select distinct(cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end) stat from age_cnt) as b )  as e ' ||
	        ' left outer join (select cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end stat, date, sum(' || v_column || ') ' || v_column || ' from age_cnt group by birth_year, sex, date ) as f ' ||
	        ' on e.date=f.date and e.stat = f.stat ' ||
	        ' where e.date between ''' || v_before  || ''' and ''' || v_strdate  || ''' and left(e.stat,2) > 40 group by right(e.stat,1), datepart(' || v_per || ', e.date)  ' ||
	        ' order by stat asc, std_date';
ELSIF v_per ='ww' THEN --??
  v_strsql := ' select  e.stat stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(f.' || v_column || ', 0)) total ' || 
	        ' from (select * from  (select distinct(date) date from age_cnt) as a ' ||
	        ' cross join  (select distinct(cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end) stat from age_cnt) as b )  as e ' ||
	        ' left outer join (select cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end stat, date, sum(' || v_column || ') ' || v_column || ' from age_cnt group by birth_year, sex, date ) as f ' ||
	        ' on e.date=f.date and e.stat = f.stat ' ||
	        ' where e.date >= convert(varchar(10), dateadd(mm, -1, cast(''' ||v_strdate|| ''' as datetime)),120) ' ||
	        ' and e.date < (select max(date) from age_cnt where datepart(dw,date) = 1) and datepart(dw,e.date) = 7 ' ||
	        ' and left(e.stat,2)  < 41 group by e.stat,datepart(wk, e.date) ' ||
'                    

' ||

	        ' UNION ' ||
	        ' select  min(e.stat) stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(' || v_column || ',0)) total ' || 
	        ' from (select * from  (select distinct(date) date from age_cnt) as a ' ||
	        ' cross join  (select distinct(cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end) stat from age_cnt) as b )  as e ' ||
	        ' left outer join (select cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end stat, date, sum(' || v_column || ') ' || v_column || ' from age_cnt group by birth_year, sex, date ) as f ' ||
	        ' on e.date=f.date and e.stat = f.stat ' ||
	        ' where e.date >= convert(varchar(10), dateadd(mm, -1, cast(''' ||v_strdate|| ''' as datetime)),120) ' ||
	        ' and e.date < (select max(date) from age_cnt where datepart(dw,date) = 1) and datepart(dw,e.date) = 7 ' ||
	        ' and left(e.stat,2)  > 40 group by right(e.stat,1), datepart(wk, e.date) ' ||
	        ' order by stat asc,  std_date';
END IF;
IF v_per = 'mm' THEN --??
  v_strsql := ' select  e.stat stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(f.' || v_column || ', 0)) total ' || 
	        ' from (select * from  (select distinct(date) date from age_cnt) as a ' ||
	        ' cross join  (select distinct(cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end) stat from age_cnt) as b )  as e ' ||
	        ' left outer join (select cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end stat, date, sum(' || v_column || ') ' || v_column || ' from age_cnt group by birth_year, sex, date ) as f ' ||
	        ' on e.date=f.date and e.stat = f.stat ' ||
	        ' where e.date in (select convert(char(10),max(date),120) from age_cnt where date < (select convert(char(8),''' ||v_strdate|| ''',120) + ''01'') group by datepart(mm,date)) ' ||
	        ' and left(e.stat,2)  < 41 group by e.stat, datepart(' || v_per || ', e.date) ' ||
	        ' UNION ' ||
	        ' select  min(e.stat) stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(' || v_column || ',0)) total ' || 
	        ' from (select * from  (select distinct(date) date from age_cnt) as a ' ||
	        ' cross join  (select distinct(cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end) stat from age_cnt) as b )  as e ' ||
	        ' left outer join (select cast(birth_year as varchar(3))+''::''+case cast(sex as varchar(3)) when ''1'' then ''?'' when ''2'' then ''?'' when ''3'' then ''?'' when ''4'' then ''?'' end stat, date, sum(' || v_column || ') ' || v_column || ' from age_cnt group by birth_year, sex, date ) as f ' ||
	        ' on e.date=f.date and e.stat = f.stat ' ||
	        ' where e.date in (select convert(char(10),max(date),120) from age_cnt where date < (select convert(char(8),''' ||v_strdate|| ''',120) + ''01'') group by datepart(mm,date)) ' ||
	        ' and left(e.stat,2)  > 40 group by right(e.stat,1), datepart(' || v_per || ', e.date)  ' ||
	        ' order by stat asc,  std_date';
END IF;
RAISE NOTICE '%', v_strsql;
EXECUTE v_strsql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_L2statisticConn"(v_strdate char(10), v_per varchar(2), v_mtype varchar(10), v_object varchar(5))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_before varchar(20);
  v_strsql varchar(5000);
  v_column varchar(10);
  v_table varchar(50);
BEGIN
IF v_object = 'acnt' THEN
  v_column := 'acc_cnt';
ELSE
  v_column := 'ssn_cnt';
END IF;
IF v_per = 'mm' THEN --??
  v_before := to_char((cast(v_strdate as timestamp) + ((-1) || ' year')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_table := 'month_conuser';
ELSIF v_per ='ww' THEN --??
  v_before := to_char((cast(v_strdate as timestamp) + ((-1) || ' month')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_table := 'week_conuser';
ELSIF v_per='dd' THEN --??
  v_before := to_char((cast(v_strdate as timestamp) + ((-7) || ' day')::interval), 'YYYY-MM-DD HH24:MI:SS');
  v_table := 'total_conuser';
END IF;
IF v_mtype = 'total' THEN
  v_strsql := 'select convert(char(10), min(date), 120) as std_date, sum(isnull(' || v_column || ', 0)) as total_acc ' || 
		        ' from ' || v_table || ' where date between ''' || v_before  || ''' and ''' || v_strdate  || ''' group by datepart(' || v_per || ', date) order by std_date ';
ELSIF v_mtype = 'age' THEN
  v_strsql := 'select c.stat stat, convert(char(10), min(c.date), 120) std_date, sum(isnull(d.total,0)) total ' || 
		        ' from (select * from ' ||
		        ' (select distinct(date) date from ' || v_table || ' ) as a ' ||
		        ' cross join ' ||
		        ' (select  distinct(age) stat  from  ' || v_table || ' ) as b)as c ' ||
		        ' left join (select age stat, date, sum(' || v_column || ') total from  ' || v_table || '  group by age, date) as d ' ||	
		        ' on d.date = c.date and d.stat = c.stat ' ||
		        ' where c.date between ''' || v_before  || ''' and ''' || v_strdate  || ''' and left(c.stat,2)  < 41 group by c.stat, datepart(' || v_per || ', c.date) ' ||
		        ' UNION ' ||
		        'select min(c.stat) stat, convert(char(10), min(c.date), 120) std_date, sum(isnull(d.total,0)) total ' || 
		        ' from (select * from ' ||
		        ' (select distinct(date) date from  ' || v_table || ' ) as a ' ||
		        ' cross join ' ||
		        ' (select  distinct(age) stat  from  ' || v_table || ' ) as b)as c ' ||
		        ' left join (select age stat, date, sum(' || v_column || ') total from  ' || v_table || ' group by age, date) as d ' ||	
		        ' on d.date = c.date and d.stat = c.stat ' ||
		        ' where c.date between ''' || v_before  || ''' and ''' || v_strdate  || ''' and left(c.stat,2)  > 40 group by datepart(' || v_per || ', c.date) ' ||
		        ' order by stat,  std_date';
ELSIF v_mtype = 'agepay' THEN
  v_strsql := ' select  e.stat stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(f.' || v_column || ', 0)) total ' || 
		        ' from (select * from  (select distinct(date) date from  ' || v_table || ' ) as a ' ||
		        ' cross join  (select distinct(cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end) stat from  ' || v_table || ' ) as b )  as e ' ||
		        ' left outer join (select cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end stat, date, sum(' || v_column || ') ' || v_column || ' from  ' || v_table || '  group by age, stat, date ) as f ' ||
		        ' on e.date=f.date and e.stat = f.stat ' ||
		        ' where e.date between ''' || v_before  || ''' and ''' || v_strdate  || ''' and left(e.stat,2)  < 41 group by e.stat, datepart(' || v_per || ', e.date) ' ||
		        ' UNION ' ||
		        ' select  min(e.stat) stat, convert(char(10), min(e.date), 120) std_date, sum(isnull(' || v_column || ',0)) total ' || 
		        ' from (select * from  (select distinct(date) date from  ' || v_table || ' ) as a ' ||
		        ' cross join  (select distinct(cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end) stat from  ' || v_table || ' ) as b )  as e ' ||
		        ' left outer join (select cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end stat, date, sum(' || v_column || ') ' || v_column || ' from  ' || v_table || '  group by age, stat, date ) as f ' ||
		        ' on e.date=f.date and e.stat = f.stat ' ||
		        ' where e.date between ''' || v_before  || ''' and ''' || v_strdate  || ''' and left(e.stat,2) > 40 group by datepart(' || v_per || ', e.date)  ' ||
		        ' order by stat,  std_date';
ELSE
  RETURN QUERY select 'error' as message;
END IF;
RAISE NOTICE '%', v_strsql;
EXECUTE v_strsql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2db"."lp_L2statisticConn_HH"(v_strdate char(10), v_per varchar(2), v_mtype varchar(10), v_object varchar(5))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2db", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_before varchar(10);
  v_strsql varchar(5000);
  v_column varchar(10);
BEGIN
v_before := to_char((cast(v_strdate as timestamp) + ((-1) || ' day')::interval), 'YYYY-MM-DD HH24:MI:SS');
IF v_object = 'acnt' THEN
  v_column := 'acc_cnt';
ELSE
  v_column := 'ssn_cnt';
END IF;
IF v_mtype = 'total' THEN
  v_strsql := 'select right(convert(char(13), min(date), 120), 11) as std_date, sum(isnull(' || v_column || ', 0)) as total_acc ' || 
		        ' from history_conuser where date between ''' || v_before || ''' and ''' || v_strdate || '' ||
		        ''' group by  convert(char(10),date,120), datepart(' || v_per || ', date) order by std_date ';
ELSIF v_mtype = 'age' THEN
  v_strsql := 'select c.stat stat, right(convert(char(13), min(c.date), 120),11) std_date, sum(isnull(d.total,0)) total ' || 
		        ' from (select * from (select distinct(date) date from history_conuser) as a ' ||
		        ' cross join (select  distinct(age) stat  from history_conuser) as b)as c ' ||
		        ' left join (select age stat, date, sum(' || v_column || ') total from history_conuser group by age, date) as d ' ||	
		        ' on d.date = c.date and d.stat = c.stat ' ||
		        ' where c.date between ''' ||v_before || ''' and ''' || v_strdate || ''' and left(c.stat,2)  < 41 group by c.stat, datepart(' || v_per || ', c.date) ' ||
		        ' UNION ' ||
		        'select min(c.stat) stat, right(convert(char(13), min(c.date), 120),11) std_date, sum(isnull(d.total,0)) total ' || 
		        ' from (select * from (select distinct(date) date from history_conuser) as a ' ||
		        ' cross join (select  distinct(age) stat  from history_conuser) as b)as c ' ||
		        ' left join (select age stat, date, sum(' || v_column || ') total from history_conuser group by age, date) as d ' ||	
		        ' on d.date = c.date and d.stat = c.stat ' ||
		        ' where c.date between ''' ||v_before || ''' and ''' || v_strdate || ''' and left(c.stat,2)  > 40 group by datepart(' || v_per || ', c.date) ' ||
		        ' order by stat,  std_date';
ELSIF v_mtype = 'agepay' THEN
  v_strsql := ' select  e.stat stat, right(convert(char(13), min(e.date), 120),11)std_date, sum(isnull(f.' || v_column || ', 0)) total ' || 
		        ' from (select * from  (select distinct(date) date from history_conuser) as a ' ||
		        ' cross join  (select distinct(cast(age as varchar(3))+''-''+ case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end) stat from history_conuser) as b )  as e ' ||
		        ' left outer join (select cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end stat, date, sum(' || v_column || ') ' || v_column || ' from history_conuser group by age, stat, date ) as f ' ||
		        ' on e.date=f.date and e.stat = f.stat ' ||
		        ' where e.date between ''' ||v_before || ''' and ''' || v_strdate || ''' and left(e.stat,2)  < 41 group by e.stat, datepart(' || v_per || ', e.date) ' ||
		        ' UNION ' ||
		        ' select  min(e.stat) stat, right(convert(char(13), min(e.date), 120),11) std_date, sum(isnull(' || v_column || ',0)) total ' || 
		        ' from (select * from  (select distinct(date) date from history_conuser) as a ' ||
		        ' cross join  (select distinct(cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end) stat from history_conuser) as b )  as e ' ||
		        ' left outer join (select cast(age as varchar(3))+''-''+case cast(stat as varchar(4)) when ''1002'' then ''obt'' else cast(stat as varchar(4)) end stat, date, sum(' || v_column || ') ' || v_column || ' from history_conuser group by age, stat, date ) as f ' ||
		        ' on e.date=f.date and e.stat = f.stat ' ||
		        ' where e.date  between ''' ||v_before || ''' and ''' || v_strdate || ''' and left(e.stat,2) > 40 group by datepart(' || v_per || ', e.date)  ' ||
		        ' order by stat,  std_date';
ELSE
  RETURN QUERY select 'error' as message;
END IF;
RAISE NOTICE '%', v_strsql;
EXECUTE v_strsql;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END;
$PROC$;
