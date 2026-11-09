// void CUser::RemoveFeet(int nId) @ 0x49fd00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::RemoveFeet(int nId) */

void __thiscall CUser::RemoveFeet(CUser *this,int nId)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004facf6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9550c & 1) == 0) {
    DAT_01e9550c = DAT_01e9550c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95508 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_00539bc0;
  local_4 = 1;
  iVar3 = FUN_0049f180();
  if (nId == iVar3) {
    *(undefined4 *)(this + 0x1a8) = 0;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

