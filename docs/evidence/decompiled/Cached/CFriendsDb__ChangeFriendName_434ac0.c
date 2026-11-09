// void CFriendsDb::ChangeFriendName(unsigned int nId, const WCHAR *sName) @ 0x434ac0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CFriendsDb::ChangeFriendName(unsigned int nId, const WCHAR *sName) */

void __thiscall CFriendsDb::ChangeFriendName(CFriendsDb *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  DeleteFriendBatchHtmlCommandHandler local_1c [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1d8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fe7a4 & 1) == 0) {
    DAT_008fe7a4 = DAT_008fe7a4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe7a0 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar3 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = &PTR_DAT_00511440;
  local_4 = 1;
  FUN_004342d0(&local_2c,param_2);
  if (local_2c == (undefined4 *)0x0) {
    iVar3 = *(int *)(iVar3 + 8);
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_0045cf70(0,0);
    if (local_2c == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_24 = local_2c + 0xd;
    local_20 = *(int *)local_2c[0xe];
    while( true ) {
      iVar4 = local_20;
      puVar2 = local_24;
      if (local_2c == (undefined4 *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      iVar1 = local_2c[0xe];
      if ((puVar2 == (undefined4 *)0x0) || (puVar2 != local_2c + 0xd)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == iVar1) break;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == puVar2[1]) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == puVar2[1]) {
        FUN_004d7275(0,0,0,0,0);
      }
      DeleteFriendBatchHtmlCommandHandler::DisassemblePacket(local_1c);
      FUN_0049d680();
    }
    if (local_2c == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    FUN_0045d1d0();
    uVar5 = 0;
    while( true ) {
      if (local_18 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_14 - local_18 >> 2;
      }
      if (iVar4 <= (int)uVar5) break;
      if ((local_18 == 0) || ((uint)(local_14 - local_18 >> 2) <= uVar5)) {
        FUN_004d7275(0,0,0,0,0);
      }
      FUN_004342d0(&local_24,*(undefined4 *)(local_18 + uVar5 * 4));
      local_4._0_1_ = 4;
      if (local_24 != (undefined4 *)0x0) {
        FUN_00433190(param_2,param_3);
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      if (local_24 != (undefined4 *)0x0) {
        (**(code **)*local_24)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
        local_24 = (undefined4 *)0x0;
      }
      uVar5 = uVar5 + 1;
    }
    local_4._0_1_ = 2;
    if (local_18 != 0) {
      FUN_0044ab90(local_18);
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_2c != (undefined4 *)0x0) {
      (**(code **)*local_2c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_28,0);
    }
    iVar3 = *(int *)(iVar3 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  return;
}

