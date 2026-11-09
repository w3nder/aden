// void SendPledgeMailHtmlCommandHandler::SendSuccessReply() @ 0x438e50 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SendPledgeMailHtmlCommandHandler::SendSuccessReply() */

void __thiscall
SendPledgeMailHtmlCommandHandler::SendSuccessReply(SendPledgeMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CUser *this_00;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  undefined4 extraout_EAX_00;
  CUser *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f25de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fe9a0 & 1) == 0) {
    DAT_008fe9a0 = DAT_008fe9a0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe99c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00512d68;
  local_4 = 1;
  CSocket::Send(*(CSocket **)(this + 0x2008),*(CSocket **)(this + 0x2008),"chddS",0xd6,0x10,
                *(undefined4 *)(this + 0x2014),0,this + 0x2018);
  CUserDb::GetUser(&DAT_01e95a58,&local_14,*(undefined4 *)(this + 0x2010),1);
  this_00 = local_14;
  local_4._0_1_ = 2;
  if (local_14 != (CUser *)0x0) {
    uVar4 = FUN_004a0140();
    uVar4 = FUN_004a00a0(uVar4);
    uVar4 = FUN_004a0b40(uVar4);
    uVar4 = FUN_004a0500(uVar4);
    uVar4 = FUN_004a03c0(uVar4);
    uVar4 = FUN_004a0460(uVar4);
    uVar4 = FUN_004a0780(this + 0x2018,uVar4);
    uVar4 = FUN_004a06e0(uVar4);
    uVar4 = FUN_004a0640(uVar4);
    uVar4 = FUN_004a01e0(uVar4);
    CUser::GetId(this_00);
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x352,
                 extraout_EAX_00,uVar4);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

