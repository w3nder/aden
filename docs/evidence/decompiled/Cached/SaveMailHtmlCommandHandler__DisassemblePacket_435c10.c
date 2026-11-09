// bool SaveMailHtmlCommandHandler::DisassemblePacket() @ 0x435c10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SaveMailHtmlCommandHandler::DisassemblePacket() */

bool __thiscall SaveMailHtmlCommandHandler::DisassemblePacket(SaveMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined1 auStack_414 [4];
  char local_410 [1024];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1f09;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_414;
  ExceptionList = &local_c;
  if ((DAT_008fe840 & 1) == 0) {
    DAT_008fe840 = DAT_008fe840 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe83c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) =
       L"void SendMailHtmlCommandHandler::SendFailureReply()";
  local_4 = 1;
  iVar4 = CMailListParameter::AssemblePacket(this + 0x3b38,local_410,0x400);
  CSocket::Send(*(CSocket **)(this + 0x2008),*(CSocket **)(this + 0x2008),"chddbddSSSS",0xd6,5,
                *(undefined4 *)(this + 0x2014),*(undefined4 *)(this + 0x3b74),iVar4,local_410,
                *(undefined4 *)(this + 0x201c),*(undefined4 *)(this + 0x2018),this + 0x2020,
                this + 0x2214,this + 0x23a4,this + 0x3b78);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

