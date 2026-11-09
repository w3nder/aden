// std::xwstring SendMailHtmlCommandHandler::GetReceiverNameList() @ 0x43a810 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::xwstring SendMailHtmlCommandHandler::GetReceiverNameList() */

int __thiscall
SendMailHtmlCommandHandler::GetReceiverNameList(SendMailHtmlCommandHandler *this,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_EAX;
  uint uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f286f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fea08 & 1) == 0) {
    DAT_008fea08 = DAT_008fea08 | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fea04 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"std::xwstring SendMailHtmlCommandHandler::GetReceiverNameList()";
  *(undefined4 *)(param_2 + 0x18) = 7;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  local_4 = 0;
  uVar5 = *(uint *)(this + 0x3b18);
  if (*(uint *)(this + 0x3b1c) < uVar5) {
    FUN_004d7275(0,0,0,0,0);
  }
  while( true ) {
    uVar4 = *(uint *)(this + 0x3b1c);
    if (uVar4 < *(uint *)(this + 0x3b18)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (this == (SendMailHtmlCommandHandler *)0xffffc4ec) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (uVar5 == uVar4) break;
    if (this == (SendMailHtmlCommandHandler *)0xffffc4ec) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (*(uint *)(this + 0x3b1c) <= uVar5) {
      FUN_004d7275(0,0,0,0,0);
    }
    FUN_00439db0(uVar5,0,0xffffffff);
    FUN_00439ec0(&DAT_0051334c,1);
    if (*(uint *)(this + 0x3b1c) <= uVar5) {
      FUN_004d7275(0,0,0,0,0);
    }
    uVar5 = uVar5 + 0x1c;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

