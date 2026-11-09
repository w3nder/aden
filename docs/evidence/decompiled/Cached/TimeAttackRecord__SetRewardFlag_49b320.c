// int TimeAttackRecord::SetRewardFlag(int nUserDBID, int nFlag) @ 0x49b320 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int TimeAttackRecord::SetRewardFlag(int nUserDBID, int nFlag) */

int __thiscall TimeAttackRecord::SetRewardFlag(void *this,int nUserDBID,int nFlag)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa58e;
  local_c = ExceptionList;
  if ((DAT_01e95378 & 1) == 0) {
    DAT_01e95378 = DAT_01e95378 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95374 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int TimeAttackRecord::SetRewardFlag(int nUserDBID, int nFlag)";
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x1c)) {
    piVar4 = (int *)((int)this + 0x1e8);
    do {
      if (*piVar4 == nUserDBID) {
        *(int *)((int)this + iVar3 * 4 + 0x20c) = nFlag;
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        ExceptionList = local_c;
        return 1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)((int)this + 0x1c));
  }
  *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  ExceptionList = local_c;
  return 0;
}

