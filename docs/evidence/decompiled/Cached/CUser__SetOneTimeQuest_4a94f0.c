// int CUser::SetOneTimeQuest(int nId, bool bSw) @ 0x4a94f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::SetOneTimeQuest(int nId, bool bSw) */

int __thiscall CUser::SetOneTimeQuest(CUser *this,int nId,bool bSw)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int extraout_EAX_00;
  undefined3 in_stack_00000009;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbea6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9589c & 1) == 0) {
    DAT_01e9589c = DAT_01e9589c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95898 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"int CUser::SetOneTimeQuest(int nId, bool bSw)";
  local_4 = 1;
  WriteLock(this,0,0);
  FUN_004a7300(nId,_bSw);
  WriteUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return extraout_EAX_00;
}

