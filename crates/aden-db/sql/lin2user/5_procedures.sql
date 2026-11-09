-- lin2user: 32 procedures traduzidas de T-SQL para PL/pgSQL
-- gerado por scripts/proc_port.py; nao edite a mao

CREATE OR REPLACE FUNCTION "lin2user"."dt_adduserobject_vcs"(v_vchproperty varchar(64))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
BEGIN
SELECT objectid INTO v_ireturn FROM dtproperties where property = v_vchproperty;
IF v_ireturn IS NULL THEN
  insert dtproperties (property) VALUES (v_vchproperty);
  GET DIAGNOSTICS v_rowcount = ROW_COUNT;
  update dtproperties set objectid=lastval()
                    where id=lastval() and property=v_vchproperty;
  v_ireturn := lastval();
END IF;
commit;
return v_ireturn;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_setpropertybyid"(v_id integer, v_property varchar(64), v_value varchar(255), v_lvalue bytea)
RETURNS integer LANGUAGE plpgsql AS $PROC$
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
ELSE
  insert dtproperties (property, objectid, value, uvalue, lvalue)
			values (v_property, v_id, v_value, v_uvalue, v_lvalue);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_generateansiname"(INOUT v_name varchar(255))
LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_prologue varchar(20);
  v_indexstring varchar(20);
  v_index integer;
BEGIN
<<at_toomany>>
BEGIN
  <<at_leave>>
  BEGIN
    v_prologue := 'MSDT-A-';
    v_index := 1;
    WHILE 1 = 1 LOOP
      v_indexstring := cast(v_index as varchar(20));
      v_name := v_prologue + v_indexstring;
      IF not exists (select value from dtproperties where value = v_name) THEN
        break;
      END IF;
      v_index := v_index + 1;
      IF (v_index = 10000) THEN
        EXIT at_toomany;
      END IF;
    END LOOP;
  END;
  return;
END;
v_name := 'DIAGRAM';
EXIT at_leave;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_setpropertybyid_u"(v_id integer, v_property varchar(64), v_uvalue varchar(255), v_lvalue bytea)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_avalue varchar(255);
BEGIN
v_avalue := null;
IF (v_uvalue is not null) THEN
  IF (convert(nvarchar(255), cast(v_uvalue as varchar(255))) = v_uvalue) THEN
    v_avalue := cast(v_uvalue as varchar(255));
  ELSE
    IF 'DtgSchemaNAME' = v_property THEN
      PERFORM "lin2user"."dt_generateansiname"(v_avalue);
    END IF;
  END IF;
END IF;
IF exists (select * from dtproperties 
			where objectid=v_id and property=v_property) THEN
  update dtproperties set value=v_avalue, uvalue=v_uvalue, lvalue=v_lvalue, version=version+1
			where objectid=v_id and property=v_property;
ELSE
  insert dtproperties (property, objectid, value, uvalue, lvalue)
			values (v_property, v_id, v_avalue, v_uvalue, v_lvalue);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_displayoaerror"(v_iobject integer, v_iresult integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_vchoutput varchar(255);
  v_hr integer;
  v_vchsource varchar(255);
  v_vchdescription varchar(255);
BEGIN
v_vchoutput := v_vchsource || ': ' || v_vchdescription;
RAISE EXCEPTION '%', v_vchoutput;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_displayoaerror_u"(v_iobject integer, v_iresult integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_vchoutput varchar(255);
  v_hr integer;
  v_vchsource varchar(255);
  v_vchdescription varchar(255);
BEGIN
v_vchoutput := v_vchsource || ': ' || v_vchdescription;
RAISE EXCEPTION '%', v_vchoutput;
RETURN 0;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_addtosourcecontrol"(v_vchsourcesafeini varchar(255) DEFAULT '', v_vchprojectname varchar(255) DEFAULT '', v_vchcomment varchar(255) DEFAULT '', v_vchloginname varchar(255) DEFAULT '', v_vchpassword varchar(255) DEFAULT '')
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_istreamobjectid integer;
  v_vssguid varchar(100);
  v_vchdatabasename varchar(255);
  v_ireturnvalue integer;
  v_ipropertyobjectid integer;
  v_vchparentid varchar(255);
  v_iobjectcount integer;
  v_vchprocname varchar(255);
  v_icurprocline integer;
  v_iproclines integer;
  v_pos integer;
  v_icurlinesize integer;
  v_vchproclinepiece varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_e_general_error>>
  BEGIN
    <<at_cleanup>>
    BEGIN
      CREATE TEMP TABLE tmp_ProcLines AS v_iobjectid := 0

