// bool CUser::LoadSSQInfo() @ 0x4a5590 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::LoadSSQInfo() */

bool __thiscall CUser::LoadSSQInfo(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb8e4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_458;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9578c & 1) == 0) {
    DAT_01e9578c = DAT_01e9578c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95788 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053bb28;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  local_43c = 0;
  local_44c = 0;
  local_440 = 0;
  local_444 = 0;
  local_454 = 0;
  local_450 = 0;
  local_448 = 0;
  FUN_0042a720(&local_43c);
  FUN_0042a720(&local_44c);
  FUN_0042a720(&local_440);
  FUN_0042a720(&local_444);
  FUN_0042a720(&local_454);
  FUN_0042a720(&local_450);
  FUN_0042a720(&local_438);
  FUN_0042a720(&local_434);
  FUN_0042a720(&local_430);
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_428);
  FUN_0042a720(&local_424);
  FUN_0042a720(&local_448);
  GetId(this);
  cVar4 = FUN_0042aff0(local_420,L"EXEC lin_LoadSSQUserInfo %d",extraout_EAX_00);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      *(undefined4 *)(this + 0x56c) = local_43c;
      *(undefined4 *)(this + 0x574) = local_440;
      *(undefined4 *)(this + 0x570) = local_44c;
      *(undefined4 *)(this + 0x578) = local_444;
      *(undefined4 *)(this + 0x580) = local_450;
      *(undefined4 *)(this + 0x57c) = local_454;
      *(undefined4 *)(this + 0x584) = local_438;
      *(undefined4 *)(this + 0x588) = local_434;
      *(undefined4 *)(this + 0x590) = local_42c;
      *(undefined4 *)(this + 0x594) = local_428;
      *(undefined4 *)(this + 0x598) = local_424;
      *(undefined4 *)(this + 0x58c) = local_430;
      *(undefined4 *)(this + 0x59c) = local_448;
      this[0x568] = (CUser)0x1;
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_004a5816;
    }
  }
  this[0x568] = (CUser)0x0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_004a5816:
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

