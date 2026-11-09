// void GetAllMemberPledgeId(PledgeIdList &lstPledge) @ 0x41e440 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void GetAllMemberPledgeId(PledgeIdList &lstPledge) */

void __thiscall
GetAllMemberPledgeId(MemoryObject *param_1,DeleteFriendBatchHtmlCommandHandler *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f00c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570d5c & 1) == 0) {
    DAT_00570d5c = DAT_00570d5c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_00570d58 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050b6c8;
  local_4 = 1;
  FUN_0041d790();
  FUN_0045cf70(0,0);
  iVar2 = **(int **)(param_1 + 0x7c);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (param_1 == (MemoryObject *)0xffffff88) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar2 == iVar3) break;
    if (param_1 == (MemoryObject *)0xffffff88) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar2 == *(int *)(param_1 + 0x7c)) {
      FUN_004d7275(0,0,0,0,0);
    }
    DeleteFriendBatchHtmlCommandHandler::DisassemblePacket(param_2);
    FUN_0041d470();
  }
  FUN_0045d1d0();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

