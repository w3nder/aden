// bool CWareHouse::DeleteItem( int nItemId, int nItemAmount) @ 0x4b77a0 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x004b7894) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::DeleteItem( int nItemId, int nItemAmount) */

bool __thiscall CWareHouse::DeleteItem(CWareHouse *this,int nItemId,int nItemAmount)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  int iVar5;
  CItem *pCVar6;
  CUser *this_00;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  CItem *unaff_EBX;
  undefined4 uVar11;
  undefined4 unaff_ESI;
  char cVar12;
  bool bVar13;
  uint uStack_b4;
  undefined4 *local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  int local_94;
  undefined4 uStack_90;
  wchar_t wStack_8c;
  undefined1 auStack_8a [50];
  wchar_t wStack_58;
  undefined1 auStack_56 [58];
  void *local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  cVar12 = (char)((uint)unaff_ESI >> 0x18);
  puStack_10 = &LAB_004fd36f;
  pvStack_14 = ExceptionList;
  local_1c = (void *)(DAT_0056f3e8 ^ (uint)(auStack_8 + 4));
  ExceptionList = &pvStack_14;
  if ((DAT_01f4db90 & 1) == 0) {
    DAT_01f4db90 = DAT_01f4db90 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db8c = extraout_EAX;
  }
  uVar9 = 0;
  local_94 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_94 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar3) * 4) = &PTR_DAT_00540df8;
  local_c = 1;
  uStack_b4 = (uint)(uint3)uStack_b4;
  local_a0 = 0;
  WriteLock(this);
  (**(code **)(*(int *)this + 0x40))(&local_b0,nItemId);
  pvStack_14._0_1_ = 2;
  if (unaff_EBX == (CItem *)0x0) {
    WriteUnlock(this);
    pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
    *(int *)(&DAT_008ea678 + *(int *)(iStack_9c + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iStack_9c + 8) * 4) + -1;
    goto LAB_004b7c5a;
  }
  uStack_90 = CItem::ItemType();
  if (unaff_EBX == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  iVar5 = CItem::ItemType(unaff_EBX);
  iVar5 = CItemData::GetConsumeType(&DAT_008ff080,iVar5);
  switch(iVar5) {
  case 1:
  case 3:
    (**(code **)(*(int *)this + 0x44))(&local_b0,nItemId);
LAB_004b79cf:
    FUN_004072b0();
    iVar5 = FUN_004064f0();
    bVar13 = true;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    pCVar6 = (CItem *)FUN_004064f0();
    CItem::Save(pCVar6,bVar13);
    pCVar6 = (CItem *)FUN_004064f0(0);
    CItem::Delete(pCVar6);
    cVar12 = '\x01';
    uStack_a8 = 0;
    RemoveEquipped(this,nItemId);
    break;
  case 2:
  case 4:
    pCVar6 = (CItem *)FUN_004064f0();
    iVar5 = CItem::Amount(pCVar6);
    if ((iVar5 == nItemAmount) || (nItemAmount == 0)) {
      (**(code **)(*(int *)this + 0x44))(auStack_98,nItemId);
      goto LAB_004b79cf;
    }
    pCVar6 = (CItem *)FUN_004064f0();
    iVar5 = CItem::Amount(pCVar6);
    if (nItemAmount < iVar5) {
      pCVar6 = (CItem *)FUN_004064f0();
      iVar5 = CItem::Amount(pCVar6);
      iVar5 = iVar5 - nItemAmount;
      pCVar6 = (CItem *)FUN_004064f0();
      CItem::SetAmount(pCVar6,iVar5);
      bVar13 = true;
      pCVar6 = (CItem *)FUN_004064f0();
      CItem::Save(pCVar6,bVar13);
      pCVar6 = (CItem *)FUN_004064f0();
      uStack_a8 = CItem::Amount(pCVar6);
      cVar12 = '\x01';
    }
  }
  WriteUnlock(this);
  if (cVar12 != '\0') {
    uStack_a4 = 0;
    local_a0 = 0;
    wStack_58 = L'\0';
    _memset(auStack_56,0,0x30);
    wStack_8c = L'\0';
    _memset(auStack_8a,0,0x30);
    uVar11 = 0;
    CUserDb::GetUser(&DAT_01e95a58,&local_b0,*(undefined4 *)(this + 0x68),1);
    pvStack_14._0_1_ = 3;
    if (local_b0 == (undefined4 *)0x0) {
      uVar10 = 0;
    }
    else {
      this_00 = (CUser *)FUN_004064f0();
      CUser::GetId(this_00);
      uStack_a4 = extraout_EAX_00;
      FUN_004064f0();
      local_a0 = FUN_004a01e0();
      FUN_004064f0();
      pwVar7 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(&wStack_58,0x19,pwVar7);
      FUN_004064f0();
      psVar8 = (short *)FUN_004a00a0();
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      *(undefined2 *)(auStack_8a + ((int)psVar8 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
      FUN_004064f0();
      pwVar7 = (wchar_t *)FUN_004a0140();
      _wcscpy_s(&wStack_8c,0x19,pwVar7);
      FUN_004064f0();
      psVar8 = (short *)FUN_004a0140();
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      *(undefined2 *)(auStack_8a + ((int)psVar8 - (int)psVar1 >> 1) * 2 + -2) = 0;
      FUN_004064f0();
      FUN_004a0460();
      FUN_004064f0();
      FUN_004a03c0();
      FUN_004064f0();
      FUN_004a0500();
      FUN_004064f0();
      FUN_004a0b40();
      FUN_004064f0();
      uVar9 = FUN_004a0640();
      FUN_004064f0();
      uVar11 = FUN_004a06e0();
      FUN_004064f0();
      uVar10 = FUN_004a0780();
    }
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,,,,,,,,%d,%d,%d,%s,%s,,,%d",0x27f,
                 uStack_a4,local_a0,uVar9,uVar11,uVar10,uStack_90,nItemAmount,uStack_a8,&wStack_58,
                 &wStack_8c,nItemId);
    pvStack_14._0_1_ = 2;
    if (local_b0 != (undefined4 *)0x0) {
      (**(code **)*local_b0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_ac,0);
    }
  }
  pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
  if (unaff_EBX != (CItem *)0x0) {
    (*(code *)**(undefined4 **)unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_b4,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iStack_9c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iStack_9c + 8) * 4) + -1;
LAB_004b7c5a:
  ExceptionList = local_1c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

