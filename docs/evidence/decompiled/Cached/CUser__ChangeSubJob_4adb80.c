// bool CUser::ChangeSubJob(int subjobId) @ 0x4adb80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ChangeSubJob(int subjobId) */

bool __thiscall CUser::ChangeSubJob(CUser *this,int subjobId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int extraout_EAX_01;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc534;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &local_c;
  if ((DAT_01e959ac & 1) == 0) {
    DAT_01e959ac = DAT_01e959ac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e959a8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053daf0;
  local_4 = 1;
  if (subjobId == *(int *)(this + 0x55c)) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
  }
  else {
    WriteLock(this,0,0);
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    GetId(this);
    cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056e988,extraout_EAX_00,subjobId);
    WriteUnlock(this);
    if (cVar4 != '\0') {
      GetId(this);
      CUserDb::RefreshChar(&DAT_01e95a58,extraout_EAX_01);
      LoadHennaInfo(this);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

