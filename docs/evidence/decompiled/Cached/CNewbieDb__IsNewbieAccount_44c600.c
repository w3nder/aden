// bool CNewbieDb::IsNewbieAccount(int nAccountId) @ 0x44c600 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CNewbieDb::IsNewbieAccount(int nAccountId) */

bool __thiscall CNewbieDb::IsNewbieAccount(void *this,int nAccountId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  CNewbieData *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f42fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01680550 & 1) == 0) {
    DAT_01680550 = DAT_01680550 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_0168054c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005185a8;
  local_4 = 1;
  GetNewbieData(this,&local_14,nAccountId);
  local_4._0_1_ = 2;
  if (local_14 == (CNewbieData *)0x0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return false;
  }
  bVar4 = CNewbieData::IsNewbieAccount(local_14);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (CNewbieData *)0x0) {
    (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return bVar4;
}

