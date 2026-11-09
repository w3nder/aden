// bool CUserDbHelper::LoadUserByCharId(unsigned int nCharId) @ 0x4a6cc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUserDbHelper::LoadUserByCharId(unsigned int nCharId) */

bool __thiscall CUserDbHelper::LoadUserByCharId(void *this,uint nCharId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbad6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e957e4 & 1) == 0) {
    DAT_01e957e4 = DAT_01e957e4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e957e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053c1a0;
  local_4 = 1;
  uVar4 = FUN_0042aff0(this,PTR_PTR_0056acd0,nCharId);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return (bool)uVar4;
}

