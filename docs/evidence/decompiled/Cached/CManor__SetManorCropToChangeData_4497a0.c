// bool CManor::SetManorCropToChangeData(int nCropId, int nChangeAmount) @ 0x4497a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CManor::SetManorCropToChangeData(int nCropId, int nChangeAmount) */

bool __thiscall CManor::SetManorCropToChangeData(CManor *this,int nCropId,int nChangeAmount)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CManor *pCVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3d7e;
  local_c = ExceptionList;
  if ((DAT_009003d4 & 1) == 0) {
    DAT_009003d4 = DAT_009003d4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_009003d0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00517b18;
  iVar3 = 0;
  pCVar4 = this + 0x4c;
  do {
    if (*(int *)pCVar4 == nCropId) {
      if (nChangeAmount <= *(int *)(this + iVar3 * 0x28 + 0x54) - *(int *)(this + iVar3 * 4 + 0xb7c)
         ) {
        *(int *)(this + iVar3 * 4 + 0xb7c) = *(int *)(this + iVar3 * 4 + 0xb7c) + nChangeAmount;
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

