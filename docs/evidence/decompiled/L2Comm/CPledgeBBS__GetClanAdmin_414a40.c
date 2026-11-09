// bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit) @ 0x414a40 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket) (exit) */

void __thiscall
CPledgeBBS::GetClanAdmin
          (undefined4 param_1,undefined4 param_2,CSocket *param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_25a8;
  undefined4 local_25a4;
  undefined4 local_25a0;
  undefined4 local_259c;
  undefined4 uStack_2598;
  undefined4 uStack_2594;
  undefined4 uStack_2590;
  undefined4 auStack_258c [2];
  undefined1 local_2584 [1040];
  undefined2 uStack_2174;
  undefined1 auStack_2172 [50];
  undefined2 local_2140;
  undefined1 local_213e [50];
  undefined2 local_210c;
  undefined1 local_210a [50];
  undefined2 uStack_20d8;
  undefined1 auStack_20d6 [198];
  undefined2 local_2010;
  undefined1 local_200e [1022];
  undefined1 auStack_1c10 [7168];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431bf6;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_25a8;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket)"
               ,
               L"bool CPledgeBBS::GetClanAdmin( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit)"
               ,&PTR_DAT_0043b2c8,0x16c);
  local_4 = 0;
  local_259c = 0;
  local_25a4 = 0;
  local_210c = 0;
  _memset(local_210a,0,0x30);
  local_2140 = 0;
  _memset(local_213e,0,0x30);
  Disassemble(param_5,&DAT_0043baf4,&local_259c,&local_25a4,0x32,&local_210c,0x32,&local_2140);
  DBConn::DBConn(local_2584,2);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_25a0 = 0;
  local_2010 = 0;
  _memset(local_200e,0,0x3fe);
  local_25a8 = 0xffffffff;
  DBConn::BindNullable(local_2584,&local_25a0,&local_25a8);
  DBConn::BindNullable(local_2584,&local_2010,0x400,&local_25a8);
  cVar1 = DBConn::Execute(PTR_u_EXEC_lin_GetIntro__d___d_0044d0e8,local_2584,
                          PTR_u_EXEC_lin_GetIntro__d___d_0044d0e8,local_259c,local_25a4);
  if (cVar1 != '\0') {
    DBConn::Fetch(local_2584);
  }
  DBConn::Bind(local_2584);
  auStack_1c10[0] = 0;
  _memset(auStack_1c10 + 1,0,0x1bff);
  iVar3 = 0;
  iVar4 = 0;
  auStack_258c[0] = 0;
  uStack_2598 = 0;
  uStack_2590 = 0;
  uStack_2594 = 0;
  uStack_2174 = 0;
  _memset(auStack_2172,0,0x30);
  uStack_20d8 = 0;
  _memset(auStack_20d6,0,0xc6);
  DBConn::BindNullable(local_2584,&uStack_2598,&local_25a8);
  DBConn::BindNullable(local_2584,&local_25a0,&local_25a8);
  DBConn::BindNullable(local_2584,auStack_258c,&local_25a8);
  DBConn::BindNullable(local_2584,&uStack_2174,0x32,&local_25a8);
  DBConn::BindNullable(local_2584,&uStack_20d8,200,&local_25a8);
  DBConn::BindNullable(local_2584,&uStack_2590,&local_25a8);
  DBConn::BindNullable(local_2584,&uStack_2594,&local_25a8);
  cVar1 = DBConn::Execute(PTR_u_EXEC_lin_GetClanBoardList__d___d_0044d12c,local_2584,
                          PTR_u_EXEC_lin_GetClanBoardList__d___d_0044d12c,local_259c,local_25a4);
  if (cVar1 != '\0') {
    cVar1 = DBConn::Fetch(local_2584);
    while (cVar1 != '\0') {
      iVar2 = Assemble(auStack_1c10 + iVar3,0x1c00 - iVar3,"dddSSdd",uStack_2598,local_25a0,
                       auStack_258c[0],&uStack_2174,&uStack_20d8,uStack_2590,uStack_2594);
      if (iVar2 != 0) {
        iVar3 = iVar3 + iVar2;
      }
      iVar4 = iVar4 + 1;
      _memset(&uStack_2174,0,0x32);
      _memset(&uStack_20d8,0,200);
      cVar1 = DBConn::Fetch(local_2584);
    }
  }
  CSocket::Send(param_3,param_6,"cdddddSddb",0x16,param_2,param_3,param_4,local_25a0,local_25a4,
                &local_2010,iVar4,iVar3,iVar3,auStack_1c10);
  local_4 = local_4 & 0xffffff00;
  DBConn::DBConn::_DBConn(local_2584);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

