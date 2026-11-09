// void CUser::RegisterInitialShortcut() @ 0x4aa430 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::RegisterInitialShortcut() */

void __thiscall CUser::RegisterInitialShortcut(CUser *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 uVar3;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 extraout_EAX_04;
  undefined4 extraout_EAX_05;
  undefined4 extraout_EAX_06;
  undefined4 extraout_EAX_07;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  CItem *pCStack_438;
  int *local_434;
  int local_430;
  undefined4 *local_42c;
  undefined4 uStack_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc0aa;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&pCStack_438;
  ExceptionList = &local_c;
  if ((DAT_01e958f4 & 1) == 0) {
    DAT_01e958f4 = DAT_01e958f4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958f0 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053d328;
  local_4 = 1;
  local_424 = iVar4;
  FUN_004a9d30(&local_434,0,1);
  local_4._0_1_ = 2;
  if (local_434 == (int *)0x0) {
    GetId(this);
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find warehouse, owner id[%d]",".\\User.cpp",0x1029
                 ,extraout_EAX_00);
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_434 != (int *)0x0) {
      (**(code **)*local_434)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_430,0);
    }
    goto LAB_004aa7d9;
  }
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_434 == (int *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  (**(code **)(*local_434 + 0x3c))(&local_42c,0x15d4,0);
  local_10 = CONCAT31(local_10._1_3_,4);
  if (pCStack_438 == (CItem *)0x0) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d] Cannot find item. [%d]",".\\User.cpp",0x1036,0x15d4);
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x55c);
    uVar3 = CItem::ItemID(pCStack_438,&DAT_00503b38);
    uVar7 = 1;
    uVar6 = 0xb;
    GetId(this);
    FUN_0042aff0(&local_42c,PTR_PTR_0056aed8,extraout_EAX_01,uVar5,uVar6,uVar7,uVar3);
    iVar4 = local_430;
  }
  FUN_0042aa20();
  uVar5 = *(undefined4 *)(this + 0x55c);
  puVar8 = &DAT_00503b38;
  uVar7 = 2;
  uVar6 = 3;
  uVar3 = 0;
  GetId(this);
  FUN_0042aff0(&local_42c,PTR_PTR_0056aed8,extraout_EAX_02,uVar5,uVar3,uVar6,uVar7,puVar8);
  FUN_0042aa20();
  uVar5 = *(undefined4 *)(this + 0x55c);
  puVar8 = &DAT_00503b38;
  uVar7 = 5;
  uVar6 = 3;
  uVar3 = 3;
  GetId(this);
  FUN_0042aff0(&local_42c,PTR_PTR_0056aed8,extraout_EAX_03,uVar5,uVar3,uVar6,uVar7,puVar8);
  FUN_0042aa20();
  uVar5 = *(undefined4 *)(this + 0x55c);
  puVar8 = &DAT_00503b38;
  uVar7 = 0;
  uVar6 = 3;
  uVar3 = 10;
  GetId(this);
  FUN_0042aff0(&local_42c,PTR_PTR_0056aed8,extraout_EAX_04,uVar5,uVar3,uVar6,uVar7,puVar8);
  switch(*(undefined4 *)(this + 0x10c)) {
  case 10:
  case 0x19:
  case 0x26:
    FUN_0042aa20();
    uVar5 = *(undefined4 *)(this + 0x55c);
    puVar8 = &DAT_00503b38;
    uVar7 = 0x499;
    uVar6 = 2;
    uVar3 = 1;
    GetId(this);
    FUN_0042aff0(local_420,PTR_PTR_0056aed8,extraout_EAX_05,uVar5,uVar3,uVar6,uVar7,puVar8);
    FUN_0042aa20();
    uVar5 = *(undefined4 *)(this + 0x55c);
    puVar8 = &DAT_00503b38;
    uVar9 = 0x4c0;
    uVar7 = 2;
    uVar6 = 9;
    GetId(this);
    uVar3 = extraout_EAX_06;
    break;
  default:
    goto LAB_004aa772;
  case 0x31:
    FUN_0042aa20();
    uVar5 = *(undefined4 *)(this + 0x55c);
    puVar8 = &DAT_00503b38;
    uVar9 = 0x3e9;
    uVar7 = 2;
    uVar6 = 1;
    GetId(this);
    uVar3 = extraout_EAX_07;
  }
  FUN_0042aff0(local_420,PTR_PTR_0056aed8,uVar3,uVar5,uVar6,uVar7,uVar9,puVar8);
LAB_004aa772:
  local_4._0_1_ = 3;
  if (local_42c != (undefined4 *)0x0) {
    (**(code **)*local_42c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_428,0);
    local_42c = (undefined4 *)0x0;
  }
  local_4._0_1_ = 2;
  FUN_00428e00();
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_434 != (int *)0x0) {
    (**(code **)*local_434)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_430,0);
  }
LAB_004aa7d9:
  *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

