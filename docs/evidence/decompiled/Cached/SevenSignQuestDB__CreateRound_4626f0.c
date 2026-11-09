// bool SevenSignQuestDB::CreateRound() @ 0x4626f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::CreateRound() */

bool __thiscall SevenSignQuestDB::CreateRound(void *this)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  bool in_stack_00000040;
  undefined1 auStack_428 [3];
  char cStack_425;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f6774;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01e94828 & 1) == 0) {
    DAT_01e94828 = DAT_01e94828 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e94824 = extraout_EAX;
  }
  local_424 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_424 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar1) * 4) = &PTR_DAT_00528b38;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  cStack_425 = FUN_0042aff0(local_420,PTR_PTR_0056b304,in_stack_00000004,in_stack_00000008,
                            in_stack_0000000c,in_stack_00000010,in_stack_00000014,in_stack_00000018,
                            in_stack_0000001c,in_stack_00000020,in_stack_00000024,in_stack_00000028,
                            in_stack_0000002c,in_stack_00000030,in_stack_00000034,in_stack_00000038,
                            in_stack_0000003c,in_stack_00000040 != false);
  if (cStack_425 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d]Cannot create ssq round, Round[%d]",&PTR_DAT_00528b08,
                 0x167,in_stack_00000004);
  }
  *(undefined4 *)((int)this + 0x28) = in_stack_00000008;
  *(undefined4 *)((int)this + 0x54) = in_stack_00000014;
  *(undefined4 *)((int)this + 0x2c) = in_stack_0000000c;
  *(undefined4 *)((int)this + 0x50) = in_stack_00000010;
  *(undefined4 *)((int)this + 0x34) = in_stack_00000020;
  *(undefined4 *)((int)this + 0x58) = in_stack_00000018;
  *(undefined4 *)((int)this + 0x5c) = in_stack_0000001c;
  *(undefined4 *)((int)this + 0x40) = in_stack_0000002c;
  *(undefined4 *)((int)this + 0x38) = in_stack_00000024;
  *(undefined4 *)((int)this + 0x3c) = in_stack_00000028;
  *(undefined4 *)((int)this + 0x4c) = in_stack_00000038;
  *(undefined4 *)((int)this + 0x24) = in_stack_00000004;
  *(undefined4 *)((int)this + 0x44) = in_stack_00000030;
  *(undefined4 *)((int)this + 0x48) = in_stack_00000034;
  *(undefined4 *)((int)this + 0xf0) = in_stack_0000003c;
  SetDropGuardStatus(this,in_stack_00000040);
  puVar3 = (undefined4 *)((int)this + 0xb4);
  puVar4 = (undefined4 *)((int)this + 0x70);
  iVar5 = 2;
  do {
    puVar4[-3] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[6] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_424 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar2 = FUN_004d7999();
  return (bool)uVar2;
}

