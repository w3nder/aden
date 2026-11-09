// bool CUser::DelHenna(int nHennaId) @ 0x4a4190 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DelHenna(int nHennaId) */

bool __thiscall CUser::DelHenna(CUser *this,int nHennaId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb666;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9571c & 1) == 0) {
    DAT_01e9571c = DAT_01e9571c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95718 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053b188;
  local_4 = 1;
  if (*(int *)(this + 0x3b8) == nHennaId) {
    *(undefined4 *)(this + 0x3b8) = 0;
  }
  else if (*(int *)(this + 0x3bc) == nHennaId) {
    *(undefined4 *)(this + 0x3bc) = 0;
  }
  else {
    if (*(int *)(this + 0x3c0) != nHennaId) {
      *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
      ExceptionList = local_c;
      return false;
    }
    *(undefined4 *)(this + 0x3c0) = 0;
  }
  SaveHennaInfo(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

