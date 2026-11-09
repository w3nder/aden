// CItem* CItem::Load(unsigned int nItemID) @ 0x444190 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CItem::Load(unsigned int nItemID) */

CItem * __thiscall CItem::Load(CItem *this,uint nItemID)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 *extraout_EAX_00;
  CItem *pCVar5;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  undefined4 *puVar6;
  undefined4 in_stack_00000008;
  undefined4 uStack_45c;
  int *local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined1 local_44c [4];
  undefined1 local_448 [4];
  undefined1 local_444 [4];
  undefined1 local_440 [4];
  undefined1 local_43c [4];
  undefined1 local_438 [4];
  undefined1 local_434 [4];
  CItem *local_430;
  undefined1 local_42c [4];
  uint local_428;
  undefined1 local_420 [1032];
  void *pvStack_18;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f363f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_45c;
  puVar6 = (undefined4 *)0x0;
  local_450 = 0;
  local_428 = nItemID;
  ExceptionList = &pvStack_c;
  if ((DAT_008feff8 & 1) == 0) {
    DAT_008feff8 = DAT_008feff8 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feff4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CItem* CItem::Load(unsigned int nItemID)";
  local_4 = 2;
  FUN_0041d7f0(&local_458,in_stack_00000008);
  local_4._0_1_ = 3;
  if (local_458 == (int *)0x0) {
    FUN_00428a80();
    local_4._0_1_ = 4;
    FUN_0042a660(local_440);
    FUN_0042a660(local_448);
    FUN_0042a660(local_42c);
    FUN_0042a720(local_44c);
    FUN_0042a720(local_43c);
    FUN_0042a720(local_438);
    FUN_0042a720(local_444);
    FUN_0042a720(&local_430);
    FUN_0042a720(local_434);
    cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadItemByItemId__d_0056ad68,in_stack_00000008);
    if (cVar4 != '\0') {
      cVar4 = FUN_0042a140();
      if (cVar4 != '\0') {
        local_430 = (CItem *)FUN_00442640(0x58);
        local_10._0_1_ = 5;
        if (local_430 != (CItem *)0x0) {
          CItem(local_430);
          puVar6 = extraout_EAX_00;
        }
        local_10 = CONCAT31(local_10._1_3_,4);
        Insert(in_stack_00000008,puVar6,0,0xffffffff);
        FUN_0044e2a0(puVar6,0x1a);
        (**(code **)*puVar6)(".\\Item.cpp",0xf8,1,0);
      }
    }
    *(int **)nItemID = unaff_EBP;
    *(undefined4 *)(nItemID + 4) = unaff_EBX;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,unaff_EBX);
    }
    uStack_45c = 1;
    local_10 = 3;
    FUN_00428e00();
  }
  else {
    *(undefined4 *)(nItemID + 4) = local_454;
    *(int **)nItemID = local_458;
    (**(code **)(*local_458 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_454);
    local_10 = 0;
    uStack_45c = 1;
  }
  local_10 = CONCAT31(local_10._1_3_,2);
  if (unaff_EBP != (int *)0x0) {
    (**(code **)*unaff_EBP)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_EBX,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_18;
  pCVar5 = (CItem *)FUN_004d7999();
  return pCVar5;
}

