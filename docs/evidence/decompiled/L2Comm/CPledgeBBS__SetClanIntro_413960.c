// bool CPledgeBBS::SetClanIntro( int world_id, int pledge_id, WCHAR * intro, int nCharDBID, int nServerId, int nOption, CSocket* pSocket ) (exit) @ 0x413960 (L2Comm.exe)

/* bool CPledgeBBS::SetClanIntro( int world_id, int pledge_id, WCHAR * intro, int nCharDBID, int
   nServerId, int nOption, CSocket* pSocket ) (exit) */

void __thiscall
CPledgeBBS::SetClanIntro
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,CSocket *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 local_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431b56;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_424;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CPledgeBBS::SetClanIntro( int world_id, int pledge_id, WCHAR * intro, int nCharDBID, int nServerId, int nOption, CSocket* pSocket )"
               ,
               L"bool CPledgeBBS::SetClanIntro( int world_id, int pledge_id, WCHAR * intro, int nCharDBID, int nServerId, int nOption, CSocket* pSocket ) (exit)"
               ,&PTR_DAT_0043b2c8,0x18);
  local_4 = 0;
  DBConn::DBConn(local_420,2);
  local_4._0_1_ = 1;
  DBConn::Execute(PTR_u_EXEC_lin_SetIntro__d___d__N__s__0044d0ec,local_420,
                  PTR_u_EXEC_lin_SetIntro__d___d__N__s__0044d0ec,param_2,param_3,param_4);
  CSocket::Send(param_6,param_8,"cdddd",0x16,param_5,param_6,param_7,param_2);
  local_4 = (uint)local_4._1_3_ << 8;
  DBConn::DBConn::_DBConn(local_420);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

