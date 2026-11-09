// int TimeAttackRecord::IsMember(int nUserDBID) const @ 0x49b240 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int TimeAttackRecord::IsMember(int nUserDBID) const */

undefined4 __thiscall TimeAttackRecord::IsMember(void *this,int param_2)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa56e;
  local_c = ExceptionList;
  if ((DAT_01e95370 & 1) == 0) {
    DAT_01e95370 = DAT_01e95370 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e9536c = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int TimeAttackRecord::IsMember(int nUserDBID) const";
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0x1c)) {
    piVar3 = (int *)((int)this + 0x1e8);
    do {
      if (*piVar3 == param_2) {
        *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
        ExceptionList = local_c;
        return 1;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)((int)this + 0x1c));
  }
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return 0;
}

