// bool DxChangeSSQUserPoint::DoCacheDJob() @ 0x42f9f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxChangeSSQUserPoint::DoCacheDJob() */

bool __thiscall DxChangeSSQUserPoint::DoCacheDJob(void *this)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  CUser *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f19ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4acc & 1) == 0) {
    DAT_008d4acc = DAT_008d4acc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ac8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"bool DxChangeSSQUserPoint::DoCacheDJob()";
  local_4 = 1;
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)((int)this + 4),1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_14 == (CUser *)0x0) {
    *(undefined4 *)this = 1;
  }
  else {
    CUser::WriteLock(local_14,&PTR_DAT_0050ff48,0x593);
    if (0 < *(int *)((int)this + 0x10)) {
      if (local_14 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
        if (local_14 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
      }
      CUser::SetSSQPoint(local_14,*(int *)((int)this + 0x10));
      if (local_14 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CUser::SaveSSQInfo(local_14);
    }
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::WriteUnlock(local_14);
    FUN_00462cc0();
    FUN_0045d000(0,0);
    if (0 < *(int *)((int)this + 0x10)) {
      iVar3 = *(int *)((int)this + 0xc);
      iVar2 = FUN_00462cc0();
      iVar3 = *(int *)((int)this + 0x10) + *(int *)(iVar2 + 0x6c + iVar3 * 4);
      uVar5 = *(undefined4 *)((int)this + 0xc);
      uVar4 = FUN_00462cc0(uVar5,iVar3);
      SevenSignQuestDB::SetCollectedPoint(uVar4,uVar5,iVar3);
      uVar5 = *(undefined4 *)((int)this + 0xc);
      uVar4 = FUN_00462cc0(uVar5);
      SevenSignQuestDB::SaveJoinInfo(uVar4,uVar5);
    }
    FUN_00462cc0();
    FUN_0045d230();
    *(undefined4 *)this = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_14 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0)
      ;
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

