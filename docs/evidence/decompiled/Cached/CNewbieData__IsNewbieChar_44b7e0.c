// bool CNewbieData::IsNewbieChar(int nCharId) @ 0x44b7e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CNewbieData::IsNewbieChar(int nCharId) */

bool __thiscall CNewbieData::IsNewbieChar(CNewbieData *this,int nCharId)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f40de;
  local_c = ExceptionList;
  if ((DAT_016804f8 & 1) == 0) {
    DAT_016804f8 = DAT_016804f8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016804f4 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_00518148;
  if ((*(int *)(this + 0x1c) == 0) &&
     ((*(int *)(this + 0x18) == 0 || (nCharId == *(int *)(this + 0x18))))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return bVar3;
}

