// bool CUser::SaveRecipeBookInfo(int nRecipeId, int nUserServerID, CSocket pSocket) @ 0x4ac380 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SaveRecipeBookInfo(int nRecipeId, int nUserServerID, CSocket pSocket) */

bool __thiscall
CUser::SaveRecipeBookInfo(CUser *this,CUser *nRecipeId,CSocket *nUserServerID,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  CSocket *extraout_ECX;
  CSocket *pCVar5;
  CUser *pCVar6;
  undefined1 auStack_440 [4];
  CUser *local_43c;
  int local_438;
  undefined4 local_434;
  int local_430;
  undefined1 local_42c [12];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc2e4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_440;
  local_434 = param_4;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95944 & 1) == 0) {
    DAT_01e95944 = DAT_01e95944 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95940 = extraout_EAX;
  }
  local_430 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_430 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0053d640;
  local_4 = 1;
  cVar3 = '\x01';
  WriteLock(this,0,0);
  pCVar6 = nRecipeId;
  if (0 < (int)nRecipeId) {
    FUN_00456250(&local_43c,&nRecipeId);
    iVar1 = *(int *)(this + 0x218);
    if ((local_43c == (CUser *)0x0) || (local_43c != this + 0x214)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (local_438 == iVar1) {
      FUN_004422f0(0,0);
      local_438 = *(int *)(this + 0xc4);
      local_43c = pCVar6;
      FUN_0044bd10(local_42c,&local_43c);
      FUN_004425e0(0,0);
      FUN_00428a80();
      local_4._0_1_ = 2;
      cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056ad78,*(undefined4 *)(this + 0xc4),pCVar6);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
    }
    else {
      cVar3 = '\0';
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d] try to insert duplicated recipe info [%d][%d]",
                   ".\\User.cpp",0x735,*(undefined4 *)(this + 0xc4),pCVar6);
    }
  }
  WriteUnlock(this);
  if (cVar3 == '\0') {
    pCVar6 = (CUser *)0xffffffff;
    pCVar5 = nUserServerID;
  }
  else {
    pCVar5 = extraout_ECX;
  }
  CSocket::Send(pCVar5,local_434,&PTR_DAT_00505a40,0xbf,nUserServerID,pCVar6);
  *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

