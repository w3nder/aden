// void CUser::RemoveLeft_finger(int nId) @ 0x49f7c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::RemoveLeft_finger(int nId) */

void __thiscall CUser::RemoveLeft_finger(CUser *this,int nId)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fac16;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e954d4 & 1) == 0) {
    DAT_01e954d4 = DAT_01e954d4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e954d0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_005399c0;
  local_4 = 1;
  iVar3 = FUN_0049ed20();
  if (nId == iVar3) {
    *(undefined4 *)(this + 0x18c) = 0;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

