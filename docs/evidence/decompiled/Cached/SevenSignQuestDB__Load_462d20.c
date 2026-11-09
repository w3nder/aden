// bool SevenSignQuestDB::Load() @ 0x462d20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::Load() */

bool __thiscall SevenSignQuestDB::Load(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 extraout_EAX;
  undefined1 auStack_464 [4];
  short local_460 [2];
  short local_45c [2];
  short local_458 [2];
  short local_454 [2];
  short local_450 [2];
  short local_44c [2];
  short local_448 [2];
  undefined4 local_444;
  undefined4 local_440;
  int local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f6804;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_464;
  ExceptionList = &pvStack_c;
  if ((DAT_01e94940 & 1) == 0) {
    DAT_01e94940 = DAT_01e94940 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e9493c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00528ca8;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  local_43c = 0;
  local_444 = 0;
  local_430 = 0;
  local_434 = 0;
  local_42c = 0;
  local_440 = 0;
  local_438 = 0;
  FUN_0042a720(&local_43c);
  FUN_0042a7e0(&local_444);
  FUN_0042a7e0(&local_430);
  FUN_0042a720(&local_434);
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_440);
  FUN_0042a720(&local_438);
  FUN_0042a7e0(local_45c);
  FUN_0042a7e0(local_44c);
  FUN_0042a7e0(local_454);
  FUN_0042a7e0(local_460);
  FUN_0042a7e0(local_458);
  FUN_0042a7e0(local_450);
  FUN_0042a7e0(local_448);
  FUN_0042a720(&local_428);
  FUN_0042a720(&local_424);
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadSSQSystemInfo_0056b314);
  if (cVar4 == '\0') {
LAB_00462fc4:
    CreateRound(this);
    *(undefined1 *)((int)this + 0x20) = 1;
  }
  else {
    cVar4 = FUN_0042a140();
    if (cVar4 == '\0') goto LAB_00462fc4;
    *(int *)((int)this + 0x28) = (int)(short)local_444;
    *(undefined4 *)((int)this + 0x50) = local_434;
    *(undefined4 *)((int)this + 0x58) = local_440;
    *(int *)((int)this + 0x2c) = (int)(short)local_430;
    *(undefined4 *)((int)this + 0x54) = local_42c;
    *(int *)((int)this + 0x34) = (int)local_45c[0];
    *(undefined4 *)((int)this + 0x5c) = local_438;
    *(int *)((int)this + 0x3c) = (int)local_454[0];
    *(int *)((int)this + 0x38) = (int)local_44c[0];
    *(int *)((int)this + 0x44) = (int)local_458[0];
    *(int *)((int)this + 0x40) = (int)local_460[0];
    *(int *)((int)this + 0x4c) = (int)local_448[0];
    *(int *)((int)this + 0x48) = (int)local_450[0];
    *(bool *)((int)this + 0xf4) = local_424 != 0;
    *(int *)((int)this + 0x24) = local_43c;
    *(undefined4 *)((int)this + 0xf0) = local_428;
    bVar5 = LoadJoinInfo(this,local_43c);
    if (!bVar5) {
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_00462ffe;
    }
    *(undefined1 *)((int)this + 0x20) = 1;
    FUN_00447150(&DAT_008ff138,3,&PTR_DAT_00528c68,*(undefined4 *)((int)this + 0x24));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_00462ffe:
  ExceptionList = pvStack_c;
  uVar6 = FUN_004d7999();
  return (bool)uVar6;
}

