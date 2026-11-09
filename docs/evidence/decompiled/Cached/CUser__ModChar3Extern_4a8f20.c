// bool CUser::ModChar3Extern(int nSP, int nExp, int nAlign, int nPK, int nPKPardon, int nDuel) @ 0x4a8f20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ModChar3Extern(int nSP, int nExp, int nAlign, int nPK, int nPKPardon, int nDuel) */

bool __thiscall
CUser::ModChar3Extern(CUser *this,int nSP,int nExp,int nAlign,int nPK,int nPKPardon,int nDuel)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 extraout_EAX_00;
  int iVar5;
  int nLogTo;
  CUser *this_00;
  CUser *this_01;
  uint nUseTime;
  undefined1 auStack_42c [4];
  int local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbe24;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95884 & 1) == 0) {
    DAT_01e95884 = DAT_01e95884 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95880 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) = &PTR_DAT_0053cbe8;
  local_4 = 1;
  WriteLock(this,0,0);
  local_428 = GetLevelByExp(this_00,*(int *)(this + 0x15c));
  *(int *)(this + 0x15c) = *(int *)(this + 0x15c) + nExp;
  *(int *)(this + 0x168) = *(int *)(this + 0x168) + nAlign;
  *(int *)(this + 0x16c) = *(int *)(this + 0x16c) + nPK;
  *(int *)(this + 0x158) = *(int *)(this + 0x158) + nSP;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + nExp;
  *(int *)(this + 0x174) = *(int *)(this + 0x174) + nPKPardon;
  *(int *)(this + 0x170) = *(int *)(this + 0x170) + nDuel;
  iVar4 = GetLevelByExp((CUser *)nPKPardon,*(int *)(this + 0x15c));
  *(int *)(this + 0x160) = iVar4;
  GetId(this);
  local_424 = extraout_EAX_00;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar4 = GetLevelByExp((CUser *)nAlign,*(int *)(this + 0x15c));
  cVar2 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_ModChar3__d___d___d___d_0056af28,nSP,nExp,iVar4,
                       nAlign,nPK,nPKPardon,nDuel,local_424);
  WriteUnlock(this);
  if (cVar2 != '\0') {
    iVar5 = GetLevelByExp(this_01,*(int *)(this + 0x15c));
    iVar4 = local_428;
    if (local_428 != iVar5) {
      iVar5 = *(int *)(this + 0x55c);
      nUseTime = 0;
      nLogTo = GetLevelByExp(*(CUser **)(this + 0x15c),(int)*(CUser **)(this + 0x15c));
      AddUserLog2(this,3,iVar4,nLogTo,nUseTime,iVar5);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

