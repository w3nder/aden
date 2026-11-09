// CCacheData * CDBCache::GetBoardList( int nParentNodeId, int nWorldId, int nLocation, int nPledge) (exit) @ 0x403550 (L2Comm.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* CCacheData * CDBCache::GetBoardList( int nParentNodeId, int nWorldId, int nLocation, int nPledge)
   (exit) */

void __thiscall
CDBCache::GetBoardList
          (CDBCache *this,int param_2,CDBCache *param_3,undefined4 param_4,undefined4 param_5)

{
  CDBCache *pCVar1;
  CDBCache *pCVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  CDBCache *pCVar7;
  int iVar8;
  int iVar9;
  undefined4 local_25a0;
  int local_259c;
  CDBCache *local_2598;
  int local_2594;
  undefined4 local_2590;
  uint local_258c;
  undefined4 local_2588;
  CDBCache *local_2584;
  undefined4 local_2580 [2];
  undefined4 local_2578;
  undefined4 local_2574;
  undefined4 local_2570;
  undefined4 local_256c;
  CDBCache *local_2568;
  undefined4 local_2564;
  undefined4 local_2560;
  undefined4 local_255c;
  undefined1 auStack_2558 [12];
  undefined1 local_254c [1040];
  undefined1 local_213c [100];
  undefined1 local_20d8 [100];
  undefined1 local_2074 [100];
  undefined1 auStack_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00430fd4;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_25a0;
  ExceptionList = &local_c;
  local_2584 = this;
  FUN_004068c0(L"CCacheData * CDBCache::GetBoardList( int nParentNodeId, int nWorldId, int nLocation, int nPledge)"
               ,
               L"CCacheData * CDBCache::GetBoardList( int nParentNodeId, int nWorldId, int nLocation, int nPledge) (exit)"
               ,L".\\dbcache.cpp",0x9d);
  pCVar1 = param_3;
  uVar6 = (uint)param_3 & 0x8000000f;
  local_4 = 0;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffff0) + 1;
  }
  local_258c = uVar6;
  WriteLock(this,uVar6);
  local_259c = 0;
  local_2568 = this + uVar6 * 0xc + 0x14;
  FUN_00402e60(&local_2598,&param_3);
  pCVar7 = this + uVar6 * 0xc + 0x14;
  while( true ) {
    pCVar2 = local_2598;
    iVar9 = *(int *)(pCVar7 + 4);
    if ((local_2598 == (CDBCache *)0x0) || (local_2598 != pCVar7)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    iVar8 = local_2594;
    if (local_2594 == iVar9) goto LAB_0040375f;
    if (pCVar2 == (CDBCache *)0x0) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (iVar8 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (*(CDBCache **)(iVar8 + 0xc) != pCVar1) goto LAB_0040375f;
    if (iVar8 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (*(int *)(*(int *)(iVar8 + 0x10) + 0x200c) == param_2) break;
    CommVersionPacket();
    pCVar7 = local_2568;
  }
  if (iVar8 == *(int *)(pCVar2 + 4)) {
    FUN_0041f9f9(0,0,0,0,0);
  }
  DVar4 = GetTickCount();
  uVar6 = DVar4 - *(int *)(*(int *)(iVar8 + 0x10) + 0x2018);
  if (uVar6 < 120000) {
    WriteUnlock(local_2584,local_258c);
    CLog::Add();
    if (iVar8 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  else {
    CLog::Add(param_4,&DAT_01100938,3,
              L"GetBoardList cache expired. parent[%d], world[%d], location[%d], dDiff[%d]",param_2,
              pCVar1,param_4,uVar6);
    if (iVar8 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    local_259c = *(int *)(iVar8 + 0x10);
LAB_0040375f:
    iVar9 = 0;
    iVar8 = 0;
    DBConn::DBConn(local_254c,1);
    local_4 = CONCAT31(local_4._1_3_,1);
    local_25a0 = 0xffffffff;
    DBConn::BindNullable(local_254c,&local_255c,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2574,&local_25a0);
    DBConn::BindNullable(local_254c,local_213c,100,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2588,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2560,&local_25a0);
    DBConn::BindNullable(local_254c,local_2580,&local_25a0);
    DBConn::BindNullable(local_254c,local_2074,100,&local_25a0);
    DBConn::BindNullable(local_254c,local_20d8,100,&local_25a0);
    DBConn::BindNullable(local_254c,&local_256c,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2578,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2564,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2570,&local_25a0);
    DBConn::BindNullable(local_254c,&local_2590,&local_25a0);
    cVar3 = DBConn::Execute(PTR_u_EXEC_lin2comm_dbo_lin_GetBoardLi_0044d078,local_254c,
                            PTR_u_EXEC_lin2comm_dbo_lin_GetBoardLi_0044d078,param_2,pCVar1,param_4,
                            param_5);
    if (cVar3 == '\0') {
      CLog::Add();
    }
    else {
      cVar3 = DBConn::Fetch(local_254c);
      while (cVar3 != '\0') {
        iVar9 = iVar9 + 1;
        iVar5 = Assemble(auStack_2010 + iVar8,0x2000 - iVar8,"ddSdddSSddddd",local_255c,local_2574,
                         local_213c,local_2588,local_2560,local_2580[0],local_2074,local_20d8,
                         local_256c,local_2578,local_2564,local_2570,local_2590);
        if (0 < iVar5) {
          iVar8 = iVar8 + iVar5;
        }
        _memset(local_2074,0,100);
        _memset(local_20d8,0,100);
        _memset(local_213c,0,100);
        local_255c = 0;
        local_2574 = 0;
        local_2588 = 0;
        local_2560 = 0;
        local_2580[0] = 0;
        local_256c = 0;
        local_2578 = 0;
        local_2564 = 0;
        local_2570 = 0;
        local_2590 = 0;
        cVar3 = DBConn::Fetch(local_254c);
      }
    }
    if (local_259c == 0) {
      local_259c = FUN_0041e62a(0x2020);
      local_4._0_1_ = 2;
      if (local_259c == 0) {
        local_2594 = 0;
      }
      else {
        local_2594 = CCacheData::CCacheData(local_259c,iVar9,iVar8,auStack_2010);
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      local_259c = local_2594;
      CCacheData::SetBoardData(local_2594,pCVar1,param_2,param_4,param_5);
      local_2598 = pCVar1;
      FUN_004033e0(auStack_2558,&local_2598);
    }
    else {
      CCacheData::SetBuffer(local_259c,iVar9,iVar8,auStack_2010);
    }
    uVar6 = local_258c;
    GetTickCount();
    CLog::Add();
    WriteUnlock(local_2584,uVar6);
    local_4 = local_4 & 0xffffff00;
    DBConn::DBConn::_DBConn(local_254c);
    local_4 = 0xffffffff;
    FUN_004069b0();
  }
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

