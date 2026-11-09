// void CUser::SendReloadSkill(CSocket* pSocket, unsigned int pUser) @ 0x4aabd0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::SendReloadSkill(CSocket* pSocket, unsigned int pUser) */

void __thiscall CUser::SendReloadSkill(CUser *this,CSocket *pSocket,uint pUser)

{
  int iVar1;
  CUser *pCVar2;
  undefined4 extraout_EAX;
  __time32_t _Var3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2458 [4];
  int local_2454;
  int local_2450;
  CUser *local_244c;
  int local_2448;
  CUser *local_2444;
  CSocket *local_2440;
  CUser *local_243c;
  int local_2438;
  undefined4 local_2434;
  CUser *local_2430;
  int local_242c;
  int local_2424;
  undefined1 local_2420 [1040];
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc114;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2458;
  local_2440 = pSocket;
  ExceptionList = &local_c;
  local_2444 = this;
  if ((DAT_01e95904 & 1) == 0) {
    DAT_01e95904 = DAT_01e95904 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95900 = extraout_EAX;
  }
  local_2438 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_2438 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar4) * 4) = &PTR_DAT_0053d3a8;
  local_243c = this + 0x1ec;
  local_4 = 1;
  local_2450 = 0;
  local_2454 = 0;
  FUN_004422f0(0,0);
  local_2448 = **(int **)(this + 0x20c);
  local_244c = this + 0x208;
  while( true ) {
    iVar4 = local_2448;
    pCVar2 = local_244c;
    iVar1 = *(int *)(this + 0x20c);
    if ((local_244c == (CUser *)0x0) || (local_244c != this + 0x208)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar4 == iVar1) break;
    if (pCVar2 == (CUser *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar4 == *(int *)(pCVar2 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    FUN_00456250(&local_2430,(undefined4 *)(iVar4 + 0xc));
    pCVar2 = local_2430;
    local_2424 = *(int *)(this + 0x224);
    if ((local_2430 == (CUser *)0x0) || (local_2430 != this + 0x220)) {
      FUN_004d7275(0,0,0,0,0);
    }
    iVar1 = local_242c;
    if (local_242c == local_2424) {
      iVar5 = 0;
    }
    else {
      if (pCVar2 == (CUser *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar1 == *(int *)(pCVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      local_2434 = *(undefined4 *)(iVar1 + 0xc);
      if (iVar1 == *(int *)(pCVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      iVar5 = *(int *)(iVar1 + 0x10);
      if ((0 < iVar5) && (_Var3 = FID_conflict___time32((__time32_t *)0x0), iVar5 < _Var3)) {
        if (iVar1 == *(int *)(pCVar2 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        iVar5 = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        FUN_00428a80();
        local_4._0_1_ = 2;
        FUN_0042aff0(local_2420,PTR_PTR_0056af74,*(undefined4 *)(local_2444 + 0xc4),
                     *(undefined4 *)(local_2444 + 0x55c),local_2434,0);
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00428e00();
      }
    }
    iVar1 = local_2448;
    pCVar2 = local_244c;
    if ((local_2448 == *(int *)(local_244c + 4)) &&
       (FUN_004d7275(0,0,0,0,0), iVar1 == *(int *)(pCVar2 + 4))) {
      FUN_004d7275(0,0,0,0,0);
    }
    iVar1 = local_2454;
    iVar4 = Assemble(local_2010 + local_2454,0x2000 - local_2454,&PTR_DAT_005063ac,
                     *(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),iVar5);
    if (0 < iVar4) {
      local_2454 = iVar1 + iVar4;
      local_2450 = local_2450 + 1;
    }
    FUN_004632b0();
    this = local_2444;
  }
  FUN_004425e0(0,0);
  if (local_2450 < 1) {
    CSocket::Send();
  }
  else {
    CSocket::Send(local_2440,local_2440,&DAT_0052c860,0xd4,pUser,local_2450,local_2454,local_2010);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_2438 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2438 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

