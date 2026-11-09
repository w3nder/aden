// bool CUser::ModCharSubJobAbilityAbsolutely(int nSP, int nExp, int nSubJobId) @ 0x4a8a40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::ModCharSubJobAbilityAbsolutely(int nSP, int nExp, int nSubJobId) */

bool __thiscall CUser::ModCharSubJobAbilityAbsolutely(CUser *this,int nSP,int nExp,int nSubJobId)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 extraout_EAX_00;
  int iVar5;
  CUser *this_00;
  CUser *this_01;
  int iVar6;
  int iVar7;
  uint nUseTime;
  undefined1 auStack_428 [3];
  char cStack_425;
  CUser *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbd94;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9586c & 1) == 0) {
    DAT_01e9586c = DAT_01e9586c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95868 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar5) * 4) = &PTR_DAT_0053c9f8;
  iVar6 = 0;
  local_4 = 1;
  local_424 = (CUser *)0x0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_424);
  cVar2 = FUN_0042aff0(local_420,PTR_PTR_0056af5c,*(undefined4 *)(this + 0xc4),nSubJobId);
  if (cVar2 != '\0') {
    cVar2 = FUN_0042a140();
    if (cVar2 != '\0') {
      iVar6 = GetLevelByExp(local_424,(int)local_424);
      FUN_0042aa20();
    }
  }
  WriteLock(this,0,0);
  iVar4 = GetLevelByExp(this_00,nExp);
  iVar5 = nSubJobId;
  iVar7 = nExp;
  GetId(this);
  cStack_425 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_ModSubJobAbilityAbsolut_0056af1c,
                            extraout_EAX_00,iVar5,nSP,iVar7,iVar4);
  WriteUnlock(this);
  if ((cStack_425 != '\0') && (0 < iVar6)) {
    iVar5 = GetLevelByExp((CUser *)nExp,nExp);
    if (iVar6 != iVar5) {
      nUseTime = 0;
      iVar5 = GetLevelByExp(this_01,*(int *)(this + 0x15c));
      AddUserLog2(this,3,iVar6,iVar5,nUseTime,nSubJobId);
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

