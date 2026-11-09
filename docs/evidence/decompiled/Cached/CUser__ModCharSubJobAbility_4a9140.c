// bool CUser::ModCharSubJobAbility(int nSP, int nExp, int nSubJobId) @ 0x4a9140 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ModCharSubJobAbility(int nSP, int nExp, int nSubJobId) */

bool __thiscall CUser::ModCharSubJobAbility(CUser *this,int nSP,int nExp,int nSubJobId)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 extraout_EAX_00;
  int iVar4;
  int iVar5;
  CUser *this_00;
  CUser *this_01;
  CUser *this_02;
  int iVar6;
  uint nUseTime;
  undefined1 auStack_42c [3];
  char cStack_429;
  int iStack_428;
  int iStack_424;
  undefined1 auStack_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_004fbe54;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9588c & 1) == 0) {
    DAT_01e9588c = DAT_01e9588c | 1;
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95888 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar4 + 8);
  iVar6 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar6 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar6) * 4) = &PTR_DAT_0053cca8;
  uStack_4 = 1;
  iStack_428 = 0;
  iStack_424 = iVar4;
  FUN_00428a80();
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  FUN_0042a720(&iStack_428);
  cVar1 = FUN_0042aff0(auStack_420,PTR_PTR_0056af5c,*(undefined4 *)(this + 0xc4),nSubJobId);
  if (cVar1 != '\0') {
    cVar1 = FUN_0042a140();
    if (cVar1 != '\0') {
      FUN_0042aa20();
      WriteLock(this,0,0);
      iVar3 = GetLevelByExp((CUser *)(iStack_428 + nExp),iStack_428 + nExp);
      iVar5 = nSubJobId;
      iVar6 = nExp;
      GetId(this);
      cStack_429 = FUN_0042aff0(auStack_420,PTR_u_EXEC_lin_ModSubJobAbility__d___d_0056af2c,
                                extraout_EAX_00,iVar5,nSP,iVar6,iVar3);
      WriteUnlock(this);
      if (cStack_429 != '\0') {
        iVar4 = GetLevelByExp(this_00,iStack_428 + nExp);
        iVar5 = GetLevelByExp(this_01,iStack_428);
        if (iVar5 != iVar4) {
          nUseTime = 0;
          iVar4 = GetLevelByExp((CUser *)(iStack_428 + nExp),iStack_428 + nExp);
          iVar5 = GetLevelByExp(this_02,iStack_428);
          AddUserLog2(this,3,iVar5,iVar4,nUseTime,nSubJobId);
        }
        iVar4 = iStack_424;
      }
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
      goto LAB_004a933d;
    }
  }
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
LAB_004a933d:
  ExceptionList = pvStack_c;
  uVar2 = FUN_004d7999();
  return (bool)uVar2;
}

