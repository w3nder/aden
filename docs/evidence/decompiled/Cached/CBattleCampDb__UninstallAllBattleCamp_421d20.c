// void CBattleCampDb::UninstallAllBattleCamp(unsigned int nCastleId, xvector<unsigned int> *lstBattleCamp) @ 0x421d20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CBattleCampDb::UninstallAllBattleCamp(unsigned int nCastleId, xvector<unsigned int>
   *lstBattleCamp) */

void __thiscall
CBattleCampDb::UninstallAllBattleCamp
          (void *this,undefined4 param_2,DeleteFriendBatchHtmlCommandHandler *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_42c [4];
  undefined4 local_428;
  DeleteFriendBatchHtmlCommandHandler *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0634;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  local_424 = param_3;
  ExceptionList = &pvStack_c;
  if ((DAT_00571e30 & 1) == 0) {
    DAT_00571e30 = DAT_00571e30 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00571e2c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050c608;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_428 = 0;
  FUN_0042a660(&local_428);
  FUN_0045d000(0,0);
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b0ec,param_2,0);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    while (cVar4 != '\0') {
      DeleteFriendBatchHtmlCommandHandler::DisassemblePacket(local_424);
      cVar4 = FUN_0042a140();
    }
  }
  FUN_0045d230();
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

