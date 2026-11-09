// bool CPledgeBBS::GetClanList( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit) @ 0x413d30 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* bool CPledgeBBS::GetClanList( int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket) (exit) */

void __thiscall
CPledgeBBS::GetClanList
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,CSocket *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_2644;
  undefined4 local_2640;
  undefined4 local_263c;
  undefined4 local_2638;
  undefined4 local_2634;
  undefined4 local_2630;
  undefined4 local_262c;
  CSocket *local_2628;
  undefined1 local_2620 [1040];
  undefined2 local_2210;
  undefined1 local_220e [126];
  undefined2 local_2190;
  undefined1 local_218e [126];
  undefined2 local_2110;
  undefined1 local_210e [254];
  undefined1 local_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431bb6;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_2644;
  local_2628 = param_6;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CPledgeBBS::GetClanList( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket)"
               ,
               L"bool CPledgeBBS::GetClanList( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit)"
               ,&PTR_DAT_0043b2c8,0xa2);
  local_4 = 0;
  local_2638 = 0;
  local_2644 = 0;
  local_263c = 0;
  local_2110 = 0;
  _memset(local_210e,0,0xfe);
  Disassemble(param_5,&DAT_0043bafc,&local_2638,&local_2644,&local_263c,0x100,&local_2110);
  if (local_2644 < 1) {
    local_2644 = 1;
  }
  DBConn::DBConn(local_2620,2);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_2010[0] = 0;
  _memset(local_2010 + 1,0,0x1fff);
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = 0;
  local_2640 = 0xffffffff;
  local_2630 = 0;
  local_262c = 0;
  local_2210 = 0;
  _memset(local_220e,0,0x7e);
  local_2190 = 0;
  _memset(local_218e,0,0x7e);
  local_2634 = 0;
  DBConn::BindNullable(local_2620,&local_2630,&local_2640);
  DBConn::BindNullable(local_2620,&local_262c,&local_2640);
  DBConn::BindNullable(local_2620,&local_2210,0x80,&local_2640);
  DBConn::BindNullable(local_2620,&local_2190,0x80,&local_2640);
  DBConn::BindNullable(local_2620,&local_2634,&local_2640);
  cVar1 = DBConn::Execute(local_2638,local_2620,PTR_u_EXEC_lin_GetPledgeList__d___d__N_0044d124,
                          local_2638,local_263c,&local_2110,local_2644);
  if (cVar1 != '\0') {
    cVar1 = DBConn::Fetch(local_2620);
    while (cVar1 != '\0') {
      if (((local_2644 * 10 + -10 <= iVar5) && (iVar5 < local_2644 * 10)) &&
         (iVar2 = Assemble(local_2010 + iVar4,0x2000 - iVar4,&DAT_0043baf4,local_2630,local_262c,
                           &local_2210,&local_2190), 0 < iVar2)) {
        iVar4 = iVar4 + iVar2;
        iVar3 = iVar3 + 1;
      }
      iVar5 = iVar5 + 1;
      _memset(&local_2210,0,0x80);
      _memset(&local_2190,0,0x80);
      cVar1 = DBConn::Fetch(local_2620);
    }
  }
  CSocket::Send(local_2628,local_2628,"cdddddddSddb",0x16,param_2,param_3,param_4,local_2638,
                local_2644,local_2634,local_263c,&local_2110,iVar3,iVar4,iVar4,local_2010);
  local_4 = local_4 & 0xffffff00;
  DBConn::DBConn::_DBConn(local_2620);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

