// bool CAccount::SaveWeekPlayTime(int nWeekPlayTime, SYSTEMTIME *ptmLastSaveTime) @ 0x401f10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAccount::SaveWeekPlayTime(int nWeekPlayTime, SYSTEMTIME *ptmLastSaveTime) */

bool __thiscall
CAccount::SaveWeekPlayTime(CAccount *this,int nWeekPlayTime,SYSTEMTIME *ptmLastSaveTime)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ede24;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_005707cc & 1) == 0) {
    DAT_005707cc = DAT_005707cc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005707c8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00504398;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  uVar5 = FUN_00401320(nWeekPlayTime,ptmLastSaveTime->wYear,ptmLastSaveTime->wMonth,
                       ptmLastSaveTime->wDay,ptmLastSaveTime->wHour,ptmLastSaveTime->wMinute,
                       ptmLastSaveTime->wSecond);
  FUN_0042aff0(local_420,PTR_PTR_0056ace8,uVar5);
  *(int *)(this + 0x88) = nWeekPlayTime;
  *(undefined4 *)(this + 0x8c) = *(undefined4 *)ptmLastSaveTime;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)&ptmLastSaveTime->wDayOfWeek;
  *(undefined4 *)(this + 0x94) = *(undefined4 *)&ptmLastSaveTime->wHour;
  *(undefined4 *)(this + 0x98) = *(undefined4 *)&ptmLastSaveTime->wSecond;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

