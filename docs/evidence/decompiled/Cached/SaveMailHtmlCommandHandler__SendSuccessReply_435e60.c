// void SaveMailHtmlCommandHandler::SendSuccessReply() @ 0x435e60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SaveMailHtmlCommandHandler::SendSuccessReply() */

void __thiscall SaveMailHtmlCommandHandler::SendSuccessReply(SaveMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1f56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fe850 & 1) == 0) {
    DAT_008fe850 = DAT_008fe850 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe84c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"void SaveMailHtmlCommandHandler::SendSuccessReply()";
  local_4 = 1;
  CSocket::Send(*(CSocket **)(this + 0x2008),*(CSocket **)(this + 0x2008),&DAT_00511a34,0xd6,6,
                *(undefined4 *)(this + 0x2014),0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

