// FUN_468f40() @ 0x468f40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00468f40(MemoryObject *param_1,CSocket *param_2,undefined4 param_3)

{
  int iVar1;
  char extraout_AL;
  undefined4 extraout_EAX;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  CAccount *this;
  CUser *this_00;
  bool bDeleteDB;
  CSocket *local_34;
  undefined4 local_30;
  CAccount *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004f731e;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((DAT_01e94c74 & 1) == 0) {
    DAT_01e94c74 = DAT_01e94c74 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem(param_1);
    _DAT_01e94c70 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar4) * 4) = &PTR_DAT_0052c0e8;
  local_c = 1;
  local_2c = (CAccount *)0x0;
  local_30 = 0;
  local_34 = (CSocket *)0x0;
  Disassemble(param_3,&PTR_DAT_005063ac,&local_2c,&local_30,&local_34);
  CUserDb::GetUser(&DAT_01e95a58,&local_28,local_30,1);
  local_c._0_1_ = 2;
  if (local_28 == (undefined4 *)0x0) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find user, id[%d]",".\\Socket.cpp",0x30d,local_30)
    ;
    uVar5 = CSocket::Send();
    local_c = CONCAT31(local_c._1_3_,1);
    if (local_28 != (undefined4 *)0x0) {
      uVar5 = (**(code **)*local_28)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_24,0);
    }
  }
  else {
    iVar2 = FUN_004a0280();
    if (iVar2 == 0) {
      if (local_28 == (undefined4 *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      iVar2 = FUN_004a0320();
      if (iVar2 < 1) {
        this_00 = (CUser *)FUN_004064f0();
        CUser::SetDeleted(this_00);
        if (extraout_AL == '\0') {
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot delete, id[%d]",".\\Socket.cpp",0x306,
                       local_30);
          CSocket::Send();
          local_c = CONCAT31(local_c._1_3_,1);
          uVar5 = FUN_004072b0();
        }
        else {
          CSocket::Send();
          local_c = CONCAT31(local_c._1_3_,1);
          uVar5 = FUN_004072b0();
        }
      }
      else {
        CAccount::Load(local_2c,&local_20,local_2c);
        local_c._0_1_ = 4;
        if (local_20 != (undefined4 *)0x0) {
          iVar2 = FUN_004064f0();
          uVar5 = *(uint *)(iVar2 + 0xc4);
          bDeleteDB = true;
          this = (CAccount *)FUN_004064f0();
          CAccount::DeleteCharacter(this,uVar5,bDeleteDB);
          CSocket::Send(param_2,param_2,&DAT_00505a3c,6,local_34);
        }
        local_c._0_1_ = 2;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,1);
        uVar5 = FUN_004072b0();
      }
    }
    else {
      if (local_28 == (undefined4 *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar3 = FUN_004a0280();
      CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&local_20,uVar3);
      local_c._0_1_ = 3;
      if (local_20 != (undefined4 *)0x0) {
        iVar2 = FUN_004064f0();
        iVar2 = *(int *)(iVar2 + 0x48);
        iVar4 = FUN_004064f0();
        if (iVar2 == *(int *)(iVar4 + 0xc4)) {
          CSocket::Send(local_34,param_2,&PTR_DAT_00505a40,7,local_34,3);
          local_c._0_1_ = 2;
          FUN_004072b0();
          local_c = CONCAT31(local_c._1_3_,1);
          uVar5 = FUN_004072b0();
          goto LAB_004692d4;
        }
      }
      uVar5 = CSocket::Send(param_2,param_2,&PTR_DAT_00505a40,7,local_34,2);
      local_c._0_1_ = 2;
      if (local_20 != (undefined4 *)0x0) {
        uVar5 = (**(code **)*local_20)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_1c,0);
        local_20 = (undefined4 *)0x0;
      }
      local_c = CONCAT31(local_c._1_3_,1);
      if (local_28 != (undefined4 *)0x0) {
        uVar5 = (**(code **)*local_28)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_24,0);
      }
    }
  }
LAB_004692d4:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_14;
  return uVar5 & 0xffffff00;
}

