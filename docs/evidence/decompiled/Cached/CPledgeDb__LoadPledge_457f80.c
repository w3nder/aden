// CPledgeSP CPledgeDb::LoadPledge(WCHAR* sPledgeName) @ 0x457f80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeSP CPledgeDb::LoadPledge(WCHAR* sPledgeName) */

void __thiscall CPledgeDb::LoadPledge(CPledgeDb *this,undefined4 *param_2,WCHAR *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  CPledge *extraout_EAX_00;
  CPledge *pPledge;
  undefined1 auStack_4f0 [4];
  undefined4 local_4ec;
  uint local_4e8;
  CPledgeDb *local_4e4;
  undefined4 local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  undefined4 local_490;
  WCHAR *local_48c;
  CPledge *pCStack_488;
  undefined4 *local_484;
  undefined1 local_480 [1040];
  undefined1 local_70 [48];
  undefined1 local_40 [48];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5694;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_4f0;
  local_4e0 = 0;
  local_484 = param_2;
  local_48c = param_3;
  ExceptionList = &pvStack_c;
  local_4e4 = this;
  if ((DAT_0169389c & 1) == 0) {
    DAT_0169389c = DAT_0169389c | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693898 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CPledgeSP CPledgeDb::LoadPledge(WCHAR* sPledgeName)";
  local_4 = 2;
  local_4e8 = 0;
  local_4a8 = 0;
  local_4b0 = 0;
  local_4b8 = 0;
  local_4c0 = 0;
  local_4c8 = 0;
  local_4d0 = 0;
  local_4d8 = 0;
  local_498 = 0;
  local_4ac = 0;
  local_4dc = 0;
  local_4b4 = 0;
  local_494 = 0;
  local_4bc = 0;
  local_49c = 0;
  local_4c4 = 0;
  local_490 = 0;
  local_4cc = 0;
  local_4a4 = 0;
  local_4d4 = 0;
  local_4a0 = 0;
  local_4ec = 0xffffffff;
  FUN_00428a80();
  local_4._0_1_ = 3;
  FUN_0042a720(&local_4e8);
  FUN_0042a4e0(local_40,0x30);
  FUN_0042a720(&local_4a8);
  FUN_0042a4e0(local_70,0x30);
  DBConn::BindNullable(local_480,&local_4b0,&local_4ec);
  DBConn::BindNullable(local_480,&local_4b8,&local_4ec);
  DBConn::BindNullable(local_480,&local_4c0,&local_4ec);
  DBConn::BindNullable(local_480,&local_4c8,&local_4ec);
  DBConn::BindNullable(local_480,&local_4d0,&local_4ec);
  DBConn::BindNullable(local_480,&local_4d8,&local_4ec);
  DBConn::BindNullable(local_480,&local_498,&local_4ec);
  DBConn::BindNullable(local_480,&local_4ac,&local_4ec);
  DBConn::BindNullable(local_480,&local_4dc,&local_4ec);
  DBConn::BindNullable(local_480,&local_4b4,&local_4ec);
  DBConn::BindNullable(local_480,&local_494,&local_4ec);
  DBConn::BindNullable(local_480,&local_4bc,&local_4ec);
  DBConn::BindNullable(local_480,&local_49c,&local_4ec);
  DBConn::BindNullable(local_480,&local_4c4,&local_4ec);
  DBConn::BindNullable(local_480,&local_490,&local_4ec);
  DBConn::BindNullable(local_480,&local_4cc,&local_4ec);
  DBConn::BindNullable(local_480,&local_4a4,&local_4ec);
  DBConn::BindNullable(local_480,&local_4d4,&local_4ec);
  DBConn::BindNullable(local_480,&local_4a0,&local_4ec);
  cVar4 = FUN_0042aff0(local_480,PTR_u_EXEC_lin_LoadPledgeByName_N__s__0056adc8,param_3);
  if (cVar4 == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    cVar4 = FUN_0042a140();
    if (cVar4 == '\0') {
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      pCStack_488 = (CPledge *)FUN_00456fc0(0x148);
      local_4._0_1_ = 4;
      if (pCStack_488 == (CPledge *)0x0) {
        pPledge = (CPledge *)0x0;
      }
      else {
        CPledge::CPledge(pCStack_488);
        pPledge = extraout_EAX_00;
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      LoadPledgeMember(local_4e4,pPledge);
      InsertIntoMap(local_4e4,local_4e8,local_48c,pPledge);
      (*(code *)**(undefined4 **)pPledge)(".\\PledgeDb.cpp",0x95,1,0);
      FUN_0041d7f0(param_2,local_4e8);
    }
  }
  local_4e0 = 1;
  local_4 = 2;
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

