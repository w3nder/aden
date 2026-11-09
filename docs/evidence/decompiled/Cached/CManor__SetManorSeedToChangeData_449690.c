// bool CManor::SetManorSeedToChangeData(int nSeedId, int nChangeAmount) @ 0x449690 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CManor::SetManorSeedToChangeData(int nSeedId, int nChangeAmount) */

bool __thiscall CManor::SetManorSeedToChangeData(CManor *this,int nSeedId,int nChangeAmount)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CManor *pCVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3d5e;
  local_c = ExceptionList;
  if ((DAT_009003cc & 1) == 0) {
    DAT_009003cc = DAT_009003cc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_009003c8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00517a88;
  iVar3 = 0;
  pCVar4 = this + 0x3c;
  do {
    if (*(int *)pCVar4 == nSeedId) {
      if (nChangeAmount <= *(int *)(this + iVar3 * 0x28 + 0x48) - *(int *)(this + iVar3 * 4 + 0xadc)
         ) {
        *(int *)(this + iVar3 * 4 + 0xadc) = *(int *)(this + iVar3 * 4 + 0xadc) + nChangeAmount;
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        ExceptionList = local_c;
        return true;
      }
      break;
    }
    iVar3 = iVar3 + 1;
    pCVar4 = pCVar4 + 0x28;
  } while (iVar3 < 0x28);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  ExceptionList = local_c;
  return false;
}

