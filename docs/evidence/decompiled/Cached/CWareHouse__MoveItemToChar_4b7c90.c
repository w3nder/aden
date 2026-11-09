// bool CWareHouse::MoveItemToChar(int nItemId, CWareHouse * pWarehouse2) @ 0x4b7c90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::MoveItemToChar(int nItemId, CWareHouse * pWarehouse2) */

bool __thiscall CWareHouse::MoveItemToChar(CWareHouse *this,int nItemId,CWareHouse *pWarehouse2)

{
  int iVar1;
  CItem *pCVar2;
  CItem *pCVar3;
  CItem *pCVar4;
  CItem *pCVar5;
  CItem *pCVar6;
  CItem *pCVar7;
  CItem *this_00;
  undefined4 extraout_EAX;
  int iVar8;
  undefined4 uVar9;
  CItem *pCVar10;
  int iVar11;
  undefined4 unaff_EBP;
  int *unaff_retaddr;
  bool bForceSave;
  CWareHouse *pCStack_30;
  CItem *pCStack_2c;
  CWareHouse *local_28;
  CItem *pCStack_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_004fd3a6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_28 = this;
  if ((DAT_01f4db98 & 1) == 0) {
    DAT_01f4db98 = DAT_01f4db98 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db94 = extraout_EAX;
  }
  iVar8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar11 = *(int *)(iVar8 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar11 * 4);
  *(int *)(&DAT_008ea678 + iVar11 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar11 * 1000 + iVar1) * 4) = &PTR_DAT_00540f28;
  local_4 = 1;
  local_20 = iVar8;
  WriteLock(this);
  (**(code **)(*(int *)this + 0x40))(&local_1c,nItemId);
  pvStack_c._0_1_ = 2;
  if (pCStack_24 == (CItem *)0x0) {
    FUN_00447150(&DAT_008ff138,2,
                 L"[%S][%d] CWareHouse::MoveItemToChar failed. nItemId(%d), from char_id(%d), to char_id(%d) "
                 ,".\\WareHouse.cpp",0x145a,nItemId,*(undefined4 *)(this + 0x68),unaff_retaddr[0x1a]
                );
    WriteUnlock(this);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
    if (pCStack_24 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_24)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
    }
    *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) + -1;
    ExceptionList = pvStack_14;
    return false;
  }
  iVar8 = CItem::Ident();
  if (0 < iVar8) {
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::OwnerID(pCStack_24);
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar10 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar2 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar3 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar4 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar5 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar6 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar7 = pCStack_24;
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    this_00 = pCStack_24;
    uVar9 = CItem::WareHouse(pCVar10);
    uVar9 = CItem::Wished(pCVar2,uVar9);
    uVar9 = CItem::Bless(pCVar3,0,uVar9);
    uVar9 = CItem::Damaged(pCVar4,uVar9);
    uVar9 = CItem::Enchant(pCVar5,uVar9);
    uVar9 = CItem::Amount(pCVar6,uVar9);
    CItem::ItemType(pCVar7,uVar9);
    CItem::Set(this_00);
    if (local_1c != (undefined4 *)0x0) {
      (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_18,0);
    }
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Save(pCStack_24,true);
    this = pCStack_30;
    nItemId = local_4;
  }
  if (pCStack_24 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  iVar8 = CItem::ItemType(pCStack_24);
  iVar8 = CItemData::GetConsumeType(&DAT_008ff080,iVar8);
  switch(iVar8) {
  case 2:
  case 4:
    iVar8 = *unaff_retaddr;
    pCVar10 = (CItem *)FUN_004064f0(0);
    uVar9 = CItem::ItemType(pCVar10);
    (**(code **)(iVar8 + 0x3c))(&pCStack_30,uVar9);
    pvStack_c._0_1_ = 3;
    if (pCStack_30 == (CWareHouse *)0x0) {
      unaff_EBP = CONCAT13(1,(int3)unaff_EBP);
    }
    else {
      pCVar10 = (CItem *)FUN_004064f0();
      iVar8 = CItem::Amount(pCVar10);
      pCVar10 = (CItem *)FUN_004064f0();
      iVar11 = CItem::Amount(pCVar10);
      iVar8 = iVar8 + iVar11;
      pCVar10 = (CItem *)FUN_004064f0();
      CItem::SetAmount(pCVar10,iVar8);
      bForceSave = true;
      pCVar10 = (CItem *)FUN_004064f0();
      CItem::Save(pCVar10,bForceSave);
      (**(code **)(*(int *)this + 0x44))(&local_1c,nItemId);
      FUN_004072b0();
      pCVar10 = (CItem *)FUN_004064f0(1);
      CItem::Delete(pCVar10);
      unaff_EBP = CONCAT13((char)((uint)unaff_EBP >> 0x18),0x10000);
    }
    pvStack_c._0_1_ = 2;
    FUN_004072b0();
    if ((char)((uint)unaff_EBP >> 0x18) == '\0') goto switchD_004b8097_default;
  case 1:
  case 3:
    iVar8 = unaff_retaddr[0x1a];
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar10 = pCStack_24;
    *(int *)(pCStack_24 + 0x1c) = iVar8;
    FUN_004b16f0();
    CItem::SetWarehouse(pCVar10);
    if (pCStack_24 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Save(pCStack_24,true);
    (**(code **)(*(int *)this + 0x44))(&local_1c,nItemId);
    if (pCStack_24 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_24)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
    }
    if (pCStack_2c == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Delete(pCStack_2c);
    CItem::CacheItem(pCStack_2c);
    RemoveEquipped(this,nItemId);
    (**(code **)(*unaff_retaddr + 0x48))(pCStack_2c);
    unaff_EBP = 0x10000;
  default:
switchD_004b8097_default:
    WriteUnlock(this);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
    if (pCStack_24 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_24)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
    }
    *(int *)(&DAT_008ea678 + *(int *)(local_28 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_28 + 8) * 4) + -1;
    ExceptionList = pvStack_14;
    return (bool)(char)((uint)unaff_EBP >> 0x10);
  }
}

