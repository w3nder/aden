// void CFriendsDb::GetFirendIds(unsigned int nId, xvector<unsigned int> &lstFriendIds) @ 0x434dc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CFriendsDb::GetFirendIds(unsigned int nId, xvector<unsigned int> &lstFriendIds) */

void __thiscall
CFriendsDb::GetFirendIds
          (CFriendsDb *this,undefined4 param_2,DeleteFriendBatchHtmlCommandHandler *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1dbe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fe7ac & 1) == 0) {
    DAT_008fe7ac = DAT_008fe7ac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe7a8 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_005114d0;
  local_4 = 1;
  FUN_00423df0(0,0);
  FUN_004342d0(&local_1c,param_2);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_1c == (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar4 + 8);
  }
  else {
    FUN_0045cf70(0,0);
    if (local_1c == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_14 = local_1c + 0xd;
    local_10 = *(int *)local_1c[0xe];
    while( true ) {
      iVar1 = local_10;
      puVar3 = local_14;
      if (local_1c == (undefined4 *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      iVar2 = local_1c[0xe];
      if ((puVar3 == (undefined4 *)0x0) || (puVar3 != local_1c + 0xd)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar1 == iVar2) break;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar1 == puVar3[1]) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar1 == puVar3[1]) {
        FUN_004d7275(0,0,0,0,0);
      }
      DeleteFriendBatchHtmlCommandHandler::DisassemblePacket(param_3);
      FUN_0049d680();
    }
    if (local_1c == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    FUN_0045d1d0();
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_1c != (undefined4 *)0x0) {
      (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_18,0);
    }
    iVar4 = *(int *)(iVar4 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
  ExceptionList = local_c;
  return;
}

