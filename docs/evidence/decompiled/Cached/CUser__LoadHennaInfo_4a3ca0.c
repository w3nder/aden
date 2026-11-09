// bool CUser::LoadHennaInfo() @ 0x4a3ca0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::LoadHennaInfo() */

bool __thiscall CUser::LoadHennaInfo(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_430 [4];
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb5c4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  ExceptionList = &pvStack_c;
  if ((DAT_01e956fc & 1) == 0) {
    DAT_01e956fc = DAT_01e956fc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956f8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053b060;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_424 = 0;
  local_42c = 0;
  local_428 = 0;
  FUN_0042a720(&local_424);
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_428);
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadHenna__d_0056ad2c,*(undefined4 *)(this + 0xc4));
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      *(undefined4 *)(this + 0x3b8) = local_424;
      *(undefined4 *)(this + 0x3bc) = local_42c;
      *(undefined4 *)(this + 0x3c0) = local_428;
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

