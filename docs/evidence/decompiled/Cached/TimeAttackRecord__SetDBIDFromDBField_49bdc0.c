// bool TimeAttackRecord::SetDBIDFromDBField(const WCHAR *list) @ 0x49bdc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool TimeAttackRecord::SetDBIDFromDBField(const WCHAR *list) */

void __thiscall TimeAttackRecord::SetDBIDFromDBField(void *this,short *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 extraout_EAX;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_e0 [4];
  undefined2 local_dc;
  undefined4 uStack_d0;
  undefined *local_cc;
  undefined4 local_c8;
  undefined1 auStack_c4 [4];
  undefined2 local_c0;
  undefined4 local_b0;
  wchar_t *local_ac;
  undefined1 auStack_98 [4];
  void *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 auStack_88 [4];
  undefined4 uStack_84;
  uint uStack_70;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa65c;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_98;
  ExceptionList = &pvStack_c;
  local_94 = this;
  if ((DAT_01e95398 & 1) == 0) {
    DAT_01e95398 = DAT_01e95398 | 1;
    local_ac = L"bool TimeAttackRecord::SetDBIDFromDBField(const WCHAR *list)";
    local_4 = 0;
    local_b0 = 0x49be1b;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e95394 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar2 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) =
       L"bool TimeAttackRecord::SetDBIDFromDBField(const WCHAR *list)";
  local_8c = auStack_c4;
  local_c8 = 1;
  local_ac = (wchar_t *)0x7;
  local_b0 = 0;
  local_cc = &DAT_00538bdc;
  local_4 = 1;
  local_c0 = 0;
  uStack_d0 = 0x49be8b;
  FUN_00423570();
  local_90 = auStack_e0;
  local_c8 = 7;
  local_cc = (undefined *)0x0;
  local_4._0_1_ = 2;
  local_dc = 0;
  psVar3 = param_2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  FUN_00423570(param_2,(int)psVar3 - (int)(param_2 + 1) >> 1);
  local_4._0_1_ = 1;
  FUN_0049aa80();
  local_4 = CONCAT31(local_4._1_3_,3);
  local_ac = L"옻啾璋ᐤ욁Ǩ";
  iVar4 = FUN_0049a950();
  if (0 < iVar4) {
    puVar7 = (undefined4 *)((int)local_94 + 0x1e8);
    do {
      local_ac = (wchar_t *)auStack_88;
      local_b0 = 0x49bf0e;
      iVar5 = FUN_0049ab60();
      if (*(uint *)(iVar5 + 0x18) < 8) {
        local_ac = (wchar_t *)(iVar5 + 4);
      }
      else {
        local_ac = *(wchar_t **)(iVar5 + 4);
      }
      local_b0 = 0x49bf21;
      uVar6 = thunk_FUN_004d7f21();
      *puVar7 = uVar6;
      if (7 < uStack_70) {
        local_ac = (wchar_t *)uStack_84;
        local_b0 = 0x49bf36;
        thunk_FUN_004d8dc0();
      }
      puVar7 = puVar7 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  local_ac = L"貋鰤";
  FUN_0049a820();
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

