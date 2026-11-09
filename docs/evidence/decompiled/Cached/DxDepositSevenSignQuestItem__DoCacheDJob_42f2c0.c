// bool DxDepositSevenSignQuestItem::DoCacheDJob() @ 0x42f2c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxDepositSevenSignQuestItem::DoCacheDJob() */

bool __thiscall DxDepositSevenSignQuestItem::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  CUser *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f191e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4ab4 & 1) == 0) {
    DAT_008d4ab4 = DAT_008d4ab4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ab0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) =
       L"bool DxDepositSevenSignQuestItem::DoCacheDJob()";
  local_4 = 1;
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)((int)this + 4),1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_14 == (CUser *)0x0) {
    *(undefined4 *)this = 1;
    goto LAB_0042f4b0;
  }
  CUser::WriteLock(local_14,&PTR_DAT_0050ff48,0x35d);
  if (local_14 == (CUser *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  uVar3 = *(uint *)((int)this + 0x10);
  if (uVar3 < 3) {
    if (*(int *)((int)this + 0xc) == 1) {
      iVar4 = *(int *)(local_14 + uVar3 * 4 + 0x584);
    }
    else {
      if (*(int *)((int)this + 0xc) != 2) goto LAB_0042f3d5;
      iVar4 = *(int *)(local_14 + uVar3 * 4 + 0x590);
    }
  }
  else {
LAB_0042f3d5:
    iVar4 = 0;
  }
  iVar4 = *(int *)((int)this + 0x14) + iVar4;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (local_14 == (CUser *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CUser::SetDepositedSSQItemCount
            (local_14,*(undefined4 *)((int)this + 0xc),*(undefined4 *)((int)this + 0x10),iVar4);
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
  *(undefined4 *)this = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
  }
LAB_0042f4b0:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

