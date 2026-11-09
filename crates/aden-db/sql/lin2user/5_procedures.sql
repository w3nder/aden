-- lin2user: 23 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2user"."dt_adduserobject_vcs"(v_vchproperty varchar(64))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
BEGIN
SELECT objectid INTO v_ireturn from dtproperties where property = v_vchproperty;
IF v_ireturn IS NULL THEN
  INSERT INTO dtproperties (property) VALUES (v_vchproperty);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  update dtproperties set objectid=lastval()
                    where id=lastval() and property=v_vchproperty;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  v_ireturn := lastval();
END IF;
commit;
return v_ireturn;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_setpropertybyid"(v_id integer, v_property varchar(64), v_value varchar(255), v_lvalue bytea)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_uvalue varchar(255);
BEGIN
v_uvalue := cast(v_value as varchar(255));
IF exists (select * from dtproperties 
			where objectid=v_id and property=v_property) THEN
  update dtproperties set value=v_value, uvalue=v_uvalue, lvalue=v_lvalue, version=version+1
			where objectid=v_id and property=v_property;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  INSERT INTO dtproperties (property, objectid, value, uvalue, lvalue)
			values (v_property, v_id, v_value, v_uvalue, v_lvalue);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_generateansiname"(INOUT v_name varchar(255))
LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_prologue varchar(20);
  v_indexstring varchar(20);
  v_index integer;
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_prologue := 'MSDT-A-';
    v_index := 1;
    WHILE 1 = 1 LOOP
      v_indexstring := cast(v_index as varchar(20));
      v_name := v_prologue + v_indexstring;
      IF not exists (select value from dtproperties where value = v_name) THEN
        EXIT;
      END IF;
      v_index := v_index + 1;
      IF (v_index = 10000) THEN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
    END LOOP;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    return;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    v_name := 'DIAGRAM';
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_displayoaerror"(v_iobject integer, v_iresult integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_vchoutput varchar(255);
  v_hr integer;
  v_vchsource varchar(255);
  v_vchdescription varchar(255);
BEGIN
v_hr := "lin2user"."sp_OAGetErrorInfo"(v_iobject, v_vchsource, v_vchdescription);
v_vchoutput := v_vchsource || ': ' || v_vchdescription;
RAISE EXCEPTION '%', v_vchoutput;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_displayoaerror_u"(v_iobject integer, v_iresult integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_vchoutput varchar(255);
  v_hr integer;
  v_vchsource varchar(255);
  v_vchdescription varchar(255);
BEGIN
v_hr := "lin2user"."sp_OAGetErrorInfo"(v_iobject, v_vchsource, v_vchdescription);
v_vchoutput := v_vchsource || ': ' || v_vchdescription;
RAISE EXCEPTION '%', v_vchoutput;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_adduserobject"()
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
INSERT INTO dtproperties (property) VALUES ('DtgSchemaOBJECT');
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
update dtproperties set objectid=lastval() 
			where id=lastval() and property='DtgSchemaOBJECT';
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
commit;
return lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getpropertiesbyid_vcs"(v_id integer, v_property varchar(64), INOUT v_value varchar(255) DEFAULT NULL)
LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
SELECT (
        select value INTO v_value FROM dtproperties
                where v_id=objectid and v_property=property
                );
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getpropertiesbyid_vcs_u"(v_id integer, v_property varchar(64), INOUT v_value varchar(255) DEFAULT NULL)
LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
SELECT (
        select uvalue INTO v_value FROM dtproperties
                where v_id=objectid and v_property=property
                );
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_droppropertiesbyid"(v_id integer, v_property varchar(64))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  delete from dtproperties where objectid=v_id;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
ELSE
  delete from dtproperties 
			where objectid=v_id and property=v_property;
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_dropuserobjectbyid"(v_id integer)
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
delete from dtproperties where objectid=v_id;
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getobjwithprop"(v_property varchar(30), v_value varchar(255))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  RAISE EXCEPTION '%', 'Must specify a property name.';
  RETURN QUERY SELECT (1);
END IF;
IF (v_value is null) THEN
  RETURN QUERY select objectid id from dtproperties
			where property=v_property;
ELSE
  RETURN QUERY select objectid id from dtproperties
			where property=v_property and value=v_value;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getobjwithprop_u"(v_property varchar(30), v_uvalue varchar(255))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  RAISE EXCEPTION '%', 'Must specify a property name.';
  RETURN QUERY SELECT (1);
END IF;
IF (v_uvalue is null) THEN
  RETURN QUERY select objectid id from dtproperties
			where property=v_property;
ELSE
  RETURN QUERY select objectid id from dtproperties
			where property=v_property and uvalue=v_uvalue;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getpropertiesbyid"(v_id integer, v_property varchar(64))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  RETURN QUERY select property, version, value, lvalue
			from dtproperties
			where  v_id=objectid;
ELSE
  RETURN QUERY select property, version, value, lvalue
			from dtproperties
			where  v_id=objectid and v_property=property;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getpropertiesbyid_u"(v_id integer, v_property varchar(64))
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  RETURN QUERY select property, version, uvalue, lvalue
			from dtproperties
			where  v_id=objectid;
ELSE
  RETURN QUERY select property, version, uvalue, lvalue
			from dtproperties
			where  v_id=objectid and v_property=property;
