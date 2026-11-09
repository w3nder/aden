// bool CWareHouse::SeizeItem(int nOption, int nItemId, int nWare, int nSeizeType) @ 0x4b7220 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::SeizeItem(int nOption, int nItemId, int nWare, int nSeizeType) */

bool __thiscall
CWareHouse::SeizeItem(CWareHouse *this,int nOption,int nItemId,int nWare,int nSeizeType)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  CItem *pCVar5;
  undefined4 *extraout_EAX_00;
  undefined *puVar6;
  CItem *unaff_EBX;
  undefined4 *puVar7;
  bool bForceSave;
  undefined1 auStack_470 [3];
  char local_46d;
  CItem *local_46c;
  undefined4 uStack_468;
  int local_464;
  int local_460;
  int local_45c;
  int local_458;
  undefined1 auStack_454 [4];
  undefined1 auStack_450 [4];
  undefined1 auStack_44c [4];
  undefined1 auStack_448 [4];
  undefined1 auStack_444 [4];
  undefined1 auStack_440 [4];
  undefined1 auStack_43c [4];
  undefined1 auStack_438 [4];
  undefined4 *local_434;
  undefined4 uStack_430;
  undefined1 auStack_42c [4];
  undefined1 auStack_428 [4];
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd333;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_470;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db88 & 1) == 0) {
    DAT_01f4db88 = DAT_01f4db88 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db84 = extraout_EAX;
  }
  local_464 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_464 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = &PTR_DAT_00540d58;
  local_4 = 1;
  local_46d = '\0';
  WriteLock(this);
  if (nOption == 1) {
    (**(code **)(*(int *)this + 0x40))(&local_46c,nItemId);
    local_4._0_1_ = 2;
    if (local_46c == (CItem *)0x0) {
      WriteUnlock(this);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_46c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_46c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_468,0);
      }
LAB_004b7647:
      *(int *)(&DAT_008ea678 + *(int *)(local_464 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_464 + 8) * 4) + -1;
      goto LAB_004b775e;
    }
    (**(code **)(*(int *)this + 0x44))(auStack_42c,nItemId);
    if (local_434 != (undefined4 *)0x0) {
      (**(code **)*local_434)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_430,0);
      local_434 = (undefined4 *)0x0;
    }
    if (unaff_EBX == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Delete(unaff_EBX);
    FUN_00428a80();
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
    puVar6 = PTR_PTR_0056ad9c;
    if (nItemId != 0) {
      puVar6 = PTR_PTR_0056ada0;
    }
    FUN_0042aff0(auStack_428,puVar6,1,1,nItemId);
    local_4._0_1_ = 2;
    FUN_00428e00();
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_46c != (CItem *)0x0) {
      (*(code *)**(undefined4 **)local_46c)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_468,0);
    }
    RemoveEquipped(this,nItemId);
  }
  else if (nOption == 2) {
    FUN_00428a80();
    local_4._0_1_ = 4;
    local_424 = 0;
    local_434 = (undefined4 *)0x0;
    local_460 = 0;
    local_45c = 0;
    local_458 = 0;
    FUN_0042a720(&local_424);
    FUN_0042a720(&local_434);
    FUN_0042a720(&local_460);
    FUN_0042a720(&local_45c);
    FUN_0042a720(&local_458);
    cVar2 = FUN_0042aff0(local_420,PTR_PTR_0056b1d4,nItemId);
    if (cVar2 != '\0') {
      FUN_0042a140();
    }
    FUN_0042aa20();
    if ((((local_458 != 0x3e9) && (local_458 != 0x3ea)) && (local_458 != 0x3eb)) &&
       (local_458 != 0x3ec)) {
      WriteUnlock(this);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      goto LAB_004b7647;
    }
    iVar4 = CItemData::GetConsumeType(&DAT_008ff080,local_460);
    switch(iVar4) {
    case 1:
    case 3:
switchD_004b73e2_caseD_1:
      puVar6 = PTR_PTR_0056ad9c;
      if (nSeizeType != 0) {
        puVar6 = PTR_PTR_0056ada0;
      }
      FUN_0042aff0(local_420,puVar6,2,nWare,nItemId);
      FUN_0042aa20();
      FUN_0042a660(auStack_43c);
      FUN_0042a660(auStack_444);
      FUN_0042a660(auStack_44c);
      FUN_0042a720(auStack_450);
      FUN_0042a720(&uStack_430);
      FUN_0042a720(auStack_440);
      FUN_0042a720(auStack_454);
      FUN_0042a720(auStack_448);
      FUN_0042a720(auStack_438);
      cVar2 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadItemByItemId__d_0056ad68,nItemId);
      if ((cVar2 != '\0') && (cVar2 = FUN_0042a140(), cVar2 != '\0')) {
        local_46c = (CItem *)FUN_00442640(0x58);
        local_4._0_1_ = 6;
        if (local_46c == (CItem *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          CItem::CItem(local_46c);
          puVar7 = extraout_EAX_00;
        }
        local_4._0_1_ = 4;
        if (puVar7 != (undefined4 *)0x0) {
          (**(code **)(*(int *)this + 0x48))(puVar7);
          (**(code **)*puVar7)(".\\WareHouse.cpp",0x552,1,0);
        }
      }
      break;
    case 2:
    case 4:
      (**(code **)(*(int *)this + 0x3c))(&local_46c,local_460,0);
      local_4._0_1_ = 5;
      if (local_46c == (CItem *)0x0) {
        local_46d = '\x01';
      }
      else {
        pCVar5 = (CItem *)FUN_004064f0();
        iVar4 = CItem::Amount(pCVar5);
        iVar4 = iVar4 + local_45c;
        pCVar5 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar5,iVar4);
        bForceSave = true;
        pCVar5 = (CItem *)FUN_004064f0();
        CItem::Save(pCVar5,bForceSave);
        FUN_0042aff0(local_420,PTR_u_EXEC_lin_DeleteItem__d_0056ad84,nItemId);
      }
      local_4._0_1_ = 4;
      FUN_004072b0();
      if (local_46d != '\0') goto switchD_004b73e2_caseD_1;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
  }
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(local_464 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_464 + 8) * 4) + -1;
LAB_004b775e:
  ExceptionList = pvStack_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