select v_istreamobjectid = 0

select v_vssguid = 'SQLVersionControl.VCS_SQL'

select v_vchdatabasename = current_database()

select v_ireturnvalue = 0

select v_iobjectcount = 0

    v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

    
    v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      END IF;
      'AddProjectToSourceSafe',
                                NULL,
                                v_vchsourcesafeini,
                                v_vchprojectname,
                                null,
                                v_vchdatabasename,
                                v_vchloginname,
                                v_vchpassword,
                                v_vchcomment;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

    v_ireturn := "lin2user"."sp_OAGetProperty"(v_iobjectid, 'GetStreamObject', v_istreamobjectid);
      END IF;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

    

    v_ipropertyobjectid := "lin2user"."dt_adduserobject_vcs"('VCSProjectID');
      END IF;
      RETURN QUERY v_vchparentid := cast(v_ipropertyobjectid as varchar(255));
      PERFORM "lin2user"."dt_setpropertybyid"(v_ipropertyobjectid, 'VCSProjectID', v_vchparentid, NULL);
      PERFORM "lin2user"."dt_setpropertybyid"(v_ipropertyobjectid, 'VCSProject', v_vchprojectname, NULL);
      PERFORM "lin2user"."dt_setpropertybyid"(v_ipropertyobjectid, 'VCSSourceSafeINI', v_vchsourcesafeini, NULL);
      PERFORM "lin2user"."dt_setpropertybyid"(v_ipropertyobjectid, 'VCSSQLServer', null, NULL);
      PERFORM "lin2user"."dt_setpropertybyid"(v_ipropertyobjectid, 'VCSSQLDatabase', v_vchdatabasename, NULL);
      IF v_error <> 0 THEN
        EXIT at_e_general_error;
      END IF;
      declare cursorProcNames cursor for;
      RETURN QUERY select cast(name as varchar(255)) from sysobjects where type = 'P' and name not like 'dt_%';
      open cursorProcNames;
      WHILE 1 = 1 LOOP
        fetch next from cursorProcNames into v_vchprocname;
        IF null <> 0 THEN
          break;
        END IF;
        RETURN QUERY select colid, text FROM syscomments
        where id = to_regclass(v_vchprocname)
        order by colid;
        RETURN QUERY v_icurprocline := 1;
        RETURN QUERY SELECT (select count(*) INTO v_iproclines FROM tmp_ProcLines);
        WHILE v_icurprocline <= v_iproclines LOOP
          RETURN QUERY v_pos := 1;
          RETURN QUERY SELECT length((select text INTO v_icurlinesize FROM tmp_ProcLines where colid = v_icurprocline));
          WHILE v_pos <= v_icurlinesize LOOP
            RETURN QUERY v_vchproclinepiece := convert(varchar(255); substring((select text from tmp_ProcLines where colid := v_icurprocline),
                              v_pos, 255 ))
                v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'AddStream', v_ireturnvalue, v_vchproclinepiece);
            IF v_ireturn <> 0 THEN
              EXIT at_e_oaerror;
            END IF;
            RETURN QUERY v_pos := v_pos + 255;
          END LOOP;
          RETURN QUERY v_icurprocline := v_icurprocline + 1;
        END LOOP;
        drop table tmp_ProcLines

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
        'CheckIn_StoredProcedure',
                                    NULL,
                                    v_sprojectname = v_vchprojectname,
                                    v_ssourcesafeini = v_vchsourcesafeini,
                                    v_sservername = null,
                                    v_sdatabasename = v_vchdatabasename,
                                    v_sobjectname = v_vchprocname,
                                    v_scomment = v_vchcomment,
                                    v_sloginname = v_vchloginname,
                                    v_spassword = v_vchpassword,
                                    v_ivcsflags = 0,
                                    v_iactionflag = 0,
                                    v_sstream = '';
        IF v_ireturn = 0 THEN
          RETURN QUERY v_iobjectcount := v_iobjectcount + 1;
        END IF;
      END LOOP;
    END;
    close cursorProcNames;
    deallocate cursorProcNames;
    RETURN QUERY select v_vchprojectname;
    RETURN QUERY select v_iobjectcount;
    return;
  END;
  EXIT at_cleanup;
