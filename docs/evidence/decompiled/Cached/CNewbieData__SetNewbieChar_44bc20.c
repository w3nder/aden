// bool CNewbieData::SetNewbieChar(int nCharId) @ 0x44bc20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CNewbieData::SetNewbieChar(int nCharId) */

bool __thiscall CNewbieData::SetNewbieChar(CNewbieData *this,int nCharId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4196;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01680520 & 1) == 0) {
    DAT_01680520 = DAT_01680520 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_0168051c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00518318;
  local_4 = 1;
  bVar4 = IsNewbieChar(this,nCharId);
  if ((bVar4) && (*(int *)(this + 0x18) != nCharId)) {
    *(int *)(this + 0x18) = nCharId;
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return true;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return false;
}

