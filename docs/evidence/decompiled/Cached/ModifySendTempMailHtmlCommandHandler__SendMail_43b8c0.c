// void ModifySendTempMailHtmlCommandHandler::SendMail() @ 0x43b8c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void ModifySendTempMailHtmlCommandHandler::SendMail() */

void __thiscall
ModifySendTempMailHtmlCommandHandler::SendMail(ModifySendTempMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_440 [4];
  undefined1 local_43c [4];
  undefined4 uStack_438;
  uint uStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f29ef;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_440;
  ExceptionList = &pvStack_c;
  if ((DAT_008fea38 & 1) == 0) {
    DAT_008fea38 = DAT_008fea38 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fea34 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"void ModifySendTempMailHtmlCommandHandler::SendMail()";
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  iVar3 = GetReceiverNameList(this,local_43c);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (*(uint *)(iVar3 + 0x18) < 8) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  uVar4 = FUN_00435090(this + 0x23a0);
  uVar5 = FUN_00435090(this + 0x2210);
  FUN_0042aff0(local_420,PTR_u_EXEC_lin_ModifySendTempMail__d____0056b2e0,
               *(undefined4 *)(this + 0x2010),*(undefined4 *)(this + 0x2018),iVar3,uVar5,uVar4);
  if (7 < uStack_424) {
    thunk_FUN_004d8dc0(uStack_438);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