END;
PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_addtosourcecontrol_u"(v_vchsourcesafeini varchar(255) DEFAULT '', v_vchprojectname varchar(255) DEFAULT '', v_vchcomment varchar(255) DEFAULT '', v_vchloginname varchar(255) DEFAULT '', v_vchpassword varchar(255) DEFAULT '')
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_istreamobjectid integer;
  v_vssguid varchar(100);
  v_vchdatabasename varchar(255);
  v_ireturnvalue integer;
  v_ipropertyobjectid integer;
  v_vchparentid varchar(255);
  v_iobjectcount integer;
  v_vchprocname varchar(255);
  v_icurprocline integer;
  v_iproclines integer;
  v_pos integer;
  v_icurlinesize integer;
  v_vchproclinepiece varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_e_general_error>>
  BEGIN
    <<at_cleanup>>
    BEGIN
      CREATE TEMP TABLE tmp_ProcLines AS v_iobjectid := 0

select v_istreamobjectid = 0

select v_vssguid = 'SQLVersionControl.VCS_SQL'

select v_vchdatabasename = current_database()

select v_ireturnvalue = 0

select v_iobjectcount = 0

    v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

    
    v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      END IF;
      'AddProjectToSourceSafe',
                                NULL,
                                v_vchsourcesafeini,
                                v_vchprojectname,
                                null,
                                v_vchdatabasename,
                                v_vchloginname,
                                v_vchpassword,
                                v_vchcomment;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

    v_ireturn := "lin2user"."sp_OAGetProperty"(v_iobjectid, 'GetStreamObject', v_istreamobjectid);
      END IF;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

    

    v_ipropertyobjectid := "lin2user"."dt_adduserobject_vcs"('VCSProjectID');
      END IF;
      RETURN QUERY v_vchparentid := cast(v_ipropertyobjectid as varchar(255));
      PERFORM "lin2user"."dt_setpropertybyid_u"(v_ipropertyobjectid, 'VCSProjectID', v_vchparentid, NULL);
      PERFORM "lin2user"."dt_setpropertybyid_u"(v_ipropertyobjectid, 'VCSProject', v_vchprojectname, NULL);
      PERFORM "lin2user"."dt_setpropertybyid_u"(v_ipropertyobjectid, 'VCSSourceSafeINI', v_vchsourcesafeini, NULL);
      PERFORM "lin2user"."dt_setpropertybyid_u"(v_ipropertyobjectid, 'VCSSQLServer', null, NULL);
      PERFORM "lin2user"."dt_setpropertybyid_u"(v_ipropertyobjectid, 'VCSSQLDatabase', v_vchdatabasename, NULL);
      IF v_error <> 0 THEN
        EXIT at_e_general_error;
      END IF;
      declare cursorProcNames cursor for;
      RETURN QUERY select cast(name as varchar(255)) from sysobjects where type = 'P' and name not like 'dt_%';
      open cursorProcNames;
      WHILE 1 = 1 LOOP
        fetch next from cursorProcNames into v_vchprocname;
        IF null <> 0 THEN
          break;
        END IF;
        RETURN QUERY select colid, text FROM syscomments
        where id = to_regclass(v_vchprocname)
        order by colid;
        RETURN QUERY v_icurprocline := 1;
        RETURN QUERY SELECT (select count(*) INTO v_iproclines FROM tmp_ProcLines);
        WHILE v_icurprocline <= v_iproclines LOOP
          RETURN QUERY v_pos := 1;
          RETURN QUERY SELECT length((select text INTO v_icurlinesize FROM tmp_ProcLines where colid = v_icurprocline));
          WHILE v_pos <= v_icurlinesize LOOP
            RETURN QUERY v_vchproclinepiece := convert(nvarchar(255); substring((select text from tmp_ProcLines where colid := v_icurprocline),
                              v_pos, 255 ))
                v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'AddStream', v_ireturnvalue, v_vchproclinepiece);
            IF v_ireturn <> 0 THEN
              EXIT at_e_oaerror;
            END IF;
            RETURN QUERY v_pos := v_pos + 255;
          END LOOP;
          RETURN QUERY v_icurprocline := v_icurprocline + 1;
        END LOOP;
        drop table tmp_ProcLines

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
        'CheckIn_StoredProcedure',
                                    NULL,
                                    v_sprojectname = v_vchprojectname,
                                    v_ssourcesafeini = v_vchsourcesafeini,
                                    v_sservername = null,
                                    v_sdatabasename = v_vchdatabasename,
                                    v_sobjectname = v_vchprocname,
                                    v_scomment = v_vchcomment,
                                    v_sloginname = v_vchloginname,
                                    v_spassword = v_vchpassword,
                                    v_ivcsflags = 0,
                                    v_iactionflag = 0,
                                    v_sstream = '';
        IF v_ireturn = 0 THEN
          RETURN QUERY v_iobjectcount := v_iobjectcount + 1;
        END IF;
      END LOOP;
    END;
    close cursorProcNames;
    deallocate cursorProcNames;
    RETURN QUERY select v_vchprojectname;
    RETURN QUERY select v_iobjectcount;
    return;
  END;
  EXIT at_cleanup;
