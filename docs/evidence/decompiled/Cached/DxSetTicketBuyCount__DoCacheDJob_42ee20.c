// bool DxSetTicketBuyCount::DoCacheDJob() @ 0x42ee20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxSetTicketBuyCount::DoCacheDJob() */

bool __thiscall DxSetTicketBuyCount::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CUser *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f18be;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4aa4 & 1) == 0) {
    DAT_008d4aa4 = DAT_008d4aa4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4aa0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxSetTicketBuyCount::DoCacheDJob()";
  local_4 = 1;
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)this,1);
  local_4._0_1_ = 2;
  if (local_14 != (CUser *)0x0) {
    CUser::WriteLock(local_14,&PTR_DAT_0050ff48,0x20b);
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (*(uint *)((int)this + 8) < 0x100) {
      *(uint *)(local_14 + 0x59c) = *(uint *)((int)this + 8);
    }
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::SaveSSQInfo(local_14);
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::WriteUnlock(local_14);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return true;
}

