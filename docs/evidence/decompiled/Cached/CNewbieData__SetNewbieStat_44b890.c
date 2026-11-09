// bool CNewbieData::SetNewbieStat(NEWBIE_STAT newbieStat) @ 0x44b890 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CNewbieData::SetNewbieStat(NEWBIE_STAT newbieStat) */

int __thiscall CNewbieData::SetNewbieStat(CNewbieData *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint3 uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f40fe;
  local_c = ExceptionList;
  if ((DAT_01680500 & 1) == 0) {
    DAT_01680500 = DAT_01680500 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016804fc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005181a0;
  uVar4 = (uint3)((uint)iVar2 >> 8);
  if (*(int *)(this + 0x1c) == param_2) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
    ExceptionList = local_c;
    return (uint)uVar4 << 8;
  }
  *(int *)(this + 0x1c) = param_2;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return CONCAT31(uVar4,1);
}

