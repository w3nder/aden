// void CUserDbHelper::LoadUserInfo(CUser* pUserIn) @ 0x4ad080 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUserDbHelper::LoadUserInfo(CUser* pUserIn) */

void __thiscall CUserDbHelper::LoadUserInfo(void *this,CUser *pUserIn)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc3c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9596c & 1) == 0) {
    DAT_01e9596c = DAT_01e9596c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95968 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053d900;
  uVar4 = *(undefined4 *)((int)this + 0x55c);
  *(undefined4 *)(pUserIn + 0x554) = *(undefined4 *)((int)this + 0x558);
  local_4 = 1;
  *(undefined4 *)(pUserIn + 0x558) = uVar4;
  SetFlagAll((char *)((int)this + 0x720));
  FUN_004ac920(*(undefined4 *)(pUserIn + 0x55c));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

