// bool DeleteFriendBatchHtmlCommandHandler::DisassemblePacket() @ 0x43c050 (Cached.exe)

/* bool DeleteFriendBatchHtmlCommandHandler::DisassemblePacket() */

bool __thiscall
DeleteFriendBatchHtmlCommandHandler::DisassemblePacket(DeleteFriendBatchHtmlCommandHandler *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_stack_00000004;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  uVar1 = *(uint *)(this + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(this + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(this + 0xc) - uVar1) >> 2))) {
    puVar5 = (undefined4 *)FUN_00440240(local_20,*(undefined4 *)(this + 8));
    iVar6 = FUN_0045aec0(local_10,*puVar5,puVar5[1],puVar5[2],puVar5[3],1,in_stack_00000004);
    iVar2 = *(int *)(iVar6 + 4);
    *(int *)(this + 8) = iVar2 + *(int *)(iVar6 + 8) * 4;
    return SUB41(iVar2,0);
  }
  uVar3 = *(uint *)(this + 8);
  if (uVar3 < uVar1) {
    FUN_004d7275(0,0,0,0,0);
  }
  uVar4 = FUN_0043bf90(local_20,this,uVar3,in_stack_00000004);
  return (bool)uVar4;
}

