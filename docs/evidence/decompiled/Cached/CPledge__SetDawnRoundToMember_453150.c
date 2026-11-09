// void CPledge::SetDawnRoundToMember(int nRound) @ 0x453150 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CPledge::SetDawnRoundToMember(int nRound) */

void __thiscall CPledge::SetDawnRoundToMember(CPledge *this,int nRound)

{
  int iVar1;
  CPledge *pCVar2;
  undefined4 extraout_EAX;
  int iVar3;
  uint uVar4;
  CUser *local_38;
  undefined4 local_34;
  int local_30;
  CPledge *local_2c;
  int local_28;
  int local_20;
  DeleteFriendBatchHtmlCommandHandler local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4de6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01693724 & 1) == 0) {
    DAT_01693724 = DAT_01693724 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693720 = extraout_EAX;
  }
  local_30 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_30 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) = &PTR_DAT_0051add0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 2;
  FUN_0045cf70(0,0);
  local_28 = **(int **)(this + 0x140);
  local_2c = this + 0x13c;
  while( true ) {
    iVar3 = local_28;
    pCVar2 = local_2c;
    local_20 = *(int *)(this + 0x140);
    if ((local_2c == (CPledge *)0x0) || (local_2c != this + 0x13c)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar3 == local_20) break;
    if (pCVar2 == (CPledge *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar3 == *(int *)(pCVar2 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    local_38 = *(CUser **)(iVar3 + 0xc);
    DeleteFriendBatchHtmlCommandHandler::DisassemblePacket(local_1c);
    FUN_0041d470();
  }
  FUN_0045d1d0();
  uVar4 = 0;
  while( true ) {
    if (local_18 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = local_14 - local_18 >> 2;
    }
    if (iVar3 <= (int)uVar4) break;
    if ((local_18 == 0) || ((uint)(local_14 - local_18 >> 2) <= uVar4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    CUserDb::GetUser(&DAT_01e95a58,&local_38,*(undefined4 *)(local_18 + uVar4 * 4),1);
    local_4._0_1_ = 3;
    if (local_38 != (CUser *)0x0) {
      CUser::WriteLock(local_38,0,0);
      if (local_38 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CUser::SaveSSQDawnRound(local_38,nRound);
      if (local_38 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CUser::WriteUnlock(local_38);
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_38 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_38)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_34,0);
      local_38 = (CUser *)0x0;
    }
    uVar4 = uVar4 + 1;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_18 != 0) {
    FUN_0044ab90(local_18);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_30 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_30 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

