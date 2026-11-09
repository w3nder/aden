// int CUser::GetExpDiff() @ 0x4a2b40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::GetExpDiff() */

int __thiscall CUser::GetExpDiff(CUser *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb3e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9569c & 1) == 0) {
    DAT_01e9569c = DAT_01e9569c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95698 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = L"int CUser::GetExpDiff()";
  iVar4 = 0;
  local_4 = 1;
  WriteLock(this,0,0);
  if (this[0x560] == (CUser)0x0) {
    iVar4 = FUN_004a0aa0();
    iVar4 = iVar4 - *(int *)(this + 0x38);
  }
  uVar3 = FUN_004a0aa0();
  *(undefined4 *)(this + 0x38) = uVar3;
  this[0x560] = (CUser)0x0;
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar4;
}

