// bool CNewbieData::IsNewbieAccount() @ 0x44ba00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CNewbieData::IsNewbieAccount() */

bool __thiscall CNewbieData::IsNewbieAccount(CNewbieData *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f413e;
  local_c = ExceptionList;
  if ((DAT_01680510 & 1) == 0) {
    DAT_01680510 = DAT_01680510 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_0168050c = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_00518248;
  if ((*(int *)(this + 0x1c) == 0) && (*(int *)(this + 0x18) == 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return bVar3;
}

