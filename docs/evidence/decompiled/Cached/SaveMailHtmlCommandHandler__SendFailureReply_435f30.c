// void SaveMailHtmlCommandHandler::SendFailureReply() @ 0x435f30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SaveMailHtmlCommandHandler::SendFailureReply() */

void __thiscall SaveMailHtmlCommandHandler::SendFailureReply(SaveMailHtmlCommandHandler *this)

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
  
  puStack_8 = &LAB_004f1f79;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_414;
  ExceptionList = &local_c;
  if ((DAT_008fe858 & 1) == 0) {
    DAT_008fe858 = DAT_008fe858 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe854 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"void SaveMailHtmlCommandHandler::SendFailureReply()";
  local_4 = 1;
  iVar3 = CMailListParameter::AssemblePacket(this + 0x3b14,local_410,0x400);
  CSocket::Send(*(CSocket **)(this + 0x2008),*(CSocket **)(this + 0x2008),"chddbddSSS",0xd6,6,
                *(undefined4 *)(this + 0x2014),1,iVar3,local_410,*(undefined4 *)(this + 0x201c),
                *(undefined4 *)(this + 0x2018),this + 0x2020,this + 0x2214,this + 0x23a4);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

