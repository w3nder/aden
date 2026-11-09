// bool CPledgeBBS::MakeClanBBS(int world_id, int pledge_id, WCHAR * pledge_name, WCHAR * owner_name, int nOption, CSocket* pSocket ) (exit) @ 0x413b90 (L2Comm.exe)

/* bool CPledgeBBS::MakeClanBBS(int world_id, int pledge_id, WCHAR * pledge_name, WCHAR *
   owner_name, int nOption, CSocket* pSocket ) (exit) */

void __thiscall
CPledgeBBS::MakeClanBBS
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  char cVar1;
  undefined4 local_42c;
  undefined4 local_428 [2];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431b96;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_42c;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CPledgeBBS::MakeClanBBS(int world_id, int pledge_id, WCHAR * pledge_name, WCHAR * owner_name, int nOption, CSocket* pSocket )"
               ,
               L"bool CPledgeBBS::MakeClanBBS(int world_id, int pledge_id, WCHAR * pledge_name, WCHAR * owner_name, int nOption, CSocket* pSocket ) (exit)"
               ,&PTR_DAT_0043b2c8,0x3f);
  local_4 = 0;
  DBConn::DBConn(local_420,2);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_42c = 0;
  local_428[0] = 0xffffffff;
  DBConn::BindNullable(local_420,&local_42c,local_428);
  DBConn::BindNullable(local_420,&local_42c,local_428);
  cVar1 = DBConn::Execute(PTR_u_EXEC_lin_MakeBoard__d__N__s___N__0044d128,local_420,
                          PTR_u_EXEC_lin_MakeBoard__d__N__s___N__0044d128,1,L"&$748;",L"&$749;",4,
                          param_5,3,0x1f,param_3,param_2,0xc,5,param_4,param_5);
  if (cVar1 != '\0') {
    DBConn::Fetch(local_420);
  }
  DBConn::Bind(local_420);
  DBConn::BindNullable(local_420,&local_42c,local_428);
  cVar1 = DBConn::Execute();
  if (cVar1 != '\0') {
    DBConn::Fetch(local_420);
  }
  local_4 = local_4 & 0xffffff00;
  DBConn::DBConn::_DBConn(local_420);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

