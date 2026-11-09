// bool CUser::SetSeizedItemOwner(int nItemId, int nNewCharId, CWareHouse * pWarehouse) @ 0x4a9800 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SetSeizedItemOwner(int nItemId, int nNewCharId, CWareHouse * pWarehouse) */

undefined4 __thiscall
CUser::SetSeizedItemOwner
          (CUser *this,int param_2,undefined4 param_3,undefined4 param_4,CWareHouse *param_5)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  CItem *pCVar4;
  undefined4 uVar5;
  CItem *this_00;
  undefined1 uVar7;
  undefined1 uVar6;
  bool bVar8;
  undefined1 local_1c [4];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbf36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e958b4 & 1) == 0) {
    DAT_01e958b4 = DAT_01e958b4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958b0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053ce80;
  local_4 = 1;
  uVar7 = 0;
  uVar6 = 0;
  iVar2 = GetItemWare(this,param_2);
  if (iVar2 != 0x3e9) goto LAB_004a9a38;
  CItem::Load(this_00,(uint)local_1c);
  uVar6 = uVar7;
  if ((puStack_18 != (undefined4 *)0x0) &&
     (iVar2 = *(int *)(this + 0xc4), iVar3 = CItem::OwnerID(), iVar3 == iVar2)) {
    iVar2 = *(int *)(param_5 + 0x68);
    pCVar4 = (CItem *)FUN_004064f0();
    iVar3 = CItem::OwnerID(pCVar4);
    if (iVar3 != iVar2) {
      CWareHouse::WriteLock(param_5);
      pCVar4 = (CItem *)FUN_004064f0();
      iVar2 = CItem::ItemType(pCVar4);
      iVar2 = CItemData::GetConsumeType(&DAT_008ff080,iVar2);
      switch(iVar2) {
      case 1:
      case 3:
switchD_004a9921_caseD_1:
        uVar5 = *(undefined4 *)(param_5 + 0x68);
        iVar2 = FUN_004064f0();
        *(undefined4 *)(iVar2 + 0x1c) = uVar5;
        uVar5 = FUN_004b16f0();
        pCVar4 = (CItem *)FUN_004064f0(uVar5);
        CItem::SetWarehouse(pCVar4);
        bVar8 = true;
        pCVar4 = (CItem *)FUN_004064f0();
        CItem::Save(pCVar4,bVar8);
        (**(code **)(*(int *)param_5 + 0x48))(puStack_18);
        break;
      case 2:
      case 4:
        iVar2 = *(int *)param_5;
        pCVar4 = (CItem *)FUN_004064f0(0);
        uVar5 = CItem::ItemType(pCVar4);
        (**(code **)(iVar2 + 0x3c))(&iStack_10,uVar5);
        if (iStack_10 != 0) {
          pCVar4 = (CItem *)FUN_004064f0();
          iVar2 = CItem::Amount(pCVar4);
          pCVar4 = (CItem *)FUN_004064f0();
          iVar3 = CItem::Amount(pCVar4);
          iVar2 = iVar2 + iVar3;
          pCVar4 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar4,iVar2);
          bVar8 = true;
          pCVar4 = (CItem *)FUN_004064f0();
          CItem::Save(pCVar4,bVar8);
          pCVar4 = (CItem *)FUN_004064f0(1);
          CItem::Delete(pCVar4);
        }
        FUN_004072b0();
        if (iStack_10 == 0) goto switchD_004a9921_caseD_1;
      }
      uVar6 = 1;
      CWareHouse::WriteUnlock(param_5);
    }
  }
  if (puStack_18 != (undefined4 *)0x0) {
    (**(code **)*puStack_18)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_14,0);
  }
LAB_004a9a38:
  iVar1 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = puStack_8;
  return CONCAT31((int3)((uint)iVar1 >> 8),uVar6);
}

