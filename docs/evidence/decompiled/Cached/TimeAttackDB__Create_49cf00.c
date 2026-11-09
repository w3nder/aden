// int TimeAttackDB::Create(int nRound) @ 0x49cf00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int TimeAttackDB::Create(int nRound) */

int __thiscall TimeAttackDB::Create(void *this,int nRound)

{
  int iVar1;
  undefined4 extraout_EAX;
  void *pvVar2;
  void *extraout_EAX_00;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa791;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e953c0 & 1) == 0) {
    DAT_01e953c0 = DAT_01e953c0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e953bc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) =
       L"int TimeAttackDB::Create(int nRound)";
  iVar4 = 1;
  local_4 = 1;
  do {
    iVar5 = 0;
    local_14 = iVar4;
    do {
      pvVar2 = (void *)FUN_004d7434(0x254);
      local_4._0_1_ = 2;
      if (pvVar2 == (void *)0x0) {
        pvVar2 = (void *)0x0;
      }
      else {
        TimeAttackRecord::TimeAttackRecord(pvVar2,iVar4,iVar5,nRound);
        pvVar2 = extraout_EAX_00;
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      TimeAttackRecord::Create(pvVar2);
      iStack_10 = iVar5;
      puVar3 = (undefined4 *)FUN_0049ce60(&local_14);
      iVar5 = iVar5 + 1;
      *puVar3 = pvVar2;
    } while (iVar5 < 3);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  iVar4 = *(int *)((int)this + 0xc);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return iVar4;
}

