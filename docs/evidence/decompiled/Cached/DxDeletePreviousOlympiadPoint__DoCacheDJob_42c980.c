// bool DxDeletePreviousOlympiadPoint::DoCacheDJob() @ 0x42c980 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxDeletePreviousOlympiadPoint::DoCacheDJob() */

bool __thiscall DxDeletePreviousOlympiadPoint::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f14e4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4a04 & 1) == 0) {
    DAT_008d4a04 = DAT_008d4a04 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4a00 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxDeletePreviousOlympiadPoint::DoCacheDJob()";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0042a720((undefined4 *)((int)this + 0x10));
  cVar4 = FUN_0042aff0(local_420,L"EXEC lin_DeletePreviousOlympiadPoint %d, %d",*(undefined4 *)this,
                       *(undefined4 *)((int)this + 4));
  if (cVar4 != '\0') {
    FUN_0042a140();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

