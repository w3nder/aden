// bool SevenSignQuestDB::LoadJoinInfo(int nRoundNumber) @ 0x462410 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::LoadJoinInfo(int nRoundNumber) */

bool __thiscall SevenSignQuestDB::LoadJoinInfo(void *this,int nRoundNumber)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  int iVar6;
  undefined1 auStack_454 [4];
  int local_450;
  short local_44c [2];
  short local_448 [2];
  short local_444 [2];
  short local_440 [2];
  short local_43c [2];
  short local_438 [2];
  short local_434 [2];
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f6744;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_454;
  iVar6 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_01e94820 & 1) == 0) {
    DAT_01e94820 = DAT_01e94820 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e9481c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00528a40;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_430 = 0;
  local_424 = 0;
  local_42c = 0;
  local_450 = 0;
  local_428 = 0;
  FUN_0042a720(&local_430);
  FUN_0042a720(&local_424);
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_450);
  FUN_0042a720(&local_428);
  FUN_0042a7e0(local_43c);
  FUN_0042a7e0(local_448);
  FUN_0042a7e0(local_444);
  FUN_0042a7e0(local_434);
  FUN_0042a7e0(local_438);
  FUN_0042a7e0(local_440);
  FUN_0042a7e0(local_44c);
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadSSQJoinInfo__d_0056b300,nRoundNumber);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      do {
        *(undefined4 *)((int)this + local_450 * 4 + 0x60) = local_430;
        *(undefined4 *)((int)this + local_450 * 4 + 0x6c) = local_424;
        *(undefined4 *)((int)this + local_450 * 4 + 0x78) = local_42c;
        *(undefined4 *)((int)this + local_450 * 4 + 0x84) = local_428;
        *(int *)(local_450 * 0x20 + 0x94 + (int)this) = (int)local_43c[0];
        *(int *)(local_450 * 0x20 + 0x98 + (int)this) = (int)local_448[0];
        *(int *)(local_450 * 0x20 + 0x9c + (int)this) = (int)local_444[0];
        *(int *)((local_450 + 5) * 0x20 + (int)this) = (int)local_434[0];
        *(int *)(local_450 * 0x20 + 0xa4 + (int)this) = (int)local_438[0];
        *(int *)(local_450 * 0x20 + 0xa8 + (int)this) = (int)local_440[0];
        *(int *)(local_450 * 0x20 + 0xac + (int)this) = (int)local_44c[0];
        iVar6 = iVar6 + 1;
        cVar4 = FUN_0042a140();
      } while (cVar4 != '\0');
      if (iVar6 == 2) {
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00428e00();
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        goto LAB_004626c1;
      }
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_004626c1:
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

