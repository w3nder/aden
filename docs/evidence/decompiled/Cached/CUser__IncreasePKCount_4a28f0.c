// void CUser::IncreasePKCount() @ 0x4a28f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::IncreasePKCount() */

void __thiscall CUser::IncreasePKCount(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int extraout_EAX_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb386;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e95684 & 1) == 0) {
    DAT_01e95684 = DAT_01e95684 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95680 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053a904;
  *(int *)(this + 0x16c) = *(int *)(this + 0x16c) + 1;
  local_4 = 1;
  if (*(int *)(this + 0x168) < 0x7fffb1df) {
    User::CalcKarma(this);
    *(int *)(this + 0x168) = *(int *)(this + 0x168) + extraout_EAX_00;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

