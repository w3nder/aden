// int CUser::GetLevelByExp(int exp) @ 0x4a13a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::GetLevelByExp(int exp) */

int __thiscall CUser::GetLevelByExp(CUser *this,int exp)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb0de;
  local_c = ExceptionList;
  if ((DAT_01e955fc & 1) == 0) {
    DAT_01e955fc = DAT_01e955fc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e955f8 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"int CUser::GetLevelByExp(int exp)";
  iVar2 = 1;
  if (exp != 0) {
    iVar3 = 0;
    do {
      if (exp < (int)(&DAT_00538ff8)[iVar3]) {
        iVar2 = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x58);
  }
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return iVar2;
}

