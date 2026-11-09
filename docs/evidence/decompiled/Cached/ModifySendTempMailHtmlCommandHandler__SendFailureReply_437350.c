// void ModifySendTempMailHtmlCommandHandler::SendFailureReply() @ 0x437350 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void ModifySendTempMailHtmlCommandHandler::SendFailureReply() */

void __thiscall
ModifySendTempMailHtmlCommandHandler::SendFailureReply(ModifySendTempMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined1 auStack_414 [4];
  char local_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f21e9;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_414;
  ExceptionList = &local_c;
  if ((DAT_008fe8d0 & 1) == 0) {
    DAT_008fe8d0 = DAT_008fe8d0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe8cc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"void ModifySendTempMailHtmlCommandHandler::SendFailureReply()";
  local_4 = 1;
  iVar3 = CMailListParameter::AssemblePacket(this + 0x3b10,local_410,0x400);
  CSocket::Send(*(CSocket **)(this + 0x2014),*(undefined4 *)(this + 0x2008),"chdddbSSSS",0xd6,0xc,
                *(CSocket **)(this + 0x2014),*(undefined4 *)(this + 0x3b70),
                *(undefined4 *)(this + 0x2018),iVar3,local_410,this + 0x201c,this + 0x2210,
                this + 0x23a0,this + 0x3b74);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

