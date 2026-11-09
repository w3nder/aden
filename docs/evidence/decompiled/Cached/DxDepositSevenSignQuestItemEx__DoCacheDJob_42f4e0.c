// bool DxDepositSevenSignQuestItemEx::DoCacheDJob() @ 0x42f4e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxDepositSevenSignQuestItemEx::DoCacheDJob() */

bool __thiscall DxDepositSevenSignQuestItemEx::DoCacheDJob(void *this)

{
  undefined4 extraout_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  CUser *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f194e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008d4abc & 1) == 0) {
    DAT_008d4abc = DAT_008d4abc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ab8 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar2 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar1) * 4) =
       L"bool DxDepositSevenSignQuestItemEx::DoCacheDJob()";
  local_4 = 1;
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)((int)this + 4),1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_14 == (CUser *)0x0) {
    *(undefined4 *)this = 1;
    iVar2 = *(int *)(iVar2 + 8);
  }
  else {
    CUser::WriteLock(local_14,&PTR_DAT_0050ff48,0x3c0);
    piVar4 = (int *)((int)this + 0x10);
    uVar3 = 0;
    do {
      if (0 < *piVar4) {
        if (local_14 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        if (uVar3 < 3) {
          if (*(int *)((int)this + 0xc) == 1) {
            iVar5 = *(int *)(local_14 + (0x574 - (int)this) + (int)piVar4);
          }
          else {
            if (*(int *)((int)this + 0xc) != 2) goto LAB_0042f62f;
            iVar5 = *(int *)(local_14 + (0x580 - (int)this) + (int)piVar4);
          }
        }
        else {
LAB_0042f62f:
          iVar5 = 0;
        }
        iVar5 = *piVar4 + iVar5;
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        if (local_14 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CUser::SetDepositedSSQItemCount(local_14,*(undefined4 *)((int)this + 0xc),uVar3,iVar5);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while ((int)uVar3 < 3);
    if (local_14 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::SetSSQPoint(local_14,*(int *)((int)this + 0x1c) + *(int *)(local_14 + 0x580));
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
    iVar1 = FUN_00462cc0();
    FUN_0045d000(0,0);
    iVar5 = *(int *)((int)this + 0x1c);
    uVar3 = *(int *)(iVar1 + 0x70) + iVar5 + *(int *)(iVar1 + 0x74);
    if (((int)uVar3 < 1) || (0x7fffffff < uVar3)) {
      FUN_00447150(&DAT_008ff138,2,
                   L"[%s][%d] DepositItem : Too large system point, result[%d], delta[%d]",
                   &PTR_DAT_0050ff48,0x3e9,uVar3,iVar5);
    }
    else {
      SevenSignQuestDB::SetCollectedPoint
                (iVar1,*(int *)((int)this + 0xc),
                 *(int *)(iVar1 + 0x6c + *(int *)((int)this + 0xc) * 4) + iVar5);
    }
    SevenSignQuestDB::SaveJoinInfo(iVar1,*(undefined4 *)((int)this + 0xc));
    FUN_0045d230();
    *(undefined4 *)this = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_14 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0)
      ;
    }
    iVar2 = *(int *)(iVar2 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  ExceptionList = local_c;
  return true;
}

