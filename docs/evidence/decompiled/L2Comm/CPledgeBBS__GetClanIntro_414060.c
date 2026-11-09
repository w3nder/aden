// bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit) @ 0x414060 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket) (exit) */

void __thiscall
CPledgeBBS::GetClanIntro
          (void *this,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          CSocket *param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_2c0c;
  undefined4 local_2c08;
  int local_2c04;
  undefined4 uStack_2c00;
  undefined4 uStack_2bfc;
  undefined4 uStack_2bf8;
  undefined4 uStack_2bf4;
  undefined4 uStack_2bf0;
  undefined4 uStack_2bec;
  undefined4 uStack_2be8;
  undefined4 uStack_2be4;
  undefined4 uStack_2be0;
  undefined4 uStack_2bdc;
  undefined4 uStack_2bd8;
  undefined4 uStack_2bd4;
  undefined4 uStack_2bd0;
  undefined4 local_2bcc;
  int local_2bc8;
  int local_2bc4;
  int local_2bc0;
  undefined4 local_2bbc;
  int local_2bb8;
  undefined4 local_2bb4;
  CSocket *local_2bb0;
  undefined4 local_2bac [2];
  undefined1 local_2ba4 [1040];
  undefined2 uStack_2794;
  undefined4 uStack_2792;
  undefined4 uStack_278e;
  undefined4 uStack_278a;
  undefined4 uStack_2786;
  undefined4 uStack_2782;
  undefined4 uStack_277e;
  undefined4 uStack_277a;
  undefined4 uStack_2776;
  undefined4 uStack_2772;
  undefined4 uStack_276e;
  undefined2 uStack_2768;
  undefined1 auStack_2766 [102];
  undefined2 uStack_2700;
  undefined1 auStack_26fe [102];
  undefined2 local_2698;
  undefined1 local_2696 [126];
  undefined2 local_2618;
  undefined1 local_2616 [126];
  undefined2 local_2598;
  undefined1 local_2596 [126];
  undefined2 uStack_2518;
  undefined1 auStack_2516 [258];
  undefined2 local_2414;
  undefined1 local_2412 [1026];
  undefined1 local_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431bd6;
  pvStack_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_2c0c;
  local_2bb0 = param_6;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket)"
               ,
               L"bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) (exit)"
               ,&PTR_DAT_0043b2c8,0xdf);
  local_4 = 0;
  DBConn::DBConn(local_2ba4,2);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_2c0c = 0xffffffff;
  local_2010[0] = 0;
  _memset(local_2010 + 1,0,0x1fff);
  iVar3 = 0;
  local_2bc0 = 0;
  local_2bc4 = 0;
  local_2c08 = 0;
  local_2bbc = 0;
  local_2bcc = 0;
  local_2bc8 = 0;
  local_2bac[0] = 0;
  local_2bb8 = 0;
  local_2bb4 = 0;
  local_2618 = 0;
  _memset(local_2616,0,0x7e);
  local_2698 = 0;
  _memset(local_2696,0,0x7e);
  local_2598 = 0;
  _memset(local_2596,0,0x7e);
  Disassemble(param_5,"dddSdSdSdd",&local_2c08,&local_2bbc,&local_2bcc,0x80,&local_2618,&local_2bc8,
              0x80,&local_2698,local_2bac,0x80,&local_2598,&local_2bb8,&local_2bb4);
  local_2c04 = 0;
  local_2414 = 0;
  _memset(local_2412,0,0x400);
  DBConn::BindNullable(local_2ba4,&local_2c04,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&local_2414,0x402,&local_2c0c);
  cVar1 = DBConn::Execute(PTR_u_EXEC_lin_GetIntro__d___d_0044d0e8,local_2ba4,
                          PTR_u_EXEC_lin_GetIntro__d___d_0044d0e8,local_2c08,local_2bcc);
  if (cVar1 != '\0') {
    DBConn::Fetch(local_2ba4);
  }
  DBConn::Bind(local_2ba4);
  if ((local_2c04 == 0) && (1 < local_2bb8)) {
    MakeClanBBS(this,local_2c08,local_2bcc,&local_2618,&local_2698,0,local_2bb0);
    DBConn::BindNullable(local_2ba4,&local_2c04,&local_2c0c);
    DBConn::BindNullable(local_2ba4,&local_2414,0x402,&local_2c0c);
    cVar1 = DBConn::Execute(local_2c08,local_2ba4,PTR_u_EXEC_lin_GetIntro__d___d_0044d0e8,local_2c08
                            ,local_2bcc);
    if (cVar1 != '\0') {
      DBConn::Fetch(local_2ba4);
    }
    DBConn::Bind(local_2ba4);
  }
  uStack_2bd4 = 0;
  uStack_2bdc = 0;
  uStack_2be4 = 0;
  uStack_2bec = 0;
  uStack_2bf4 = 0;
  uStack_2bfc = 0;
  uStack_2bd8 = 0;
  uStack_2c00 = 0;
  uStack_2bd0 = 0;
  uStack_2bf0 = 0;
  uStack_2be0 = 0;
  uStack_2bf8 = 0;
  uStack_2be8 = 0;
  uStack_2768 = 0;
  _memset(auStack_2766,0,100);
  uStack_2700 = 0;
  _memset(auStack_26fe,0,100);
  uStack_2518 = 0;
  _memset(auStack_2516,0,0x100);
  uStack_2794 = 0;
  uStack_2792 = 0;
  uStack_278e = 0;
  uStack_278a = 0;
  uStack_2786 = 0;
  uStack_2782 = 0;
  uStack_277e = 0;
  uStack_277a = 0;
  uStack_2776 = 0;
  uStack_2772 = 0;
  uStack_276e = 0;
  DBConn::BindNullable(local_2ba4,&uStack_2bd4,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bdc,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2be4,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bec,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bf4,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bfc,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2768,0x66,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bd8,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2700,0x66,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2c00,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2518,0x102,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bd0,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bf0,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2be0,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bf8,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2be8,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2794,0x2a,&local_2c0c);
  cVar1 = DBConn::Execute(local_2ba4,local_2ba4,PTR_u_EXEC_lin_GetArticleList__d___d____0044d0f0,
                          local_2c04,1,1,2,local_2c08,local_2bbc,0,param_2 == local_2bc8);
  if (cVar1 != '\0') {
    cVar1 = DBConn::Fetch(local_2ba4);
    while (cVar1 != '\0') {
      iVar2 = Assemble(local_2010 + iVar3,0x2000 - iVar3,"ddddddSdSdSdddddS",uStack_2bd4,uStack_2bdc
                       ,uStack_2be4,uStack_2bec,uStack_2bf4,uStack_2bfc,&uStack_2768,uStack_2bd8,
                       &uStack_2700,uStack_2c00,&uStack_2518,uStack_2bd0,uStack_2bf0,uStack_2be0,
                       uStack_2bf8,uStack_2be8,&uStack_2794);
      if (0 < iVar2) {
        iVar3 = iVar3 + iVar2;
        local_2bc0 = local_2bc0 + 1;
      }
      cVar1 = DBConn::Fetch(local_2ba4);
    }
  }
  DBConn::Bind(local_2ba4);
  uStack_2bd4 = 0;
  uStack_2bdc = 0;
  uStack_2be4 = 0;
  uStack_2bec = 0;
  uStack_2bf4 = 0;
  uStack_2bfc = 0;
  uStack_2bd8 = 0;
  uStack_2c00 = 0;
  uStack_2bd0 = 0;
  uStack_2bf0 = 0;
  uStack_2be0 = 0;
  uStack_2bf8 = 0;
  uStack_2be8 = 0;
  _memset(&uStack_2768,0,0x66);
  _memset(&uStack_2700,0,0x66);
  _memset(&uStack_2518,0,0x102);
  _memset(&uStack_2794,0,0x2a);
  DBConn::BindNullable(local_2ba4,&uStack_2bd4,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bdc,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2be4,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bec,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bf4,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bfc,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2768,0x66,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bd8,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2700,0x66,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2c00,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2518,0x102,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bd0,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bf0,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2be0,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2bf8,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2be8,&local_2c0c);
  DBConn::BindNullable(local_2ba4,&uStack_2794,0x2a,&local_2c0c);
  cVar1 = DBConn::Execute(local_2ba4,local_2ba4,PTR_u_EXEC_lin_GetArticleList__d___d____0044d0f0,
                          local_2c04,2,1,2,local_2c08,local_2bbc,0,param_2 == local_2bc8);
  if (cVar1 != '\0') {
    cVar1 = DBConn::Fetch(local_2ba4);
    while (cVar1 != '\0') {
      iVar2 = Assemble(local_2010 + iVar3,0x2000 - iVar3,"ddddddSdSdSdddddS",uStack_2bd4,uStack_2bdc
                       ,uStack_2be4,uStack_2bec,uStack_2bf4,uStack_2bfc,&uStack_2768,uStack_2bd8,
                       &uStack_2700,uStack_2c00,&uStack_2518,uStack_2bd0,uStack_2bf0,uStack_2be0,
                       uStack_2bf8,uStack_2be8,&uStack_2794);
      if (0 < iVar2) {
        iVar3 = iVar3 + iVar2;
        local_2bc4 = local_2bc4 + 1;
      }
      cVar1 = DBConn::Fetch(local_2ba4);
    }
  }
  CSocket::Send(local_2bb0,local_2bb0,"cdddddSdSdSdddSddb",0x16,param_2,param_3,param_4,local_2c08,
                local_2bcc,&local_2618,local_2bc8,&local_2698,local_2bac[0],&local_2598,local_2bb8,
                local_2bb4,local_2c04,&local_2414,local_2bc0,local_2bc4,iVar3,local_2010);
  local_4 = local_4 & 0xffffff00;
  DBConn::DBConn::_DBConn(local_2ba4);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  FUN_0041f710();
  return;
}

