// int CUser::GetUsedSulffrageCount() @ 0x4a38e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::GetUsedSulffrageCount() */

int __thiscall CUser::GetUsedSulffrageCount(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb536;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e956e4 & 1) == 0) {
    DAT_01e956e4 = DAT_01e956e4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"int CUser::GetUsedSulffrageCount()";
  local_4 = 1;
  if (*(short *)(this + 0x1cc) == 0) {
    LoadSociality(this);
  }
  iVar2 = *(int *)(this + 0x1c8);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar2;
}

