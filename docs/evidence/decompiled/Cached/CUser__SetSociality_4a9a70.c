// int CUser::SetSociality(int nSociality) @ 0x4a9a70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::SetSociality(int nSociality) */

int __thiscall CUser::SetSociality(CUser *this,int nSociality)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbf56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e958bc & 1) == 0) {
    DAT_01e958bc = DAT_01e958bc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958b8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int CUser::SetSociality(int nSociality)";
  local_4 = 1;
  WriteLock(this,0,0);
  SetSociality(this,nSociality);
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
}