END;
PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_adduserobject"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
insert dtproperties (property) VALUES ('DtgSchemaOBJECT');
GET DIAGNOSTICS v_rowcount = ROW_COUNT;
update dtproperties set objectid=lastval() 
			where id=lastval() and property='DtgSchemaOBJECT';
commit;
return lastval();
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getpropertiesbyid_vcs"(v_id integer, v_property varchar(64), INOUT v_value varchar(255) DEFAULT NULL)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT (
        select value INTO v_value FROM dtproperties
                where v_id=objectid and v_property=property
                );
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_getpropertiesbyid_vcs_u"(v_id integer, v_property varchar(64), INOUT v_value varchar(255) DEFAULT NULL)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY SELECT (
        select uvalue INTO v_value FROM dtproperties
                where v_id=objectid and v_property=property
                );
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_checkinobject"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchcomment varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255) DEFAULT '', v_ivcsflags integer DEFAULT 0, v_iactionflag integer DEFAULT 0, v_txstream1 Text DEFAULT '', v_txstream2 Text DEFAULT '', v_txstream3 Text DEFAULT '')
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
  v_istreamobjectid integer;
  v_ireturnvalue integer;
  v_icurprocline integer;
  v_iproclines integer;
  v_pos integer;
  v_icurlinesize integer;
  v_vchproclinepiece varchar(255);
  v_lerror integer;
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_e_compile_fail>>
  BEGIN
    <<at_cleanup>>
    BEGIN
      CREATE TEMP TABLE tmp_ProcLines AS SELECT 0

v_vssguid := 'SQLVersionControl.VCS_SQL'

select v_ipropertyobjectid  = 0

    select v_ipropertyobjectid = (select objectid INTO v_iobjectid FROM dtproperties where property = 'VCSProjectID');
      IF v_chobjecttype = 'PROC' THEN
        IF v_iactionflag = 1 THEN
          EXECUTE v_txstream1;
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
          EXECUTE v_txstream2;
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
          EXECUTE v_txstream3;
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
        END IF;
        v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF v_iactionflag = 1 THEN
          v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
          'CheckIn_StoredProcedure',
                                        NULL,
                                        v_sprojectname = v_vchprojectname,
                                        v_ssourcesafeini = v_vchsourcesafeini,
                                        v_sservername = v_vchservername,
                                        v_sdatabasename = v_vchdatabasename,
                                        v_sobjectname = v_vchobjectname,
                                        v_scomment = v_vchcomment,
                                        v_sloginname = v_vchloginname,
                                        v_spassword = v_vchpassword,
                                        v_ivcsflags = v_ivcsflags,
                                        v_iactionflag = v_iactionflag,
                                        v_sstream = v_txstream2;
        ELSE
          IF v_ireturn <> 0 THEN
            EXIT at_e_oaerror;
          END IF;
          RETURN QUERY select colid, text FROM syscomments
            where id = to_regclass(v_vchobjectname)
            order by colid;
          RETURN QUERY v_icurprocline := 1;
          RETURN QUERY SELECT (select count(*) INTO v_iproclines FROM tmp_ProcLines);
          WHILE v_icurprocline <= v_iproclines LOOP
            RETURN QUERY v_pos := 1;
            RETURN QUERY SELECT length((select text INTO v_icurlinesize FROM tmp_ProcLines where colid = v_icurprocline));
            WHILE v_pos <= v_icurlinesize LOOP
              RETURN QUERY v_vchproclinepiece := convert(varchar(255); substring((select text from tmp_ProcLines where colid := v_icurprocline),
                                  v_pos, 255 ))
                    v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'AddStream', v_ireturnvalue, v_vchproclinepiece);
              IF v_ireturn <> 0 THEN
                EXIT at_e_oaerror;
              END IF;
              RETURN QUERY v_pos := v_pos + 255;
            END LOOP;
            RETURN QUERY v_icurprocline := v_icurprocline + 1;
          END LOOP;
          drop table tmp_ProcLines

            v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
          'CheckIn_StoredProcedure',
                                        NULL,
                                        v_sprojectname = v_vchprojectname,
                                        v_ssourcesafeini = v_vchsourcesafeini,
                                        v_sservername = v_vchservername,
                                        v_sdatabasename = v_vchdatabasename,
                                        v_sobjectname = v_vchobjectname,
                                        v_scomment = v_vchcomment,
                                        v_sloginname = v_vchloginname,
                                        v_spassword = v_vchpassword,
                                        v_ivcsflags = v_ivcsflags,
                                        v_iactionflag = v_iactionflag,
                                        v_sstream = '';
        END IF;
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF v_iactionflag = 1 THEN
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
        END IF;
      END IF;
    END;
    return;
  END;
  RETURN QUERY v_lerror := v_error;
  RAISE EXCEPTION ';
  rollback';
  RAISE EXCEPTION '%', v_lerror;
  EXIT at_cleanup;