END IF;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_removefromsourcecontrol"()
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ipropertyobjectid integer;
BEGIN
SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
PERFORM "lin2user"."dt_droppropertiesbyid"(v_ipropertyobjectid, null);
IF v_error <> 0 and v_error <> -1 THEN
  return 1;
END IF;
return 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_validateloginparams"(v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchsourcesafeini varchar(255);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs"(v_ipropertyobjectid, 'VCSSourceSafeINI', v_vchsourcesafeini);
    v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
    IF v_ireturn <> 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid, 'ValidateLoginParams', NULL, v_vchsourcesafeini, v_vchloginname, v_vchpassword);
    IF v_ireturn <> 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_validateloginparams_u"(v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchsourcesafeini varchar(255);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs_u"(v_ipropertyobjectid, 'VCSSourceSafeINI', v_vchsourcesafeini);
    v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
    IF v_ireturn <> 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid, 'ValidateLoginParams', NULL, v_vchsourcesafeini, v_vchloginname, v_vchpassword);
    IF v_ireturn <> 0 THEN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_vcsenabled"()
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ireturn integer;
BEGIN
v_iobjectid := 0;
v_vssguid := 'SQLVersionControl.VCS_SQL';
v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
IF v_ireturn <> 0 THEN
  RAISE EXCEPTION '%', '';
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_verstamp006"()
RETURNS SETOF record LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select 7000;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_whocheckedout"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
  v_vchreturnvalue varchar(255);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs"(v_ipropertyobjectid, 'VCSProject', v_vchprojectname);
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs"(v_ipropertyobjectid, 'VCSSourceSafeINI', v_vchsourcesafeini);
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs"(v_ipropertyobjectid, 'VCSSQLServer', v_vchservername);
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs"(v_ipropertyobjectid, 'VCSSQLDatabase', v_vchdatabasename);
    IF v_chobjecttype = 'PROC' THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
      v_vchreturnvalue := '';
      v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid, 'WhoCheckedOut', v_vchreturnvalue, v_vchprojectname, v_vchsourcesafeini, v_vchobjectname, v_vchservername, v_vchdatabasename, v_vchloginname, v_vchpassword);
      IF v_ireturn <> 0 THEN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
      RETURN v_vchreturnvalue;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_whocheckedout_u"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_goto__ integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
  v_vchreturnvalue varchar(255);
BEGIN
<<goto_dispatch>>
WHILE 1 = 1 LOOP
  IF v_goto__ = 0 THEN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs_u"(v_ipropertyobjectid, 'VCSProject', v_vchprojectname);
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs_u"(v_ipropertyobjectid, 'VCSSourceSafeINI', v_vchsourcesafeini);
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs_u"(v_ipropertyobjectid, 'VCSSQLServer', v_vchservername);
    PERFORM "lin2user"."dt_getpropertiesbyid_vcs_u"(v_ipropertyobjectid, 'VCSSQLDatabase', v_vchdatabasename);
    IF v_chobjecttype = 'PROC' THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
      v_vchreturnvalue := '';
      v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid, 'WhoCheckedOut', v_vchreturnvalue, v_vchprojectname, v_vchsourcesafeini, v_vchobjectname, v_vchservername, v_vchdatabasename, v_vchloginname, v_vchpassword);
      IF v_ireturn <> 0 THEN
        v_goto__ := 2;
        CONTINUE goto_dispatch;
      END IF;
      RETURN v_vchreturnvalue;
    END IF;
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 1 THEN
    RETURN 0;
    BEGIN
      v_goto__ := 2;
      CONTINUE goto_dispatch;
    END;
  END IF;
  IF v_goto__ = 2 THEN
    PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
    BEGIN
      v_goto__ := 1;
      CONTINUE goto_dispatch;
    END;
    BEGIN
      EXIT goto_dispatch;
    END;
  END IF;
  EXIT goto_dispatch;
END LOOP;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."lin_MakeCharacterCheck"(v_world_id integer, v_charactername varchar(50))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF v_world_id = 1 or v_world_id = 2 THEN
  IF exists(select * from world_1  where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_1 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 3 or v_world_id = 4 THEN
  IF exists(select * from world_2   where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_2 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 5 or v_world_id = 6 THEN
  IF exists(select * from world_3    where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_3 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 7 or v_world_id = 8 THEN
  IF exists(select * from world_4   where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_4 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 9 or v_world_id = 10 THEN
  IF exists(select * from world_5    where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_5 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 11 or v_world_id = 12 THEN
  IF exists(select * from world_6   where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_6 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 13 or v_world_id = 14 THEN
  IF exists(select * from world_7 where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_7 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 15 or v_world_id = 16 THEN
  IF exists(select * from world_8 where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_8 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 17 or v_world_id = 18 THEN
  IF exists(select * from world_9 where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_9 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
ELSIF v_world_id = 19 or v_world_id = 20 THEN
  IF exists(select * from world_10 where  char_name = v_charactername) THEN
    RAISE EXCEPTION '%', 'Character name is exist: name = [%s]';
    RETURN -1;
  ELSE
    INSERT INTO world_10 values (v_world_id, v_charactername);
    GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  END IF;
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."lin_MakeCharacterCheckDelete"(v_world_id integer, v_charactername varchar(50))
RETURNS integer LANGUAGE plpgsql
SET search_path TO "lin2user", mssql, public, pg_temp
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
