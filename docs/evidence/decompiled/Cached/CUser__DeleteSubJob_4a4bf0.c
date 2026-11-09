// bool CUser::DeleteSubJob(int nSubJobId) @ 0x4a4bf0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DeleteSubJob(int nSubJobId) */

bool __thiscall CUser::DeleteSubJob(CUser *this,int nSubJobId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_428 [4];
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb7d4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9575c & 1) == 0) {
    DAT_01e9575c = DAT_01e9575c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95758 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053b6f8;
  local_4 = 1;
  WriteLock(this,0,0);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_424 = 0;
  FUN_0042a720(&local_424);
  GetId(this);
  cVar4 = FUN_0042aff0(local_420,L"EXEC lin_DeleteSubJob %d, %d",extraout_EAX_00,nSubJobId);
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  WriteUnlock(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