END;
IF v_iactionflag = 1 THEN
  rollback tran compile_all;
END IF;
PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_checkinobject_u"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchcomment varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255) DEFAULT '', v_ivcsflags integer DEFAULT 0, v_iactionflag integer DEFAULT 0, v_txstream1 Text DEFAULT '', v_txstream2 Text DEFAULT '', v_txstream3 Text DEFAULT '')
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
  v_istreamobjectid integer;
  v_ireturnvalue integer;
  v_icurprocline integer;
  v_iproclines integer;
  v_pos integer;
  v_icurlinesize integer;
  v_vchproclinepiece varchar(255);
  v_lerror integer;
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_e_compile_fail>>
  BEGIN
    <<at_cleanup>>
    BEGIN
      CREATE TEMP TABLE tmp_ProcLines AS SELECT 0

v_vssguid := 'SQLVersionControl.VCS_SQL'

select v_ipropertyobjectid  = 0

    select v_ipropertyobjectid = (select objectid INTO v_iobjectid FROM dtproperties where property = 'VCSProjectID');
      IF v_chobjecttype = 'PROC' THEN
        IF v_iactionflag = 1 THEN
          EXECUTE v_txstream1;
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
          EXECUTE v_txstream2;
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
          EXECUTE v_txstream3;
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
        END IF;
        v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF v_iactionflag = 1 THEN
          v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
          'CheckIn_StoredProcedure',
                                        NULL,
                                        v_sprojectname = v_vchprojectname,
                                        v_ssourcesafeini = v_vchsourcesafeini,
                                        v_sservername = v_vchservername,
                                        v_sdatabasename = v_vchdatabasename,
                                        v_sobjectname = v_vchobjectname,
                                        v_scomment = v_vchcomment,
                                        v_sloginname = v_vchloginname,
                                        v_spassword = v_vchpassword,
                                        v_ivcsflags = v_ivcsflags,
                                        v_iactionflag = v_iactionflag,
                                        v_sstream = v_txstream2;
        ELSE
          IF v_ireturn <> 0 THEN
            EXIT at_e_oaerror;
          END IF;
          RETURN QUERY select colid, text FROM syscomments
            where id = to_regclass(v_vchobjectname)
            order by colid;
          RETURN QUERY v_icurprocline := 1;
          RETURN QUERY SELECT (select count(*) INTO v_iproclines FROM tmp_ProcLines);
          WHILE v_icurprocline <= v_iproclines LOOP
            RETURN QUERY v_pos := 1;
            RETURN QUERY SELECT length((select text INTO v_icurlinesize FROM tmp_ProcLines where colid = v_icurprocline));
            WHILE v_pos <= v_icurlinesize LOOP
              RETURN QUERY v_vchproclinepiece := convert(nvarchar(255); substring((select text from tmp_ProcLines where colid := v_icurprocline),
                                  v_pos, 255 ))
                    v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'AddStream', v_ireturnvalue, v_vchproclinepiece);
              IF v_ireturn <> 0 THEN
                EXIT at_e_oaerror;
              END IF;
              RETURN QUERY v_pos := v_pos + 255;
            END LOOP;
            RETURN QUERY v_icurprocline := v_icurprocline + 1;
          END LOOP;
          drop table tmp_ProcLines

            v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
          'CheckIn_StoredProcedure',
                                        NULL,
                                        v_sprojectname = v_vchprojectname,
                                        v_ssourcesafeini = v_vchsourcesafeini,
                                        v_sservername = v_vchservername,
                                        v_sdatabasename = v_vchdatabasename,
                                        v_sobjectname = v_vchobjectname,
                                        v_scomment = v_vchcomment,
                                        v_sloginname = v_vchloginname,
                                        v_spassword = v_vchpassword,
                                        v_ivcsflags = v_ivcsflags,
                                        v_iactionflag = v_iactionflag,
                                        v_sstream = '';
        END IF;
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF v_iactionflag = 1 THEN
          IF v_error <> 0 THEN
            EXIT at_e_compile_fail;
          END IF;
        END IF;
      END IF;
    END;
    return;
  END;
  RETURN QUERY v_lerror := v_error;
  RAISE EXCEPTION ';
  rollback';
  RAISE EXCEPTION '%', v_lerror;
  EXIT at_cleanup;
