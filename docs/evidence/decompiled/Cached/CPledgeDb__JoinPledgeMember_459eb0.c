// bool CPledgeDb::JoinPledgeMember(unsigned int nPledgeDbId, unsigned int nUserDbId) @ 0x459eb0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeDb::JoinPledgeMember(unsigned int nPledgeDbId, unsigned int nUserDbId) */

bool __thiscall CPledgeDb::JoinPledgeMember(CPledgeDb *this,uint nPledgeDbId,uint nUserDbId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  CPledge *this_00;
  undefined1 auStack_438 [4];
  undefined4 *local_434;
  undefined4 local_430;
  undefined4 *local_42c;
  undefined4 local_428;
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f593a;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  ExceptionList = &local_c;
  if ((DAT_016938dc & 1) == 0) {
    DAT_016938dc = DAT_016938dc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938d8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051c908;
  local_4 = 1;
  GetPledge((CPledgeDb *)&DAT_01693908,&local_434,nPledgeDbId);
  local_4._0_1_ = 2;
  if (local_434 == (undefined4 *)0x0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    goto LAB_0045a101;
  }
  CUserDb::GetUser(&DAT_01e95a58,&local_42c,nUserDbId,1);
  local_4._0_1_ = 3;
  if (local_42c == (undefined4 *)0x0) {
LAB_00459fe0:
    local_4._0_1_ = 1;
    if (local_434 != (undefined4 *)0x0) {
      (**(code **)*local_434)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_430,0);
    }
  }
  else {
    if (local_42c[0x3f] != 0) {
      local_4._0_1_ = 2;
      (**(code **)*local_42c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_428,0);
      local_42c = (undefined4 *)0x0;
      goto LAB_00459fe0;
    }
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,4);
    FUN_0042a720(&local_424);
    cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_JoinPledgeMember__d___d_0056ade4,nPledgeDbId,
                         nUserDbId);
    if (cVar4 != '\0') {
      FUN_0042a140();
    }
    if (local_424 != 0) {
      this_00 = (CPledge *)FUN_004064f0();
      CPledge::AddMember(this_00,nUserDbId);
      FUN_004064f0(nPledgeDbId);
      FUN_0049e240(nPledgeDbId);
      local_4._0_1_ = 3;
      FUN_00428e00();
      local_4._0_1_ = 2;
      FUN_004072b0();
      local_4._0_1_ = 1;
      FUN_004072b0();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_0045a101;
    }
    local_4._0_1_ = 3;
    FUN_00428e00();
    local_4._0_1_ = 2;
    FUN_004072b0();
    local_4._0_1_ = 1;
    FUN_004072b0();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_0045a101:
  ExceptionList = local_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

