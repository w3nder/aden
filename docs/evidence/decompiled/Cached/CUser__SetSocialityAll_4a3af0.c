// void CUser::SetSocialityAll(int nSociality, int nUsedCount, SYSTEMTIME *pTime) @ 0x4a3af0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::SetSocialityAll(int nSociality, int nUsedCount, SYSTEMTIME *pTime) */

void __thiscall CUser::SetSocialityAll(CUser *this,int nSociality,int nUsedCount,SYSTEMTIME *pTime)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb594;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e956f4 & 1) == 0) {
    DAT_01e956f4 = DAT_01e956f4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053afc0;
  local_4 = 1;
  if (*(short *)(this + 0x1cc) == 0) {
    LoadSociality(this);
  }
  *(int *)(this + 0x1c4) = nSociality;
  *(int *)(this + 0x1c8) = nUsedCount;
  *(undefined4 *)(this + 0x1cc) = *(undefined4 *)pTime;
  *(undefined4 *)(this + 0x1d0) = *(undefined4 *)&pTime->wDayOfWeek;
  *(undefined4 *)(this + 0x1d4) = *(undefined4 *)&pTime->wHour;
  *(undefined4 *)(this + 0x1d8) = *(undefined4 *)&pTime->wSecond;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042aff0(local_420,PTR_PTR_0056ad20,*(undefined4 *)(this + 0xc4),*(undefined4 *)(this + 0x1c4)
               ,*(undefined4 *)(this + 0x1c8),*(undefined2 *)(this + 0x1cc),
               *(undefined2 *)(this + 0x1ce),*(undefined2 *)(this + 0x1d2),
               *(undefined2 *)(this + 0x1d4),*(undefined2 *)(this + 0x1d6),
               *(undefined2 *)(this + 0x1d8));
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

