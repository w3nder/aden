// bool DxReloadHeroRank::DoCacheDJob() @ 0x42d7b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxReloadHeroRank::DoCacheDJob() */

bool __thiscall DxReloadHeroRank::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_42c [4];
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1724;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4a64 & 1) == 0) {
    DAT_008d4a64 = DAT_008d4a64 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4a60 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxReloadHeroRank::DoCacheDJob()";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_424);
  FUN_0042a720(&local_428);
  cVar4 = FUN_0042aff0(local_420,&PTR_DAT_0050fab4);
  if (cVar4 != '\0') {
    *(undefined4 *)this = 0;
    cVar4 = FUN_0042a140();
    while (cVar4 != '\0') {
      *(undefined4 *)((int)this + *(int *)this * 4 + 4) = local_424;
      *(undefined4 *)((int)this + *(int *)this * 4 + 0x80) = local_428;
      *(int *)this = *(int *)this + 1;
      cVar4 = FUN_0042a140();
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

