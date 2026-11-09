// void SendPledgeMailHtmlCommandHandler::SendMail() @ 0x437e40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SendPledgeMailHtmlCommandHandler::SendMail() */

void __thiscall SendPledgeMailHtmlCommandHandler::SendMail(SendPledgeMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f23a4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_008fe928 & 1) == 0) {
    DAT_008fe928 = DAT_008fe928 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe924 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005125b8;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  uVar4 = FUN_00435090(this + 0x220c);
  uVar5 = FUN_00435090(this + 0x207c);
  FUN_0042aff0(local_420,PTR_PTR_0056b2cc,*(undefined4 *)(this + 0x2010),1,0,this + 0x2018,uVar5,
               uVar4);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

