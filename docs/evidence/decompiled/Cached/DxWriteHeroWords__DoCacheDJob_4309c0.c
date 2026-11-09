// bool DxWriteHeroWords::DoCacheDJob() @ 0x4309c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxWriteHeroWords::DoCacheDJob() */

bool __thiscall DxWriteHeroWords::DoCacheDJob(void *this)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  short *psVar6;
  undefined4 *puVar7;
  undefined1 auStack_440 [4];
  undefined1 local_43c [4];
  undefined4 local_438;
  undefined4 local_428;
  uint local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1a9f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_440;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4afc & 1) == 0) {
    DAT_008d4afc = DAT_008d4afc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4af8 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"bool DxWriteHeroWords::DoCacheDJob()";
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  local_424 = 7;
  local_428 = 0;
  local_438 = (undefined4 *)((uint)local_438._2_2_ << 0x10);
  psVar6 = (short *)((int)this + 4);
  do {
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  FUN_00423570((short *)((int)this + 4),(int)psVar6 - ((int)this + 6) >> 1);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00430270(local_43c);
  puVar7 = local_438;
  if (local_424 < 8) {
    puVar7 = &local_438;
  }
  FUN_0042aff0(local_420,&PTR_DAT_00510498,*(undefined4 *)this,puVar7);
  if (7 < local_424) {
    thunk_FUN_004d8dc0(local_438);
  }
  local_424 = 7;
  local_428 = 0;
  local_438 = (undefined4 *)((uint)local_438 & 0xffff0000);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

