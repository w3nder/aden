// bool DxSaveNoblessType::DoCacheDJob() @ 0x42c6e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxSaveNoblessType::DoCacheDJob() */

bool __thiscall DxSaveNoblessType::DoCacheDJob(void *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1484;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_008d49f4 & 1) == 0) {
    DAT_008d49f4 = DAT_008d49f4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d49f0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"bool DxSaveNoblessType::DoCacheDJob()";
  local_4 = 1;
  FUN_00428a80();
  piVar1 = (int *)((int)this + 0x14);
  local_4 = CONCAT31(local_4._1_3_,2);
  *piVar1 = 0;
  FUN_0042a720(piVar1);
  cVar5 = FUN_0042aff0(local_420,&PTR_DAT_0050a8d0,*(undefined4 *)this,
                       *(undefined4 *)((int)this + 4));
  if (cVar5 != '\0') {
    FUN_0042a140();
  }
  if (*piVar1 == 0) {
    FUN_0042aa20();
    FUN_0042a720(piVar1);
    cVar5 = FUN_0042aff0(local_420,&PTR_DAT_0050a890,*(undefined4 *)this,
                         *(undefined4 *)((int)this + 4),*(undefined4 *)((int)this + 8));
    if (cVar5 != '\0') {
      FUN_0042a140();
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar6 = FUN_004d7999();
  return (bool)uVar6;
}

