// CTreeNodeData * CCommunity::GetKeyword(int nType, int nBoardType) @ 0x427d80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CTreeNodeData * CCommunity::GetKeyword(int nType, int nBoardType) */

void __thiscall CCommunity::GetKeyword(void *this,void *param_2,int param_3)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  undefined4 extraout_EAX;
  int iVar5;
  int *extraout_EAX_00;
  int iVar6;
  int iVar7;
  undefined1 auStack_86c [4];
  void *local_868;
  int *local_864;
  void *local_860;
  int local_85c;
  LPCRITICAL_SECTION local_858;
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
  char local_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0ce2;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_86c;
  ExceptionList = &local_c;
  local_858 = this;
  if ((DAT_00572934 & 1) == 0) {
    DAT_00572934 = DAT_00572934 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00572930 = extraout_EAX;
  }
  local_85c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(local_85c + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar7) * 4) =
       L"CTreeNodeData * CCommunity::GetKeyword(int nType, int nBoardType)";
  local_4 = 1;
  local_860 = param_2;
  RequestPetiGetCharList(&local_868,&local_860);
  do {
    pvVar2 = local_868;
    piVar1 = *(int **)((int)this + 0x28);
    if ((local_868 == (void *)0x0) || (local_868 != (void *)((int)this + 0x24))) {
      FUN_004d7275(0,0,0,0,0);
    }
    piVar3 = local_864;
    if (local_864 == piVar1) {
LAB_00427f0c:
      EnterCriticalSection(local_858);
      DBConn::DBConn(local_848,(0 < param_3) + 1);
      iVar6 = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      local_860 = (void *)0xffffffff;
      iVar7 = 0;
      local_410[0] = '\0';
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
      DBConn::BindNullable(local_848,&local_438,0x28,&local_860);
      if (param_3 < 1) {
        cVar4 = FUN_0042aff0(local_848,PTR_PTR_0056b060,param_2);
      }
      else {
        cVar4 = FUN_0042aff0(local_848,PTR_PTR_0056b27c,param_2,param_3);
      }
      if (cVar4 == '\0') goto LAB_004280a1;
      cVar4 = FUN_0042a140();
      if (cVar4 != '\0') goto LAB_00428011;
      goto LAB_004280a1;
    }
    if (pvVar2 == (void *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (piVar3 == *(int **)((int)pvVar2 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if ((void *)piVar3[3] != param_2) goto LAB_00427f0c;
    if (piVar3 == *(int **)((int)pvVar2 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (*(int *)piVar3[4] == param_3) break;
    FUN_004632b0();
  } while( true );
  if (piVar3 == *(int **)((int)pvVar2 + 4)) {
    FUN_004d7275(0,0,0,0,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_85c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_85c + 8) * 4) + -1;
  goto LAB_0042812f;
  while( true ) {
    iVar7 = iVar7 + 1;
    iVar5 = Assemble(local_410 + iVar6,0x400 - iVar6,&DAT_005090d4,&local_438);
    if (0 < iVar5) {
      iVar6 = iVar6 + iVar5;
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
    cVar4 = FUN_0042a140();
    if (cVar4 == '\0') break;
LAB_00428011:
    if (9 < iVar7) break;
  }
LAB_004280a1:
  local_868 = (void *)FUN_004d7434(0x40c);
  local_4._0_1_ = 3;
  if (local_868 == (void *)0x0) {
    local_864 = (int *)0x0;
  }
  else {
    CTreeNodeData::CTreeNodeData(local_868,iVar7,iVar6,local_410);
    local_864 = extraout_EAX_00;
  }
  local_4._0_1_ = 2;
  *local_864 = param_3;
  local_868 = param_2;
  FUN_00427960(auStack_854,&local_868);
  LeaveCriticalSection(local_858);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_85c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_85c + 8) * 4) + -1;
LAB_0042812f:
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

