// bool CUser::CharAudit(int nAdenaSum, int nDefaultPriceSum, int nItemSum) @ 0x4a21a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::CharAudit(int nAdenaSum, int nDefaultPriceSum, int nItemSum) */

bool __thiscall CUser::CharAudit(CUser *this,int nAdenaSum,int nDefaultPriceSum,int nItemSum)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EAX;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_20;
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb2b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e95654 & 1) == 0) {
    DAT_01e95654 = DAT_01e95654 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95650 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053a6c8;
  uVar8 = *(undefined4 *)(this + 0x54c);
  iVar2 = *(int *)(this + 0x544);
  iVar3 = *(int *)(this + 0x548);
  local_4 = 1;
  if (this[0x540] == (CUser)0x0) {
    *(int *)(this + 0x544) = nAdenaSum;
    *(int *)(this + 0x548) = nDefaultPriceSum;
    this[0x540] = (CUser)0x1;
  }
  else {
    if (iVar3 < nDefaultPriceSum) {
      iVar5 = nDefaultPriceSum - iVar3;
    }
    else {
      iVar5 = iVar3 - nDefaultPriceSum;
    }
    if (iVar2 < nAdenaSum) {
      local_20 = nAdenaSum - iVar2;
    }
    else {
      local_20 = iVar2 - nAdenaSum;
    }
    iVar6 = nDefaultPriceSum;
    if (iVar3 <= nDefaultPriceSum) {
      iVar6 = iVar3;
    }
    if (iVar6 < 1) {
      local_18 = 100;
    }
    else {
      iVar6 = nDefaultPriceSum;
      if (iVar3 <= nDefaultPriceSum) {
        iVar6 = iVar3;
      }
      local_18 = (iVar5 / iVar6) * 100;
    }
    iVar6 = nAdenaSum;
    if (iVar2 <= nAdenaSum) {
      iVar6 = iVar2;
    }
    if (iVar6 < 1) {
      iVar6 = 100;
    }
    else {
      iVar6 = nAdenaSum;
      if (iVar2 <= nAdenaSum) {
        iVar6 = iVar2;
      }
      iVar6 = (local_20 / iVar6) * 100;
    }
    if (((DAT_00572984 <= iVar5) ||
        (((DAT_00572988 <= nDefaultPriceSum && (DAT_0057298c <= local_18)) ||
         (DAT_00572990 <= local_20)))) || ((DAT_00572994 <= nAdenaSum && (DAT_00572998 <= iVar6))))
    {
      uVar4 = *(undefined4 *)(this + 0xc4);
      uVar7 = FUN_004a0140();
      uVar7 = FUN_004a00a0(uVar7);
      uVar8 = FUN_004a0780(nAdenaSum,nDefaultPriceSum,nItemSum,iVar2,iVar3,uVar8,uVar7);
      uVar8 = FUN_004a06e0(uVar8);
      uVar8 = FUN_004a0640(uVar8);
      uVar8 = FUN_004a01e0(uVar8);
      FUN_00447150(&DAT_008ff138,8,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,,,,,%s,%s,,,",0x579,
                   uVar4,uVar8);
    }
    *(int *)(this + 0x544) = nAdenaSum;
    *(int *)(this + 0x548) = nDefaultPriceSum;
  }
  *(int *)(this + 0x54c) = nItemSum;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

