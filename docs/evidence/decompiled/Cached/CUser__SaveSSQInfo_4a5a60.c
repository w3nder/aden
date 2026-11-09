// bool CUser::SaveSSQInfo() @ 0x4a5a60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SaveSSQInfo() */

bool __thiscall CUser::SaveSSQInfo(CUser *this)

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
  
  puStack_8 = &LAB_004fb964;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e957a4 & 1) == 0) {
    DAT_01e957a4 = DAT_01e957a4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e957a0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053bdf0;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  cVar4 = FUN_0042aff0(local_420,&PTR_DAT_0053bd50,*(undefined4 *)(this + 0xc4),
                       *(undefined4 *)(this + 0x56c),*(undefined4 *)(this + 0x570),
                       *(undefined4 *)(this + 0x574),*(undefined4 *)(this + 0x578),
                       *(undefined4 *)(this + 0x57c),*(undefined4 *)(this + 0x580),
                       *(undefined4 *)(this + 0x584),*(undefined4 *)(this + 0x588),
                       *(undefined4 *)(this + 0x58c),*(undefined4 *)(this + 0x590),
                       *(undefined4 *)(this + 0x594),*(undefined4 *)(this + 0x598),
                       *(undefined4 *)(this + 0x59c));
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,
                 L"[%s][%d]Cannot save ssq user info. char_id[%d], name[%s], Round[%d]",
                 ".\\User.cpp",0xfc9,*(undefined4 *)(this + 0xc4),this + 0x94,
                 *(undefined4 *)(this + 0x56c));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