END;
IF v_iactionflag = 1 THEN
  rollback tran compile_all;
END IF;
PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_checkoutobject"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchcomment varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255), v_ivcsflags integer DEFAULT 0, v_iactionflag integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ireturnvalue integer;
  v_vchtemptext varchar(255);
  v_istreamobjectid integer;
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    RETURN QUERY v_iobjectid := 0;
    RETURN QUERY v_vssguid := 'SQLVersionControl.VCS_SQL';
    RETURN QUERY v_ireturnvalue := 0;
    RETURN QUERY v_istreamobjectid := 0;
    RETURN QUERY SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF v_chobjecttype = 'PROC' THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      END IF;
      'CheckOut_StoredProcedure',
                                    NULL,
                                    v_sprojectname = v_vchprojectname,
                                    v_ssourcesafeini = v_vchsourcesafeini,
                                    v_sobjectname = v_vchobjectname,
                                    v_sservername = v_vchservername,
                                    v_sdatabasename = v_vchdatabasename,
                                    v_scomment = v_vchcomment,
                                    v_sloginname = v_vchloginname,
                                    v_spassword = v_vchpassword,
                                    v_ivcsflags = v_ivcsflags,
                                    v_iactionflag = v_iactionflag;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAGetProperty"(v_iobjectid, 'GetStreamObject', v_istreamobjectid);
      END IF;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      create table tmp_commenttext (id int identity, sourcecode varchar(255))

        v_vchtemptext := 'STUB';
      WHILE v_vchtemptext IS NOT NULL LOOP
        v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'GetStream', v_ireturnvalue, v_vchtemptext);
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF (v_vchtemptext IS NOT NULL) THEN
          insert into tmp_commenttext (sourcecode) select v_vchtemptext;
          GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        END IF;
      END LOOP;
      RETURN QUERY select 'VCS'=sourcecode from tmp_commenttext order by id;
      RETURN QUERY select 'SQL'=text from syscomments where id = to_regclass(v_vchobjectname) order by colid;
    END IF;
  END;
  return;
END;
PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_checkoutobject_u"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchcomment varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255), v_ivcsflags integer DEFAULT 0, v_iactionflag integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ireturnvalue integer;
  v_vchtemptext varchar(255);
  v_istreamobjectid integer;
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    RETURN QUERY v_iobjectid := 0;
    RETURN QUERY v_vssguid := 'SQLVersionControl.VCS_SQL';
    RETURN QUERY v_ireturnvalue := 0;
    RETURN QUERY v_istreamobjectid := 0;
    RETURN QUERY SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF v_chobjecttype = 'PROC' THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      END IF;
      'CheckOut_StoredProcedure',
                                    NULL,
                                    v_sprojectname = v_vchprojectname,
                                    v_ssourcesafeini = v_vchsourcesafeini,
                                    v_sobjectname = v_vchobjectname,
                                    v_sservername = v_vchservername,
                                    v_sdatabasename = v_vchdatabasename,
                                    v_scomment = v_vchcomment,
                                    v_sloginname = v_vchloginname,
                                    v_spassword = v_vchpassword,
                                    v_ivcsflags = v_ivcsflags,
                                    v_iactionflag = v_iactionflag;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAGetProperty"(v_iobjectid, 'GetStreamObject', v_istreamobjectid);
      END IF;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      create table tmp_commenttext (id int identity, sourcecode nvarchar(255))

        v_vchtemptext := 'STUB';
      WHILE v_vchtemptext IS NOT NULL LOOP
        v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'GetStream', v_ireturnvalue, v_vchtemptext);
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF (v_vchtemptext IS NOT NULL) THEN
          insert into tmp_commenttext (sourcecode) select v_vchtemptext;
          GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        END IF;
      END LOOP;
      RETURN QUERY select 'VCS'=sourcecode from tmp_commenttext order by id;
      RETURN QUERY select 'SQL'=text from syscomments where id = to_regclass(v_vchobjectname) order by colid;
    END IF;
  END;
  return;
