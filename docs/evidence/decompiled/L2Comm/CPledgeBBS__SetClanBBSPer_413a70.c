// bool CPledgeBBS::SetClanBBSPer ( int world_id, int pledge_id, int bid, int board_type, int per_type, int permission , int nCharDBID, int nServerId, int nOption, CSocket* pSocket) (exit) @ 0x413a70 (L2Comm.exe)

/* bool CPledgeBBS::SetClanBBSPer ( int world_id, int pledge_id, int bid, int board_type, int
   per_type, int permission , int nCharDBID, int nServerId, int nOption, CSocket* pSocket) (exit) */

void __thiscall
CPledgeBBS::SetClanBBSPer
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,CSocket *param_10,undefined4 param_11)

{
  undefined1 local_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431b76;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)local_424;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CPledgeBBS::SetClanBBSPer ( int world_id, int pledge_id, int bid, int board_type, int per_type, int permission , int nCharDBID, int nServerId, int nOption, CSocket* pSocket)"
               ,
               L"bool CPledgeBBS::SetClanBBSPer ( int world_id, int pledge_id, int bid, int board_type, int per_type, int permission , int nCharDBID, int nServerId, int nOption, CSocket* pSocket) (exit)"
               ,&PTR_DAT_0043b2c8,0x2b);
  local_4 = 0;
  DBConn::DBConn(local_420,2);
  local_4._0_1_ = 1;
  DBConn::Execute(PTR_u_EXEC_lin_SetBoardPer__d___d___d__0044d130,local_420,
                  PTR_u_EXEC_lin_SetBoardPer__d___d___d__0044d130,param_4,param_5,param_6,param_7);
  CSocket::Send(param_10,param_11,"cdddd",0x16,param_8,param_9,param_10,param_2);
  local_4 = (uint)local_4._1_3_ << 8;
  DBConn::DBConn::_DBConn(local_420);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

