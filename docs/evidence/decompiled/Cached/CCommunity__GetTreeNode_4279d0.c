// CTreeNodeData * CCommunity::GetTreeNode(int nBoardId, int nBoardType) @ 0x4279d0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CTreeNodeData * CCommunity::GetTreeNode(int nBoardId, int nBoardType) */

void __thiscall CCommunity::GetTreeNode(void *this,void *param_2,int param_3)

{
  void *pvVar1;
  int *piVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  int *extraout_EAX_00;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_2118 [4];
  undefined4 local_2114;
  void *local_2110;
  void *local_210c;
  int *local_2108;
  void *local_2104;
  int local_2100;
  undefined4 local_20fc;
  undefined4 local_20f8;
  void *local_20f4;
  int *local_20f0;
  undefined1 local_20e8 [1040];
  undefined1 local_1cd8 [100];
  undefined1 local_1c74 [100];
  char local_1c10 [7168];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0ca2;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2118;
  ExceptionList = &local_c;
  if ((DAT_0057292c & 1) == 0) {
    DAT_0057292c = DAT_0057292c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00572928 = extraout_EAX;
  }
  local_2100 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(local_2100 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar7) * 4) =
       L"CTreeNodeData * CCommunity::GetTreeNode(int nBoardId, int nBoardType)";
  local_4 = 1;
  local_2110 = param_2;
  local_2104 = (void *)((int)this + 0x18);
  RequestPetiGetCharList(&local_210c,&local_2110);
  pvVar5 = (void *)((int)this + 0x18);
  do {
    pvVar1 = local_210c;
    local_20f0 = *(int **)((int)pvVar5 + 4);
    if ((local_210c == (void *)0x0) || (local_210c != pvVar5)) {
      FUN_004d7275(0,0,0,0,0);
    }
    piVar2 = local_2108;
    if (local_2108 == local_20f0) {
LAB_00427b63:
      iVar6 = 0;
      local_20f4 = param_2;
      iVar7 = 0;
      local_1c10[0] = '\0';
      _memset(local_1c10 + 1,0,0x1bff);
      DBConn::DBConn(local_20e8,(0 < param_3) + 1);
      local_4 = CONCAT31(local_4._1_3_,2);
      local_2114 = 0xffffffff;
      break;
    }
    if (pvVar1 == (void *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (piVar2 == *(int **)((int)pvVar1 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if ((void *)piVar2[3] != param_2) goto LAB_00427b63;
    if (piVar2 == *(int **)((int)pvVar1 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (*(int *)piVar2[4] == param_3) goto LAB_00427b32;
    FUN_004632b0();
    pvVar5 = local_2104;
  } while( true );
LAB_00427bb0:
  DBConn::BindNullable(local_20e8,&local_2110,&local_2114);
  DBConn::BindNullable(local_20e8,&local_20fc,&local_2114);
  DBConn::BindNullable(local_20e8,local_1cd8,100,&local_2114);
  DBConn::BindNullable(local_20e8,local_1c74,100,&local_2114);
  DBConn::BindNullable(local_20e8,&local_20f8,&local_2114);
  DBConn::BindNullable(local_20e8,&local_210c,&local_2114);
  if (param_3 < 1) {
    cVar3 = FUN_0042aff0(local_20e8,PTR_PTR_0056b044,param_2);
  }
  else {
    cVar3 = FUN_0042aff0(local_20e8,PTR_PTR_0056b280,param_2,param_3);
  }
  if (cVar3 == '\0') goto LAB_00427cc8;
  cVar3 = FUN_0042a140();
  if ((cVar3 == '\0') || (9 < iVar7)) goto LAB_00427cc8;
  iVar7 = iVar7 + 1;
  iVar4 = Assemble(local_1c10 + iVar6,0x1c00 - iVar6,"ddSdd",local_2110,local_20fc,local_1cd8,
                   local_20f8,param_3);
  param_2 = local_2110;
  if (0 < iVar4) {
    iVar6 = iVar6 + iVar4;
  }
  if (local_2110 == (void *)0x0) goto LAB_00427cc8;
  FUN_0042aa20();
  goto LAB_00427bb0;
LAB_00427cc8:
  local_4._0_1_ = 1;
  FUN_00428e00();
  local_210c = (void *)FUN_004d7434(0x40c);
  local_4._0_1_ = 3;
  if (local_210c == (void *)0x0) {
    local_2108 = (int *)0x0;
  }
  else {
    CTreeNodeData::CTreeNodeData(local_210c,iVar7,iVar6,local_1c10);
    local_2108 = extraout_EAX_00;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  *local_2108 = param_3;
  local_210c = local_20f4;
  FUN_00427960(&local_20f4,&local_210c);
  *(int *)(&DAT_008ea678 + *(int *)(local_2100 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2100 + 8) * 4) + -1;
  goto LAB_00427d4a;
LAB_00427b32:
  if (piVar2 == *(int **)((int)pvVar1 + 4)) {
    FUN_004d7275(0,0,0,0,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_2100 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2100 + 8) * 4) + -1;
LAB_00427d4a:
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