END;
PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_droppropertiesbyid"(v_id integer, v_property varchar(64))
RETURNS integer LANGUAGE plpgsql AS $PROC$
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
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_dropuserobjectbyid"(v_id integer)
RETURNS integer LANGUAGE plpgsql AS $PROC$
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
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  RAISE EXCEPTION '%', 'Must specify a property name.';
  RETURN;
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
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
IF (v_property is null) or (v_property = '') THEN
  RAISE EXCEPTION '%', 'Must specify a property name.';
  RETURN;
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
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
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
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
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

CREATE OR REPLACE FUNCTION "lin2user"."dt_isundersourcecontrol"(v_vchloginname varchar(255) DEFAULT '', v_vchpassword varchar(255) DEFAULT '', v_iwhotoo integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ireturnvalue integer;
  v_istreamobjectid integer;
  v_vchtemptext varchar(255);
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    RETURN QUERY v_iobjectid := 0;
    RETURN QUERY v_vssguid := 'SQLVersionControl.VCS_SQL';
    RETURN QUERY v_ireturnvalue := 0;
    RETURN QUERY v_istreamobjectid := 0;
    RETURN QUERY SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF (v_vchprojectname IS NULL) or (v_vchsourcesafeini  IS NULL) or (v_vchservername IS NULL) or (v_vchdatabasename IS NULL) THEN
      RAISE EXCEPTION '%', 'Not Under Source Control';
      return;
    END IF;
    IF v_iwhotoo = 1 THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      END IF;
      'GetListOfObjects',
                                    NULL,
                                    v_vchprojectname,
                                    v_vchsourcesafeini,
                                    v_vchservername,
                                    v_vchdatabasename,
                                    v_vchloginname,
                                    v_vchpassword;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAGetProperty"(v_iobjectid, 'GetStreamObject', v_istreamobjectid);
      END IF;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      create table tmp_ObjectList (id int identity, vchObjectlist varchar(255))

        v_vchtemptext := 'STUB';
      WHILE v_vchtemptext IS NOT NULL LOOP
        v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'GetStream', v_ireturnvalue, v_vchtemptext);
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF (v_vchtemptext IS NOT NULL) THEN
          insert into tmp_ObjectList (vchObjectlist ) select v_vchtemptext;
          GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        END IF;
      END LOOP;
      RETURN QUERY select vchObjectlist from tmp_ObjectList order by id;
    END IF;
  END;
  return;
END;
PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_isundersourcecontrol_u"(v_vchloginname varchar(255) DEFAULT '', v_vchpassword varchar(255) DEFAULT '', v_iwhotoo integer DEFAULT 0)
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ireturnvalue integer;
  v_istreamobjectid integer;
  v_vchtemptext varchar(255);
  v_ipropertyobjectid integer;
  v_vchprojectname varchar(255);
  v_vchsourcesafeini varchar(255);
  v_vchservername varchar(255);
  v_vchdatabasename varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    RETURN QUERY v_iobjectid := 0;
    RETURN QUERY v_vssguid := 'SQLVersionControl.VCS_SQL';
    RETURN QUERY v_ireturnvalue := 0;
    RETURN QUERY v_istreamobjectid := 0;
    RETURN QUERY SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF (v_vchprojectname IS NULL) or (v_vchsourcesafeini  IS NULL) or (v_vchservername IS NULL) or (v_vchdatabasename IS NULL) THEN
      RAISE EXCEPTION '%', 'Not Under Source Control';
      return;
    END IF;
    IF v_iwhotoo = 1 THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      END IF;
      'GetListOfObjects',
                                    NULL,
                                    v_vchprojectname,
                                    v_vchsourcesafeini,
                                    v_vchservername,
                                    v_vchdatabasename,
                                    v_vchloginname,
                                    v_vchpassword;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror

        v_ireturn := "lin2user"."sp_OAGetProperty"(v_iobjectid, 'GetStreamObject', v_istreamobjectid);
      END IF;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      create table tmp_ObjectList (id int identity, vchObjectlist nvarchar(255))

        v_vchtemptext := 'STUB';
      WHILE v_vchtemptext IS NOT NULL LOOP
        v_ireturn := "lin2user"."sp_OAMethod"(v_istreamobjectid, 'GetStream', v_ireturnvalue, v_vchtemptext);
        IF v_ireturn <> 0 THEN
          EXIT at_e_oaerror;
        END IF;
        IF (v_vchtemptext IS NOT NULL) THEN
          insert into tmp_ObjectList (vchObjectlist ) select v_vchtemptext;
          GET DIAGNOSTICS v_rowcount = ROW_COUNT;
        END IF;
      END LOOP;
      RETURN QUERY select vchObjectlist from tmp_ObjectList order by id;
    END IF;
  END;
  return;
