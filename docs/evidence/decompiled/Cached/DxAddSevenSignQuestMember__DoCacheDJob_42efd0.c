// bool DxAddSevenSignQuestMember::DoCacheDJob() @ 0x42efd0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxAddSevenSignQuestMember::DoCacheDJob() */

bool __thiscall DxAddSevenSignQuestMember::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  __time32_t _Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  CUser *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f18ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4aac & 1) == 0) {
    DAT_008d4aac = DAT_008d4aac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4aa8 = extraout_EAX;
  }
  iVar6 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar6 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_00510048;
  local_4 = 1;
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)((int)this + 4),1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_14 == (CUser *)0x0) {
    *(undefined4 *)this = 1;
    iVar6 = *(int *)(iVar6 + 8);
  }
  else {
    CUser::WriteLock(local_14,&PTR_DAT_0050ff48,0x2c2);
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    *(undefined4 *)(local_14 + 0x56c) = *(undefined4 *)((int)this + 0xc);
    *(undefined4 *)(local_14 + 0x574) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)(local_14 + 0x57c) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)(local_14 + 0x578) = *(undefined4 *)((int)this + 0x18);
    CUser::SetSSQPoint(local_14,*(int *)((int)this + 0x1c));
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    *(undefined4 *)(local_14 + 0x59c) = 0;
    _Var3 = FID_conflict___time32((__time32_t *)0x0);
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    *(__time32_t *)(local_14 + 0x570) = _Var3;
    CUser::SaveSSQInfo(local_14);
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::WriteUnlock(local_14);
    iVar4 = FUN_00462cc0();
    FUN_0045d000(0,0);
    iVar1 = *(int *)((int)this + 0x10);
    iVar2 = *(int *)(iVar4 + 0x90 + (*(int *)((int)this + 0x14) + iVar1 * 8) * 4);
    *(int *)(iVar4 + 0x84 + iVar1 * 4) = *(int *)(iVar4 + 0x84 + iVar1 * 4) + 1;
    *(int *)(iVar4 + 0x90 + (*(int *)((int)this + 0x14) + *(int *)((int)this + 0x10) * 8) * 4) =
         iVar2 + 1;
    iVar1 = *(int *)((int)this + 0x1c);
    uVar5 = *(int *)(iVar4 + 0x74) + iVar1 + *(int *)(iVar4 + 0x70);
    if (((int)uVar5 < 0) || (0x7fffffff < uVar5)) {
      FUN_00447150(&DAT_008ff138,2,
                   L"[%s][%d] SSQ Addmember : Too large user point, result=[%d], delta=[%d]",
                   &PTR_DAT_0050ff48,0x2f1,uVar5,iVar1);
    }
    else {
      SevenSignQuestDB::SetCollectedPoint
                (iVar4,*(int *)((int)this + 0x10),
                 iVar1 + *(int *)(iVar4 + 0x6c + *(int *)((int)this + 0x10) * 4));
    }
    SevenSignQuestDB::SaveJoinInfo(iVar4,*(undefined4 *)((int)this + 0x10));
    FUN_0045d230();
    *(undefined4 *)this = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_14 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0)
      ;
    }
    iVar6 = *(int *)(iVar6 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar6 * 4) = *(int *)(&DAT_008ea678 + iVar6 * 4) + -1;
  ExceptionList = local_c;
  return true;
}

