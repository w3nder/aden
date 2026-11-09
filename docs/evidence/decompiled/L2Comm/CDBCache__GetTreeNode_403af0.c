// CCacheData * CDBCache::GetTreeNode( int nWorldId, int nBoardId,int nBoardType) (exit) @ 0x403af0 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* CCacheData * CDBCache::GetTreeNode( int nWorldId, int nBoardId,int nBoardType) (exit) */

void __thiscall CDBCache::GetTreeNode(CDBCache *this,uint param_2,CDBCache *param_3,int param_4)

{
  int iVar1;
  CDBCache *pCVar2;
  char cVar3;
  int iVar4;
  CDBCache *pCVar5;
  int iVar6;
  int iVar7;
  undefined4 local_212c;
  undefined4 local_2128;
  CDBCache *local_2124;
  int local_2120;
  CDBCache *local_211c;
  CDBCache *local_2118;
  CDBCache *local_2114 [2];
  uint local_210c;
  undefined4 local_2108;
  undefined4 local_2104;
  undefined4 local_2100;
  CDBCache *local_20fc;
  undefined1 local_20f8 [4];
  undefined1 auStack_20f4 [12];
  undefined1 local_20e8 [1040];
  undefined1 local_1cd8 [100];
  undefined1 local_1c74 [100];
  undefined1 local_1c10 [7168];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431004;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_212c;
  ExceptionList = &local_c;
  local_2118 = this;
  FUN_004068c0(L"CCacheData * CDBCache::GetTreeNode( int nWorldId, int nBoardId,int nBoardType)",
               L"CCacheData * CDBCache::GetTreeNode( int nWorldId, int nBoardId,int nBoardType) (exit)"
               ,L".\\dbcache.cpp",0x1ca);
  param_2 = param_2 & 0x8000000f;
  local_4 = 0;
  if ((int)param_2 < 0) {
    param_2 = (param_2 - 1 | 0xfffffff0) + 1;
  }
  local_210c = param_2;
  WriteLock(this,param_2);
  local_211c = this + param_2 * 0xc + 0x304;
  FUN_00402e60(&local_2124,&param_3);
  iVar1 = param_4;
  pCVar5 = this + param_2 * 0xc + 0x304;
  do {
    pCVar2 = local_2124;
    iVar6 = *(int *)(pCVar5 + 4);
    if ((local_2124 == (CDBCache *)0x0) || (local_2124 != pCVar5)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    iVar7 = local_2120;
    if (local_2120 == iVar6) {
LAB_00403c7f:
      pCVar5 = param_3;
      iVar7 = 0;
      iVar6 = 0;
      local_1c10[0] = 0;
      local_20fc = param_3;
      _memset(local_1c10 + 1,0,0x1bff);
      DBConn::DBConn(local_20e8,(0 < iVar1) + '\x01');
      local_4 = CONCAT31(local_4._1_3_,1);
      local_212c = 0xffffffff;
      break;
    }
    if (pCVar2 == (CDBCache *)0x0) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (iVar7 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (*(CDBCache **)(iVar7 + 0xc) != param_3) goto LAB_00403c7f;
    if (iVar7 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (*(int *)(*(int *)(iVar7 + 0x10) + 0x201c) == iVar1) goto LAB_00403c35;
    CommVersionPacket();
    pCVar5 = local_211c;
  } while( true );
LAB_00403cd3:
  local_2108 = 0;
  local_2128 = 0;
  DBConn::BindNullable(local_20e8,local_2114,&local_212c);
  DBConn::BindNullable(local_20e8,&local_2100,&local_212c);
  DBConn::BindNullable(local_20e8,local_1cd8,100,&local_212c);
  DBConn::BindNullable(local_20e8,local_1c74,100,&local_212c);
  DBConn::BindNullable(local_20e8,&local_2104,&local_212c);
  DBConn::BindNullable(local_20e8,local_20f8,&local_212c);
  if (iVar1 < 1) {
    cVar3 = DBConn::Execute(PTR_u_EXEC_lin2comm_dbo_lin_GetBoardTr_0044d0b4,local_20e8,
                            PTR_u_EXEC_lin2comm_dbo_lin_GetBoardTr_0044d0b4,pCVar5);
  }
  else {
    DBConn::BindNullable(local_20e8,&local_2108,&local_212c);
    DBConn::BindNullable(local_20e8,&local_2128,&local_212c);
    cVar3 = DBConn::Execute();
  }
  if (((cVar3 == '\0') || (cVar3 = DBConn::Fetch(local_20e8), cVar3 == '\0')) || (9 < iVar6))
  goto LAB_00403e33;
  iVar6 = iVar6 + 1;
  iVar4 = Assemble(local_1c10 + iVar7,0x1c00 - iVar7,"ddSddd",local_2114[0],local_2100,local_1cd8,
                   local_2104,iVar1,local_2128);
  if (0 < iVar4) {
    iVar7 = iVar7 + iVar4;
  }
  param_3 = local_2114[0];
  if (local_2114[0] == (CDBCache *)0x0) goto LAB_00403e33;
  DBConn::Bind(local_20e8);
  pCVar5 = param_3;
  goto LAB_00403cd3;
LAB_00403c35:
  WriteUnlock(local_2118,local_210c);
  CLog::Add();
  if (iVar7 == *(int *)(pCVar2 + 4)) {
    FUN_0041f9f9(0,0,0,0,0);
  }
  goto LAB_00403ec9;
LAB_00403e33:
  local_2124 = (CDBCache *)FUN_0041e62a(0x2020);
  local_4._0_1_ = 2;
  if (local_2124 == (CDBCache *)0x0) {
    local_2120 = 0;
  }
  else {
    local_2120 = CCacheData::CCacheData(local_2124,iVar6,iVar7,local_1c10);
  }
  local_4._0_1_ = 1;
  *(int *)(local_2120 + 0x201c) = iVar1;
  local_2124 = local_20fc;
  FUN_004033e0(auStack_20f4,&local_2124);
  WriteUnlock(local_2118,local_210c);
  CLog::Add();
  local_4 = (uint)local_4._1_3_ << 8;
  DBConn::DBConn::_DBConn(local_20e8);
LAB_00403ec9:
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

