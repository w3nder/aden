// bool ModifySendTempMailHtmlCommandHandler::CheckSendMailLimit() @ 0x437200 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool ModifySendTempMailHtmlCommandHandler::CheckSendMailLimit() */

bool __thiscall
ModifySendTempMailHtmlCommandHandler::CheckSendMailLimit(ModifySendTempMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_428 [4];
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f21c4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_008fe8c8 & 1) == 0) {
    DAT_008fe8c8 = DAT_008fe8c8 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe8c4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool ModifySendTempMailHtmlCommandHandler::CheckSendMailLimit()";
  local_4 = 1;
  local_424 = 0;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a720(&local_424);
  FUN_0042aff0(local_420,PTR_PTR_0056b2ec,*(undefined4 *)(this + 0x2010));
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_424 < 10) {
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    *(undefined4 *)(this + 0x3b70) = 0xfffffffe;
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

