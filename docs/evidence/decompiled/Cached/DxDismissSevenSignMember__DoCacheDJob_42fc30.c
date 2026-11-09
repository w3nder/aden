// bool DxDismissSevenSignMember::DoCacheDJob() @ 0x42fc30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxDismissSevenSignMember::DoCacheDJob() */

bool __thiscall DxDismissSevenSignMember::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  CUser *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f19de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4ad4 & 1) == 0) {
    DAT_008d4ad4 = DAT_008d4ad4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ad0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxDismissSevenSignMember::DoCacheDJob()";
  local_4 = 1;
  *(undefined4 *)this = 0;
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)((int)this + 4),1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_14 == (CUser *)0x0) {
    *(undefined4 *)this = 1;
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return false;
  }
  CUser::WriteLock(local_14,&PTR_DAT_0050ff48,0x72d);
  if (local_14 == (CUser *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  *(undefined4 *)(local_14 + 0x56c) = 0;
  *(undefined4 *)(local_14 + 0x574) = 0;
  *(undefined4 *)(local_14 + 0x578) = 0;
  CUser::SetSSQPoint(local_14,0);
  if (local_14 == (CUser *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  *(undefined4 *)(local_14 + 0x57c) = 0;
  CUser::SaveSSQInfo(local_14);
  if (local_14 == (CUser *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  CUser::WriteUnlock(local_14);
  FUN_00462cc0();
  FUN_0045d000(0,0);
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = FUN_00462cc0();
  uVar4 = *(int *)(iVar3 + 0x6c + iVar2 * 4) - *(int *)((int)this + 0x10);
  if ((-1 < (int)uVar4) && (uVar4 < 0x80000000)) {
    uVar7 = *(undefined4 *)((int)this + 0xc);
    uVar5 = FUN_00462cc0(uVar7,uVar4);
    SevenSignQuestDB::SetCollectedPoint(uVar5,uVar7,uVar4);
  }
  iVar2 = *(int *)((int)this + 0x14);
  iVar3 = *(int *)((int)this + 0xc);
  iVar6 = FUN_00462cc0();
  uVar4 = *(int *)(iVar6 + 0x90 + (iVar2 + iVar3 * 8) * 4) - 1;
  if ((-1 < (int)uVar4) && (uVar4 < 0x80000000)) {
    iVar2 = *(int *)((int)this + 0x14);
    iVar3 = *(int *)((int)this + 0xc);
    iVar6 = FUN_00462cc0();
    *(uint *)(iVar6 + 0x90 + (iVar2 + iVar3 * 8) * 4) = uVar4;
  }
  iVar2 = *(int *)((int)this + 0xc);
  iVar3 = FUN_00462cc0();
  uVar4 = *(int *)(iVar3 + 0x84 + iVar2 * 4) - 1;
  if ((-1 < (int)uVar4) && (uVar4 < 0x80000000)) {
    iVar2 = *(int *)((int)this + 0xc);
    iVar3 = FUN_00462cc0();
    *(uint *)(iVar3 + 0x84 + iVar2 * 4) = uVar4;
  }
  uVar7 = *(undefined4 *)((int)this + 0xc);
  uVar5 = FUN_00462cc0(uVar7);
  SevenSignQuestDB::SaveJoinInfo(uVar5,uVar7);
  FUN_00462cc0();
  FUN_0045d230();
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

