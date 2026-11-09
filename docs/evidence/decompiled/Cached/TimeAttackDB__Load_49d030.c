// bool TimeAttackDB::Load(int nRoundNumber) @ 0x49d030 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool TimeAttackDB::Load(int nRoundNumber) */

bool __thiscall TimeAttackDB::Load(void *this,int nRoundNumber)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 extraout_EAX;
  int extraout_EAX_00;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_764 [4];
  int local_760;
  uint local_75c;
  int local_758;
  int local_754;
  undefined4 local_750;
  void *local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined4 local_740;
  int local_73c;
  undefined4 local_738;
  int iStack_734;
  int iStack_730;
  void *pvStack_72c;
  undefined1 local_728 [1040];
  undefined1 local_318 [260];
  undefined1 local_214 [516];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa7d2;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_764;
  ExceptionList = &pvStack_c;
  local_74c = this;
  if ((DAT_01e953c8 & 1) == 0) {
    DAT_01e953c8 = DAT_01e953c8 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e953c4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar7 = *(int *)(iVar1 + 8);
  iVar6 = *(int *)(&DAT_008ea678 + iVar7 * 4);
  *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar7 * 1000 + iVar6) * 4) =
       L"bool TimeAttackDB::Load(int nRoundNumber)";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_75c = 0;
  local_750 = 0;
  _memset(local_214,0,0x202);
  FUN_0042a720(&local_758);
  FUN_0042a720(&local_754);
  FUN_0042a720(&local_73c);
  FUN_0042a720(&local_748);
  FUN_0042a720(&local_740);
  FUN_0042a720(&local_744);
  FUN_0042a720(&local_738);
  FUN_0042a720(&local_760);
  FUN_0042a4e0(local_214,0x202);
  FUN_0042a4e0(local_318,0x102);
  FUN_0042a720(&local_75c);
  FUN_0042a720(&local_750);
  cVar2 = FUN_0042aff0(local_728,PTR_u_EXEC_lin_LoadTimeAttackRecord__d_0056b30c,nRoundNumber);
  if ((cVar2 != '\0') && (cVar2 = FUN_0042a140(), cVar2 != '\0')) {
    do {
      pvStack_72c = (void *)FUN_004d7434(0x254);
      local_4._0_1_ = 3;
      if (pvStack_72c == (void *)0x0) {
        iVar7 = 0;
      }
      else {
        TimeAttackRecord::TimeAttackRecord(pvStack_72c,local_758,local_754,local_73c);
        iVar7 = extraout_EAX_00;
      }
      *(undefined4 *)(iVar7 + 0xc) = local_748;
      *(undefined4 *)(iVar7 + 0x10) = local_740;
      *(undefined4 *)(iVar7 + 0x14) = local_744;
      *(undefined4 *)(iVar7 + 0x18) = local_738;
      *(undefined4 *)(iVar7 + 0x20) = local_750;
      *(int *)(iVar7 + 0x1c) = local_760;
      local_4 = CONCAT31(local_4._1_3_,2);
      TimeAttackRecord::SetMemberFromDBField(iVar7,local_214);
      TimeAttackRecord::SetDBIDFromDBField(iVar7,local_318);
      iVar6 = 0;
      if (0 < local_760) {
        puVar4 = (uint *)(iVar7 + 0x20c);
        do {
          *puVar4 = (uint)((1 << ((byte)iVar6 & 0x1f) & local_75c) != 0);
          iVar6 = iVar6 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar6 < local_760);
      }
      iStack_730 = local_754;
      iStack_734 = local_758;
      piVar5 = (int *)FUN_0049ce60(&iStack_734);
      *piVar5 = iVar7;
      cVar2 = FUN_0042a140();
    } while (cVar2 != '\0');
    this = local_74c;
  }
  if (*(int *)((int)this + 0xc) < 1) {
    Create(this,nRoundNumber);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