END;
PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_removefromsourcecontrol"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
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
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchsourcesafeini varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF v_ireturn <> 0 THEN
      EXIT at_e_oaerror

    v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
    END IF;
    'ValidateLoginParams',
                                NULL,
                                v_ssourcesafeini = v_vchsourcesafeini,
                                v_sloginname = v_vchloginname,
                                v_spassword = v_vchpassword;
    IF v_ireturn <> 0 THEN
      EXIT at_e_oaerror;
    END IF;
  END;
  RETURN 0;
END;
PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_validateloginparams_u"(v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_ireturn integer;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ipropertyobjectid integer;
  v_vchsourcesafeini varchar(255);
BEGIN
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF v_ireturn <> 0 THEN
      EXIT at_e_oaerror

    v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
    END IF;
    'ValidateLoginParams',
                                NULL,
                                v_ssourcesafeini = v_vchsourcesafeini,
                                v_sloginname = v_vchloginname,
                                v_spassword = v_vchpassword;
    IF v_ireturn <> 0 THEN
      EXIT at_e_oaerror;
    END IF;
  END;
  RETURN 0;
END;
PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_vcsenabled"()
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
  v_iobjectid integer;
  v_vssguid varchar(100);
  v_ireturn integer;
BEGIN
v_iobjectid := 0;
v_vssguid := 'SQLVersionControl.VCS_SQL';
IF v_ireturn <> 0 THEN
  raiserror('', 16, -1);
END IF;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_verstamp006"()
RETURNS SETOF record LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
BEGIN
RETURN QUERY select 7000;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_whocheckedout"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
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
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF v_chobjecttype = 'PROC' THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      v_vchreturnvalue := ''

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      'WhoCheckedOut',
                                    v_vchreturnvalue,
                                    v_sprojectname = v_vchprojectname,
                                    v_ssourcesafeini = v_vchsourcesafeini,
                                    v_sobjectname = v_vchobjectname,
                                    v_sservername = v_vchservername,
                                    v_sdatabasename = v_vchdatabasename,
                                    v_sloginname = v_vchloginname,
                                    v_spassword = v_vchpassword;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      RETURN v_vchreturnvalue;
    END IF;
  END;
  RETURN 0;
END;
PERFORM "lin2user"."dt_displayoaerror"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."dt_whocheckedout_u"(v_chobjecttype char(4), v_vchobjectname varchar(255), v_vchloginname varchar(255), v_vchpassword varchar(255))
RETURNS integer LANGUAGE plpgsql AS $PROC$
DECLARE
  v_rowcount integer := 0;
  v_error integer := 0;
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
<<at_e_oaerror>>
BEGIN
  <<at_cleanup>>
  BEGIN
    v_iobjectid := 0;
    v_vssguid := 'SQLVersionControl.VCS_SQL';
    SELECT (select objectid INTO v_ipropertyobjectid FROM dtproperties where property = 'VCSProjectID');
    IF v_chobjecttype = 'PROC' THEN
      v_ireturn := "lin2user"."sp_OACreate"(v_vssguid, v_iobjectid);
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      v_vchreturnvalue := ''

        v_ireturn := "lin2user"."sp_OAMethod"(v_iobjectid);
      'WhoCheckedOut',
                                    v_vchreturnvalue,
                                    v_sprojectname = v_vchprojectname,
                                    v_ssourcesafeini = v_vchsourcesafeini,
                                    v_sobjectname = v_vchobjectname,
                                    v_sservername = v_vchservername,
                                    v_sdatabasename = v_vchdatabasename,
                                    v_sloginname = v_vchloginname,
                                    v_spassword = v_vchpassword;
      IF v_ireturn <> 0 THEN
        EXIT at_e_oaerror;
      END IF;
      RETURN v_vchreturnvalue;
    END IF;
  END;
  RETURN 0;
END;
PERFORM "lin2user"."dt_displayoaerror_u"(v_iobjectid, v_ireturn);
EXIT at_cleanup;
  RETURN 0;
END;
$PROC$;

CREATE OR REPLACE FUNCTION "lin2user"."lin_MakeCharacterCheck"(v_world_id integer, v_charactername varchar(50))
RETURNS integer LANGUAGE plpgsql AS $PROC$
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
RETURNS integer LANGUAGE plpgsql AS $PROC$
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
