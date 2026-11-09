// void ModifySendTempMailHtmlCommandHandler::SendSuccessReply() @ 0x43b080 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void ModifySendTempMailHtmlCommandHandler::SendSuccessReply() */

void __thiscall
ModifySendTempMailHtmlCommandHandler::SendSuccessReply(ModifySendTempMailHtmlCommandHandler *this)

{
  CUser *this_00;
  undefined4 extraout_EAX;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EAX_00;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_205c [4];
  CUser *local_2058;
  undefined4 local_2054;
  undefined4 *local_2050;
  int local_2040;
  undefined1 local_202c [4];
  undefined4 local_2028;
  uint local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f292f;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_205c;
  ExceptionList = &local_c;
  if ((DAT_008fea20 & 1) == 0) {
    DAT_008fea20 = DAT_008fea20 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fea1c = extraout_EAX;
  }
  local_2040 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_2040 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) =
       L"void ModifySendTempMailHtmlCommandHandler::SendSuccessReply()";
  puVar4 = *(undefined4 **)(this + 0x3b60);
  iVar3 = 0;
  local_4 = 1;
  if (*(undefined4 **)(this + 0x3b64) < puVar4) {
    FUN_004d7275(0,0,0,0,0);
  }
  while( true ) {
    local_2050 = *(undefined4 **)(this + 0x3b64);
    if (local_2050 < *(undefined4 **)(this + 0x3b60)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (this == (ModifySendTempMailHtmlCommandHandler *)0xffffc4a4) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar4 == local_2050) break;
    if (this == (ModifySendTempMailHtmlCommandHandler *)0xffffc4a4) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (*(undefined4 **)(this + 0x3b64) <= puVar4) {
      FUN_004d7275(0,0,0,0,0);
    }
    iVar1 = Assemble(local_2010 + iVar3,0x2000 - iVar3,&DAT_00505ae0,*puVar4);
    if (0 < iVar1) {
      iVar3 = iVar3 + iVar1;
    }
    if (*(undefined4 **)(this + 0x3b64) <= puVar4) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar4 = puVar4 + 1;
  }
  if (*(int *)(this + 0x3b60) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0x3b64) - *(int *)(this + 0x3b60) >> 2;
  }
  CSocket::Send(*(CSocket **)(this + 0x2014),*(undefined4 *)(this + 0x2008),"chddb",0xd6,0xc,
                *(CSocket **)(this + 0x2014),iVar1,iVar3,local_2010);
  CUserDb::GetUser(&DAT_01e95a58,&local_2058,*(undefined4 *)(this + 0x2010),1);
  local_4._0_1_ = 2;
  if (local_2058 != (CUser *)0x0) {
    iVar3 = GetReceiverNameList(this,local_202c);
    local_4._0_1_ = 3;
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (*(uint *)(iVar3 + 0x18) < 8) {
      local_2050 = (undefined4 *)(iVar3 + 4);
    }
    else {
      local_2050 = *(undefined4 **)(iVar3 + 4);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    if (local_2058 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    this_00 = local_2058;
    uVar2 = FUN_004a0140();
    uVar2 = FUN_004a00a0(uVar2);
    uVar2 = FUN_004a0b40(uVar2);
    uVar2 = FUN_004a0500(uVar2);
    uVar2 = FUN_004a03c0(uVar2);
    uVar2 = FUN_004a0460(uVar2);
    uVar2 = FUN_004a0780(local_2050,uVar2);
    uVar2 = FUN_004a06e0(uVar2);
    uVar2 = FUN_004a0640(uVar2);
    uVar2 = FUN_004a01e0(uVar2);
    CUser::GetId(this_00);
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x352,
                 extraout_EAX_00,uVar2);
    if (7 < local_2014) {
      thunk_FUN_004d8dc0(local_2028);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_2058 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_2058)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2054,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_2040 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2040 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

