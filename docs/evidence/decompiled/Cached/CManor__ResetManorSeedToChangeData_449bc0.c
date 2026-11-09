// bool CManor::ResetManorSeedToChangeData() @ 0x449bc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CManor::ResetManorSeedToChangeData() */

bool __thiscall CManor::ResetManorSeedToChangeData(CManor *this)

{
  undefined1 uVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  CManor *pCVar4;
  CManor *pCVar5;
  int iVar6;
  undefined1 auStack_428 [4];
  int local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3e24;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_009003f4 & 1) == 0) {
    DAT_009003f4 = DAT_009003f4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_009003f0 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar2) * 4) = &PTR_DAT_00517c00;
  local_4 = 1;
  iVar6 = 0;
  pCVar5 = this + 0x60;
  pCVar4 = this + 0xb7c;
  local_424 = iVar3;
  do {
    if (0 < *(int *)pCVar4) {
      iVar2 = *(int *)(pCVar5 + -0xc) - *(int *)pCVar4;
      if (iVar2 < 0) {
        *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
        goto LAB_00449d12;
      }
      *(int *)(pCVar5 + -0xc) = iVar2;
      *(int *)pCVar5 = *(int *)pCVar5 + *(int *)pCVar4;
      FUN_00428a80();
      local_4._0_1_ = 2;
      FUN_0042aff0(local_420,PTR_PTR_0056ad14,*(undefined4 *)(this + 0x38),iVar6,
                   *(int *)(pCVar5 + -0x24),*(int *)(pCVar5 + -0x20),*(int *)(pCVar5 + -0x1c),
                   *(int *)(pCVar5 + -0x18),*(int *)(pCVar5 + -0x14),*(int *)(pCVar5 + -0x10),
                   *(int *)(pCVar5 + -0xc),*(int *)(pCVar5 + -8),*(int *)(pCVar5 + -4),
                   *(int *)pCVar5);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      iVar3 = local_424;
    }
    iVar6 = iVar6 + 1;
    pCVar4 = pCVar4 + 4;
    pCVar5 = pCVar5 + 0x28;
  } while (iVar6 < 0x28);
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
LAB_00449d12:
  ExceptionList = pvStack_c;
  uVar1 = FUN_004d7999();
  return (bool)uVar1;
}

