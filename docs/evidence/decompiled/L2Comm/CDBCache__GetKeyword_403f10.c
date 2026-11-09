// CCacheData * CDBCache::GetKeyword( int nWorldId, int nBoardId, int nBoardType) (exit) @ 0x403f10 (L2Comm.exe)

/* CCacheData * CDBCache::GetKeyword( int nWorldId, int nBoardId, int nBoardType) (exit) */

void __thiscall CDBCache::GetKeyword(CDBCache *this,uint param_2,CDBCache *param_3,int param_4)

{
  int iVar1;
  CDBCache *pCVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  CDBCache *pCVar6;
  int iVar7;
  int iVar8;
  CDBCache *local_86c;
  int local_868;
  CDBCache *local_864;
  CDBCache *local_860;
  undefined4 local_858;
  undefined1 auStack_854 [12];
  undefined1 local_848 [1040];
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined1 local_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431034;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_86c;
  ExceptionList = &local_c;
  local_860 = this;
  FUN_004068c0(L"CCacheData * CDBCache::GetKeyword( int nWorldId, int nBoardId, int nBoardType)",
               L"CCacheData * CDBCache::GetKeyword( int nWorldId, int nBoardId, int nBoardType) (exit)"
               ,L".\\dbcache.cpp",0x232);
  uVar5 = param_2 & 0x8000000f;
  local_4 = 0;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
  }
  WriteLock(this,uVar5);
  local_864 = this + uVar5 * 0xc + 0x3d0;
  FUN_00402e60(&local_86c,&param_3);
  pCVar6 = this + uVar5 * 0xc + 0x3d0;
  do {
    pCVar2 = local_86c;
    iVar7 = *(int *)(pCVar6 + 4);
    if ((local_86c == (CDBCache *)0x0) || (local_86c != pCVar6)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    iVar8 = local_868;
    if (local_868 == iVar7) {
LAB_00404075:
      iVar1 = param_4;
      DBConn::DBConn(local_848,(0 < param_4) + '\x01');
      iVar7 = 0;
      local_4 = CONCAT31(local_4._1_3_,1);
      local_858 = 0xffffffff;
      iVar8 = 0;
      local_410[0] = 0;
      _memset(local_410 + 1,0,0x3ff);
      local_438 = 0;
      local_434 = 0;
      local_430 = 0;
      local_42c = 0;
      local_428 = 0;
      local_424 = 0;
      local_420 = 0;
      local_41c = 0;
      local_418 = 0;
      local_414 = 0;
      DBConn::BindNullable(local_848,&local_438,0x28,&local_858);
      if (iVar1 < 1) {
        cVar3 = DBConn::Execute(param_3,local_848,PTR_u_EXEC_lin2comm_dbo_lin_GetKeyword_0044d0d0,
                                param_3);
      }
      else {
        cVar3 = DBConn::Execute(param_3,local_848,PTR_u_EXEC_lin_GetKeyword__d___d_0044d11c,param_3,
                                iVar1);
      }
      if (cVar3 != '\0') {
        cVar3 = DBConn::Fetch(local_848);
        while ((cVar3 != '\0' && (iVar8 < 10))) {
          iVar8 = iVar8 + 1;
          iVar4 = Assemble(local_410 + iVar7,0x400 - iVar7,&DAT_00434848,&local_438);
          if (0 < iVar4) {
            iVar7 = iVar7 + iVar4;
          }
          local_438 = 0;
          local_434 = 0;
          local_430 = 0;
          local_42c = 0;
          local_428 = 0;
          local_424 = 0;
          local_420 = 0;
          local_41c = 0;
          local_418 = 0;
          local_414 = 0;
          cVar3 = DBConn::Fetch(local_848);
        }
      }
      local_86c = (CDBCache *)FUN_0041e62a(0x2020);
      local_4._0_1_ = 2;
      if (local_86c == (CDBCache *)0x0) {
        local_868 = 0;
      }
      else {
        local_868 = CCacheData::CCacheData(local_86c,iVar8,iVar7,local_410);
      }
      pCVar6 = param_3;
      local_4._0_1_ = 1;
      *(int *)(local_868 + 0x201c) = iVar1;
      local_86c = param_3;
      FUN_004033e0(auStack_854,&local_86c);
      WriteUnlock(local_860,uVar5);
      CLog::Add(param_2,&DAT_01100938,3,&PTR_DAT_004347c8,param_2,pCVar6,iVar1);
      local_4 = (uint)local_4._1_3_ << 8;
      DBConn::DBConn::_DBConn(local_848);
      goto LAB_0040429d;
    }
    if (pCVar2 == (CDBCache *)0x0) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (iVar8 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (*(CDBCache **)(iVar8 + 0xc) != param_3) goto LAB_00404075;
    if (iVar8 == *(int *)(pCVar2 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (*(int *)(*(int *)(iVar8 + 0x10) + 0x201c) == param_4) {
      WriteUnlock(local_860,uVar5);
      if (iVar8 == *(int *)(pCVar2 + 4)) {
        FUN_0041f9f9(0,0,0,0,0);
      }
LAB_0040429d:
      local_4 = 0xffffffff;
      FUN_004069b0();
      ExceptionList = local_c;
      FUN_0041f710();
      return;
    }
    CommVersionPacket();
    pCVar6 = local_864;
  } while( true );
}

