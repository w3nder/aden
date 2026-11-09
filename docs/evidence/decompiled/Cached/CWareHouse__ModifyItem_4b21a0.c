// bool CWareHouse::ModifyItem( int nItemId, unsigned int nItemType , unsigned int nAmount, int nEnchant, int nDamaged, int nBless , int nIdent, int nWished, int nWarehouse) @ 0x4b21a0 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x004b2285) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::ModifyItem( int nItemId, unsigned int nItemType , unsigned int nAmount, int
   nEnchant, int nDamaged, int nBless , int nIdent, int nWished, int nWarehouse) */

bool __thiscall
CWareHouse::ModifyItem
          (CWareHouse *this,int nItemId,uint nItemType,uint nAmount,int nEnchant,int nDamaged,
          int nBless,int nIdent,int nWished,int nWarehouse)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int unaff_EBX;
  CItem *pCStack_24;
  undefined4 *local_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fceee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db18 & 1) == 0) {
    DAT_01f4db18 = DAT_01f4db18 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db14 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053ee18;
  local_4 = 1;
  WriteLock(this);
  CItemData::GetConsumeType(&DAT_008ff080,nItemType);
  (**(code **)(*(int *)this + 0x40))(&local_1c,nItemId);
  pvStack_c._0_1_ = 2;
  if (pCStack_24 == (CItem *)0x0) {
    WriteUnlock(this);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = pvStack_14;
    return false;
  }
  CItem::OwnerID();
  if (pCStack_24 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::Set(pCStack_24);
  if (local_1c != (undefined4 *)0x0) {
    (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_18,0);
  }
  if (pCStack_24 == (CItem *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CItem::Save(pCStack_24,true);
  WriteUnlock(this);
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  if (pCStack_24 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCStack_24)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,iVar1,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(unaff_EBX + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(unaff_EBX + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  return true;
}

